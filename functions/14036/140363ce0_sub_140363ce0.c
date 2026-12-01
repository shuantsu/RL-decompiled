/* sub_140363ce0 @ 0x140363ce0
 * 340 bytes, 11 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140363d31 (indirect)
 *   0x140363d4d (indirect)
 *   0x140363d8d (indirect)
 *   0x140363db8 (indirect)
 *   0x140363e0b sub_140396550
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b62470 u"execAddEqual_SQWordSQWord: overflow (%lld + %lld)"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140363ce0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140363ce0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140363ce0_1) == 48, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140363ce0 sub_140363ce0 (340 bytes)
// likely: that there is no result (heuristic)
void sub_140363ce0(uint64_t a1, struct s_140363ce0_1 *a2, void *a3)
{
    void *v1, *v3, *v6, *v8, *v9;
    uint64_t v2, v4, v5, v7, v10;
    int64_t v11, v12;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    local_18 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    v5 = v4 != 0 ? v4 : (uint64_t)&local_18;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        v10 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v10, a2, 0) /* likely */;
    }
    v11 = shadow_1;
    if (v11 >= 1) {
        v12 = *(uint64_u *)v5;
        if (v12 > 9223372036854775807 - v11) goto L_b8;
    }
    if (v11 < 0) {
        v12 = *(uint64_u *)v5;
        if (v12 >= INT64_MIN - v11) goto L_b9;
    L_b8:
        sub_140396550(*(uint64_u *)&g_1423b8e70, 769, u"execAddEqual_SQWordSQWord: overflow (%lld + %lld)", v12, v11) /* likely */;
        v11 = shadow_1;
    }
L_b9:
    *(uint64_u *)v5 = *(uint64_u *)v5 + v11;
    *(uint64_u *)a3 = *(uint64_u *)v5;
    return;
}
