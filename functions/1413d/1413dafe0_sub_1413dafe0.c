/* sub_1413dafe0 @ 0x1413dafe0
 * 114 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413db02a sub_1413dac20
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413dafe0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413d8f00_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413dafe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64; /* struct s_1413dafe0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dafe0_0) == 80, "");

struct s_1413dafe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dafe0_32) == 24, "");

// 0x1413dafe0 sub_1413dafe0 (114 bytes)
// likely: that there is no result (heuristic)
void sub_1413dafe0(struct s_1413dafe0_0 *a1)
{
    struct s_1413dafe0_32 *v1;
    uint64_t v2, v3, v4, v5;

    v1 = (struct s_1413dafe0_32 *)a1->f0x48_64;
    v2 = v1->f0x8_64 + 1;
    if (v2 >= v1->f0x8_64) {
        if (v2 > v1->f0x10_64) {
            v3 = (v2 >> 2) + v2;
            sub_1413dac20(v1, v1, v3);
        }
    } else if (v2 < v1->f0x10_64 >> 1) {
        v4 = v2;
        sub_1413dac20(v1, v1, v4);
    }
    v5 = v1->f0x0_64;
    v1->f0x8_64 = v2;
    *(uint8_t *)(v5 + v2 - 1) = 0;
    a1->f0x10_32 = 1;
    return;
}
