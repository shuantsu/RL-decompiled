/* sub_140d07730 @ 0x140d07730
 * 326 bytes, 14 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d0777c (indirect)
 *   0x140d077b5 (indirect)
 *   0x140d077e0 (indirect)
 *   0x140d07826 sub_140396550
 *   0x140d07853 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e099c0 u"SetLobbyType: Bad Type parameter '%i', defaulting to LV_Publ..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250dd70 g_14250dd70 read 8
 * interface:
 *   signature: void sub_140d07730(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d07730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d07730_1) == 48, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d07730 sub_140d07730 (326 bytes)
// likely: that there is no result (heuristic)
void sub_140d07730(uint64_t a1, struct s_140d07730_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v7, *v9;
    uint64_t v2, v3, v5, v8, v11;
    uint8_t v10;
    uint32_t v12;
    uint128_t local_28;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    local_28 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    shadow_1 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
    }
    v9 = *(ptr_u *)&g_14250dd70;
    if (v9 == NULL) {
        *(uint32_u *)a3 = 0;
    } else {
        v10 = shadow_1;
        v11 = *(uint64_u *)(v3 != 0 ? v3 : (uint64_t)&local_28);
        if (v10 == 0) {
            v12 = 2;
        } else if (v10 == 1) {
            v12 = 1;
        } else if (v10 == 2) {
            v12 = 0;
        } else if (v10 == 3) {
            v12 = 3;
        } else {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"SetLobbyType: Bad Type parameter '%i', defaulting to LV_Public", v10) /* likely */;
            v9 = *(ptr_u *)&g_14250dd70;
            v12 = 2;
        }
        *(uint32_u *)a3 = (uint8_t)VCALL(v9, 33)(v9, v11, v12) /* likely */;
    }
    return;
}
