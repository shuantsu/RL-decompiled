/* sub_1412cd490 @ 0x1412cd490
 * 344 bytes, 1 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cd4a0 __chkstk
 *   0x1412cd53d sub_1412cee40
 *   0x1412cd54e sub_1412cee40
 *   0x1412cd55c sub_1412cee40
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1412cd490(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412cd490_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1412cd490_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412cd490_0) == 8, "");

struct s_1412cee40_1; /* likely: accessed elsewhere (types.h) */

// 0x1412cd490 sub_1412cd490 (344 bytes)
// likely: that there is no result (heuristic)
void sub_1412cd490(struct s_1412cd490_0 *a1, struct s_1412cee40_1 *a2, struct s_1412cee40_1 *a3, struct s_1412cee40_1 *a4)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30;

    __chkstk();
    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    v3 = ((v1 >> 4) ^ v2) & 0xf0f0f0f;
    v4 = v2 ^ v3;
    v5 = v1 ^ (v3 << 4);
    v6 = (uint16_t)((v4 >> 16) ^ v5);
    v7 = v5 ^ v6;
    v8 = v4 ^ (v6 << 16);
    v9 = ((v7 >> 2) ^ v8) & 0x33333333;
    v10 = v8 ^ v9;
    v11 = v7 ^ (v9 << 2);
    v12 = ((v10 >> 8) ^ v11) & 0xff00ff;
    v13 = v11 ^ v12;
    v14 = v10 ^ (v12 << 8);
    v15 = ((v13 >> 1) ^ v14) & 0x55555555;
    a1->f0x0_32 = v15 ^ v14;
    a1->f0x4_32 = (v15 << 1) ^ v13;
    sub_1412cee40(a1, a4, 0);
    sub_1412cee40(a1, a3, 1);
    sub_1412cee40(a1, a2, 0);
    v16 = a1->f0x4_32;
    v17 = a1->f0x0_32;
    v18 = ((v16 >> 1) ^ v17) & 0x55555555;
    v19 = v17 ^ v18;
    v20 = v16 ^ (v18 << 1);
    v21 = ((v19 >> 8) ^ v20) & 0xff00ff;
    v22 = v20 ^ v21;
    v23 = v19 ^ (v21 << 8);
    v24 = ((v22 >> 2) ^ v23) & 0x33333333;
    v25 = v23 ^ v24;
    v26 = v22 ^ (v24 << 2);
    v27 = (uint16_t)((v25 >> 16) ^ v26);
    v28 = v26 ^ v27;
    v29 = v25 ^ (v27 << 16);
    v30 = ((v28 >> 4) ^ v29) & 0xf0f0f0f;
    a1->f0x0_32 = v30 ^ v29;
    a1->f0x4_32 = (v30 << 4) ^ v28;
    return;
}
