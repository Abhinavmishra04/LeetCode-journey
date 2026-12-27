// LeetCode solution: 1656. Design an Ordered Stream

import java.util.ArrayList;
import java.util.List;

class OrderedStream {
    private String[] values;
    private int pointer;

    public OrderedStream(int n) {
        values = new String[n];
        pointer = 0;
    }

    public List<String> insert(int idKey, String value) {
        values[idKey - 1] = value;
        List<String> chunk = new ArrayList<>();

        while (pointer < values.length && values[pointer] != null) {
            chunk.add(values[pointer]);
            pointer++;
        }

        return chunk;
    }
}
