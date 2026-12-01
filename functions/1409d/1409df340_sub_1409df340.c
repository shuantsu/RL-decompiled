/* sub_1409df340 @ 0x1409df340
 * 367 bytes, 1 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409df473 sub_1403a3420
 *   0x1409df484 sub_1409cae00
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409df340(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409df340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409df340_0) == 72, "");

// 0x1409df340 sub_1409df340 (367 bytes)
// likely: that there is no result (heuristic)
void sub_1409df340(struct s_1409df340_0 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v6, v7, v8, v9;
    void *v5;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint32_t local_68;

    v1 = *(uint128_u *)a2;
    v2 = *(uint128_u *)(a2 + 16);
    v3 = *(uint128_u *)(a2 + 32);
    v4 = *(uint128_u *)(a2 + 48);
    v5 = (void *)a1->f0x40_64;
    v6 = *(uint128_u *)(v5 + 16);
    v7 = *(uint128_u *)v5;
    v8 = *(uint128_u *)(v5 + 32);
    v9 = *(uint128_u *)(v5 + 48);
    local_a8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 4, 4), v7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), v6)), v_fmul32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), v8)), v_fmul32x4(v_shuffle32x4(v1, v1, 3, 3, 7, 7), v9));
    local_98 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v2, v2, 0, 0, 4, 4), v7), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 1, 5, 5), v6)), v_fmul32x4(v_shuffle32x4(v2, v2, 2, 2, 6, 6), v8)), v_fmul32x4(v_shuffle32x4(v2, v2, 3, 3, 7, 7), v9));
    local_88 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 4, 4), v7), v_fmul32x4(v_shuffle32x4(v3, v3, 1, 1, 5, 5), v6)), v_fmul32x4(v_shuffle32x4(v3, v3, 2, 2, 6, 6), v8)), v_fmul32x4(v_shuffle32x4(v3, v3, 3, 3, 7, 7), v9));
    local_78 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 4, 4), v7), v_fmul32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), v6)), v_fmul32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), v8)), v_fmul32x4(v_shuffle32x4(v4, v4, 3, 3, 7, 7), v9));
    local_68 = (uint32_t)sub_1403a3420(&local_a8, 64, 0);
    sub_1409cae00((void *)a1 + 64, &local_a8);
    return;
}
