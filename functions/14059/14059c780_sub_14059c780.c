/* sub_14059c780 @ 0x14059c780
 * 454 bytes, 13 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059c7c6 (indirect)
 *   0x14059c7f2 (indirect)
 *   0x14059c81f (indirect)
 *   0x14059c84a (indirect)
 *   0x14059c876 sub_1403ada40
 *   0x14059c8a3 sub_1403b9410
 *   0x14059c8b0 sub_1404a3010
 *   0x14059c90b sub_140591930
 *   0x14059c928 sub_140396550
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c06f90 u"Invalid parameters specified for UTexture2D::Create()"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14059c780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14059c780_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059c780_1) == 48, "");

struct s_14059c780_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b9410_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059c780_0) == 88, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_14059c780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14059c780_33 * */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[124];
    uint8_t f0xe0_8;
    uint8_t _pad_0xe1[3];
    uint8_t f0xe4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059c780_32) == 229, "");

struct s_14059c780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14059c780_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059c780_33) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14059c780 sub_14059c780 (454 bytes)
// likely: that there is no result (heuristic)
void sub_14059c780(struct s_14059c780_0 *a1, struct s_14059c780_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v9;
    uint64_t v2, v3, v5, v7, v10, v12, v15;
    uint8_t v11;
    struct s_1403b9410_1 *v13;
    struct s_14059c780_32 *v14;
    struct s_14059c780_33 *v16;
    uint32_t v17;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_28 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &local_28) /* likely */;
    v4 = (void *)a2->f0x28_64;
    shadow_3 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    shadow_1 = 2;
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
    if ((int32_t)local_28 >= 1 && (int32_t)shadow_3 >= 1) {
        v12 = *(uint64_u *)&g_1423b8e68;
        local_20 = 0;
        v13 = (struct s_1403b9410_1 *)sub_1403ada40();
        v14 = (struct s_14059c780_32 *)sub_1403b9410(a1->f0x50_64, v13, 0, 0x400000000000, 0, v12, 0, 0);
        if (v14 == NULL) {
            *(uint64_u *)a3 = 0;
            return;
        }
        v15 = sub_1404a3010();
        if (v15 != 0) {
            v16 = (struct s_14059c780_33 *)v14->f0x50_64;
            if (v16 == NULL) {
                *(uint64_u *)a3 = 0;
                return;
            }
            while ((uint64_t)v16 != v15) {
                v16 = (struct s_14059c780_33 *)v16->f0x80_64;
                if (v16 == NULL) {
                    *(uint64_u *)a3 = 0;
                    return;
                }
            }
        }
        v17 = v14->f0x60_32;
        v14->f0xe0_8 = 0;
        v14->f0xe4_8 = 13;
        v14->f0x60_32 = (v17 & 0xffffff7f) | 0x4018;
        sub_140591930(v14, local_28, shadow_3, v11);
        *(ptr_u *)a3 = v14;
        return;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Invalid parameters specified for UTexture2D::Create()") /* likely */;
    *(uint64_u *)a3 = 0;
    return;
}
