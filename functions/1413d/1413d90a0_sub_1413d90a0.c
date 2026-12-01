/* sub_1413d90a0 @ 0x1413d90a0
 * 137 bytes, 12 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d90c4 sub_1413d9020
 *   0x1413d9101 sub_1413dac20
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413d90a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413d8f00_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1413d90a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64; /* struct s_1413d90a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d90a0_0) == 80, "");

struct s_1413d90a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d90a0_32) == 24, "");

// 0x1413d90a0 sub_1413d90a0 (137 bytes)
// likely: that there is no result (heuristic)
void sub_1413d90a0(struct s_1413d90a0_0 *a1)
{
    uint32_t v1;
    struct s_1413d90a0_32 *v2;
    uint64_t v3, v4, v5, v6;

    v1 = a1->f0x10_32;
    if (v1 == 6 || v1 == 0) {
        return;
    }
    if (v1 != 5) {
        sub_1413d9020(a1);
    }
    v2 = (struct s_1413d90a0_32 *)a1->f0x48_64;
    v3 = v2->f0x8_64 + 1;
    if (v3 >= v2->f0x8_64) {
        if (v3 > v2->f0x10_64) {
            v4 = (v3 >> 2) + v3;
            sub_1413dac20(v2, v2, v4);
        }
    } else if (v3 < v2->f0x10_64 >> 1) {
        v5 = v3;
        sub_1413dac20(v2, v2, v5);
    }
    v6 = v2->f0x0_64;
    v2->f0x8_64 = v3;
    *(uint8_t *)(v6 + v3 - 1) = 7;
    a1->f0x10_32 = 6;
    return;
}
