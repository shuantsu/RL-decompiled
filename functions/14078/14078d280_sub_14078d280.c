/* sub_14078d280 @ 0x14078d280
 * 454 bytes, 14 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14078d2a7 sub_1407909d0
 *   0x14078d356 sub_14077ffc0
 *   0x14078d3b3 sqrt (import)
 *   0x14078d3eb sub_14078f790
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14078d280(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14078d280_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[136];
    uint64_t f0x104_64;
    uint32_t f0x10c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14078d280_0) == 272, "");

// 0x14078d280 sub_14078d280 (454 bytes)
// likely: that there is no result (heuristic)
void sub_14078d280(struct s_14078d280_0 *a1, float a2)
{
    uint32_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v17;
    uint128_t v14, v15;
    int32_t v16, v18;
    uint8_t local_a8[8];
    uint32_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;

    *(uint64_u *)local_a8 = 0;
    local_a0 = 0;
    if ((uint32_t)sub_1407909d0(a1) == 0) {
        return;
    }
    v1 = a1->f0x10c_32;
    *(uint64_u *)local_98 = a1->f0x104_64;
    local_90 = v1;
    if ((int32_t)a1->f0x78_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = *(float_u *)local_98;
    v4 = *(float_u *)&local_98[4];
    v5 = as_f32(local_90);
    v6 = 0.0f;
    for (;;) {
        sub_14077ffc0(a1, v2, local_a8, 0.0, 0, 0);
        v7 = *(float_u *)local_a8;
        v8 = *(float_u *)&local_a8[4];
        v9 = as_f32(local_a0);
        v10 = v7 - v3;
        v11 = v8 - v4;
        v12 = v9 - v5;
        v13 = v11 * v11 + v10 * v10 + v12 * v12;
        v14 = v_fconvert32to64x2((uint64_t)as_u32(v13));
        if (0.0 > as_f64((uint64_t)v14)) {
            v15 = sqrt(v14, v14, v13) /* likely */;
        } else {
            v15 = v_fsqrt64x2(v14);
        }
        v16 = a1->f0x78_32;
        v17 = v6 + (float)as_f64((uint64_t)v15);
        if (v17 > a2) {
            sub_14078f790(a1, v2, v16 - v2);
            break;
        }
        v18 = v2 + 1;
        if (v18 >= v16) break;
        v2 = v18;
        v3 = v7;
        v4 = v8;
        v5 = v9;
        v6 = v17;
    }
    return;
}
