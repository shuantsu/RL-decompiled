/* sub_1414dfc00 @ 0x1414dfc00
 * 329 bytes, 17 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414dfcb6 sub_1414e3320
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1414dfc00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414dee20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1414dfc00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[84];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414dfc00_0) == 152, "");

// 0x1414dfc00 sub_1414dfc00 (329 bytes)
// likely: that there is no result (heuristic)
void sub_1414dfc00(struct s_1414dfc00_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x8c_32;
    if (*(uint32_u *)a3 != v1) {
        *(uint32_u *)a3 = v1;
        *(uint32_u *)a2 = 1;
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = a1->f0x70_32;
    if (v2 < v3) {
        *(uint32_u *)a2 = v2 + 1;
        return;
    }
    a1->f0x88_32 = a1->f0x88_32 + 1;
    v4 = v3 + 1;
    v5 = a1->f0x18_32;
    v6 = a1->f0x78_32;
    a1->f0x70_32 = v4;
    a1->f0x78_32 = v5 < v6 ? a1->f0x78_32 : v5;
    v7 = a1->f0x90_32;
    if (v7 == 0 || v5 <= a1->f0x74_32) {
        v8 = a1->f0x94_32;
        if (v8 == 0 || v4 < v8 || v5 <= v7) goto L_b16;
    }
    *(uint64_u *)shadow_0 = 0;
    sub_1414e3320(a1, shadow_0);
    v9 = a1->f0x90_32;
    v10 = *(uint32_u *)&shadow_0[4];
    if (v10 > v9) {
        a1->f0x78_32 = v5;
        a1->f0x74_32 = v9;
    }
    if (v5 > v10) {
        v11 = v5 - v10;
        a1->f0x74_32 = v11 < a1->f0x74_32 ? a1->f0x74_32 : v11;
    }
    v12 = a1->f0x78_32;
    v13 = f64_to_i64_trunc((double)(int64_t)(uint64_t)a1->f0x74_32 * 0.7);
    if (v12 < v13) {
        a1->f0x74_32 = v13;
    }
    a1->f0x8c_32 = a1->f0x88_32;
    a1->f0x70_32 = 0;
    a1->f0x84_32 = v12;
    a1->f0x80_32 = v10;
L_b16:
    v14 = a1->f0x70_32;
    a1->f0x7c_32 = v5;
    *(uint32_u *)a2 = v14;
    *(uint32_u *)a3 = a1->f0x8c_32;
    return;
}
