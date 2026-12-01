/* sub_14036a420 @ 0x14036a420
 * 284 bytes, 8 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14036a465 (indirect)
 *   0x14036a481 (indirect)
 *   0x14036a4bd (indirect)
 *   0x14036a4e8 (indirect)
 *   0x14036a502 sub_140396550
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b62588 u"Divide by zero"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14036a420(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14036a420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036a420_1) == 48, "");

// 0x14036a420 sub_14036a420 (284 bytes)
// likely: that there is no result (heuristic)
void sub_14036a420(uint64_t a1, struct s_14036a420_1 *a2, void *a3)
{
    void *v1, *v3, *v6, *v8, *v9;
    uint64_t v2, v4, v5, v7, v10;
    uint8_t v11, v12, v13, v14;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2; // in the caller's frame: entry sp + 24

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    shadow_2 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    v5 = v4 != 0 ? v4 : (uint64_t)&shadow_2;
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
    if (v11 != 0) {
        v12 = v11;
    } else {
        sub_140396550(a2, 769, u"Divide by zero") /* likely */;
        v13 = shadow_1;
        if (v13 == 0) {
            *(uint8_t *)a3 = v13;
            return;
        }
        v12 = v13;
    }
    v14 = *(uint8_t *)v5 / v12;
    *(uint8_t *)v5 = v14;
    *(uint8_t *)a3 = v14;
    return;
}
