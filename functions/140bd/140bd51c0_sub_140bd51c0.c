/* sub_140bd51c0 @ 0x140bd51c0
 * 459 bytes, 22 blocks, 123 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd51fe (indirect)
 *   0x140bd5223 (indirect)
 *   0x140bd5250 (indirect)
 *   0x140bd526c (indirect)
 *   0x140bd52ad (indirect)
 *   0x140bd52cd sub_1403a7030
 *   0x140bd52ff sub_1403a7030
 *   0x140bd5329 sub_1403a7030
 *   0x140bd5353 sub_1403a7030
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d83770 u"PlaylistsRanked"
 *   0x141d83790 u"PlaylistsUnranked"
 *   0x141d837b8 u"PlaylistsRecMode"
 *   0x141d837e0 u"PlaylistsPrivate"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd51c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd51c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd51c0_1) == 48, "");

struct s_140bd51c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[4];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64; /* pointer */
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd51c0_0) == 252, "");

// 0x140bd51c0 sub_140bd51c0 (459 bytes)
// likely: that there is no result (heuristic)
void sub_140bd51c0(struct s_140bd51c0_0 *a1, struct s_140bd51c0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v11, *v12, *v15;
    uint64_t v2, v3, v5, v7, v9, v10, v13;
    int32_t v14;
    uint64_t local_38;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &shadow_3) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v6 = (void *)a2->f0x28_64;
    local_38 = 0;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v8 = *(ptr_u *)&g_1423b0dd8;
    if (v8 != NULL) {
        VCALL(v8, 52)(v8, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v9 = *(uint64_u *)&g_1423b0dd0;
    v10 = v9 != 0 ? v9 : (uint64_t)&local_38;
    v11 = (void *)a2->f0x28_64;
    v12 = v11 + 1;
    a2->f0x28_64 = (uint64_t)v12;
    if (*(uint8_t *)v12 == 65) {
        v13 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v11 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v13, a2, 0) /* likely */;
    }
    v14 = shadow_1;
    shadow_2 = shadow_3;
    *(uint64_u *)v10 = 0;
    if ((uint32_t)sub_1403a7030(&shadow_2, u"PlaylistsRanked") == 0) {
        if ((uint32_t)sub_1403a7030(&shadow_2, u"PlaylistsUnranked") == 0) {
            if ((uint32_t)sub_1403a7030(&shadow_2, u"PlaylistsRecMode") == 0) {
                if ((uint32_t)sub_1403a7030(&shadow_2, u"PlaylistsPrivate") == 0 || v14 < 0 || v14 >= (int32_t)a1->f0xf8_32) {
                    *(uint32_u *)a3 = *(uint64_u *)v10 != 0;
                    return;
                }
                v15 = (void *)a1->f0xf0_64;
            } else {
                if (v14 < 0 || v14 >= (int32_t)a1->f0xe8_32) {
                    *(uint32_u *)a3 = *(uint64_u *)v10 != 0;
                    return;
                }
                v15 = (void *)a1->f0xe0_64;
            }
        } else {
            if (v14 < 0 || v14 >= (int32_t)a1->f0xd8_32) {
                *(uint32_u *)a3 = *(uint64_u *)v10 != 0;
                return;
            }
            v15 = (void *)a1->f0xd0_64;
        }
    } else {
        if (v14 < 0 || v14 >= (int32_t)a1->f0xc8_32) {
            *(uint32_u *)a3 = *(uint64_u *)v10 != 0;
            return;
        }
        v15 = (void *)a1->f0xc0_64;
    }
    *(uint64_u *)v10 = *(uint64_u *)(v15 + ((int64_t)v14 << 3));
    *(uint32_u *)a3 = *(uint64_u *)v10 != 0;
    return;
}
