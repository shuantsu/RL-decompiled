/* sub_140376190 @ 0x140376190
 * 166 bytes, 3 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403761c2 (indirect)
 *   0x1403761ed (indirect)
 *   0x140376200 sub_14036c520
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1423e7980 g_1423e7980 arg
 * interface:
 *   signature: void sub_140376190(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140376190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140376190_1) == 48, "");

// 0x140376190 sub_140376190 (166 bytes)
// likely: that there is no result (heuristic)
void sub_140376190(uint64_t a1, struct s_140376190_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5;
    uint128_t v6, v7, v8;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, local_58) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    sub_14036c520(&local_48, local_58, &g_1423e7980);
    v6 = local_38;
    *(uint128_u *)a3 = local_48;
    v7 = local_28;
    *(uint128_u *)(a3 + 16) = v6;
    v8 = local_18;
    *(uint128_u *)(a3 + 32) = v7;
    *(uint128_u *)(a3 + 48) = v8;
    return;
}
