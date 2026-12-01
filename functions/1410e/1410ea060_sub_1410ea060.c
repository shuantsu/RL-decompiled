/* sub_1410ea060 @ 0x1410ea060
 * 109 bytes, 7 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410ea078 log10f (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410ea060(i64 a0@rcx, i8 a1@rdx, v128 a2@xmm2)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410ea040_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1410ea060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[52];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ea060_0) == 68, "");

// 0x1410ea060 sub_1410ea060 (109 bytes)
// likely: that there is no result (heuristic)
void sub_1410ea060(struct s_1410ea060_0 *a1, uint8_t a2, uint128_t a3)
{
    float v1, v2;

    if (a2 == 0) {
        a1->f0x40_32 = a1->f0x8_32;
        return;
    }
    if (!f32_lessgreater(as_f32((uint32_t)a3), 0.0f)) {
        a1->f0x40_32 = a1->f0x8_32;
        return;
    }
    v1 = as_f32((uint32_t)log10f(a3) /* likely */) * 20.0f;
    if (v1 >= -0.6f) {
        v2 = 100.0f;
    } else {
        v2 = -60.0f / v1;
    }
    a1->f0x40_32 = f32_to_i64_trunc((float)(int64_t)(uint64_t)a1->f0x8_32 * v2);
    return;
}
