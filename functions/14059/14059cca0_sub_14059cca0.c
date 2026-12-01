/* sub_14059cca0 @ 0x14059cca0
 * 704 bytes, 23 blocks, 175 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14059cce2 (indirect)
 *   0x14059cd07 (indirect)
 *   0x14059cd3a (indirect)
 *   0x14059cd62 (indirect)
 *   0x14059cd76 sub_1403378d0
 *   0x14059cdc7 (indirect)
 *   0x14059ce05 (indirect)
 *   0x14059ce49 sub_1403ada40
 *   0x14059ce75 sub_1403b9410
 *   0x14059ce82 sub_1404f0fc0
 *   0x14059cf26 (indirect)
 *   0x14059cf44 sub_140396550
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c03790 u"Invalid parameters specified for TextureRenderTarget2D::Crea..."
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c2084 g_1422c2084 read 4
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_14059cca0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14059cca0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059cca0_1) == 48, "");

struct s_14059cca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403378d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059cca0_0) == 88, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_14059cca0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14059cca0_33 * */
    uint8_t _pad_0x58[248];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[4];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint8_t f0x160_8;
    uint8_t _pad_0x161[19];
    uint32_t f0x174_32;
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059cca0_32) == 380, "");

struct s_14059cca0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14059cca0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059cca0_33) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14059cca0 sub_14059cca0 (704 bytes)
// likely: that there is no result (heuristic)
void sub_14059cca0(struct s_14059cca0_0 *a1, struct s_14059cca0_1 *a2, void *a3)
{
    void *v1, *v4, *v6, *v8, *v13, *v15, *v16, *v26;
    uint64_t v2, v3, v5, v7, v9, v12, v14, v17, v19, v22;
    uint32_t v10, v11, v24, v25;
    uint8_t v18;
    struct s_1403b9410_1 *v20;
    struct s_14059cca0_32 *v21;
    struct s_14059cca0_33 *v23;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint128_t local_38;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = (void *)a2->f0x28_64;
    local_44 = 0;
    v2 = *(uint8_t *)v1;
    v3 = a2->f0x20_64;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(v3, a2, &local_44) /* likely */;
    v4 = (void *)a2->f0x28_64;
    local_48 = 0;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    shadow_1 = 2;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v10 = *(uint32_u *)&g_1423b0d1c;
    if (((uint8_t)v10 & 2) == 0) {
        v11 = v10;
    } else {
        v12 = sub_1403378d0(a1->f0x50_64, 0);
        v11 = *(uint32_u *)&g_1423b0d1c;
        local_38 = *(uint128_u *)(v12 + 356);
    }
    shadow_3 = 0;
    *(uint32_u *)&g_1423b0d1c = v11 & 0xfffffffd;
    v13 = (void *)a2->f0x28_64;
    v14 = *(uint8_t *)v13;
    a2->f0x28_64 = (uint64_t)v13 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v14 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_3 = shadow_3 != 0;
    v15 = (void *)a2->f0x28_64;
    v16 = v15 + 1;
    a2->f0x28_64 = (uint64_t)v16;
    if (*(uint8_t *)v16 == 65) {
        v17 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v15 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v17, a2, 0) /* likely */;
    }
    v18 = shadow_1;
    if ((int32_t)local_44 >= 1 && (int32_t)local_48 >= 1 && (v18 == 2 || v18 == 3 || v18 == 9 || v18 == 21)) {
        v19 = *(uint64_u *)&g_1423b8e68;
        local_40 = 0;
        v20 = (struct s_1403b9410_1 *)sub_1403ada40();
        v21 = (struct s_14059cca0_32 *)sub_1403b9410(a1->f0x50_64, v20, 0, 0x400000000000, 0, v19, 0, 0);
        if (v21 == NULL) {
            *(uint64_u *)a3 = 0;
            return;
        }
        v22 = sub_1404f0fc0();
        if (v22 != 0) {
            v23 = (struct s_14059cca0_33 *)v21->f0x50_64;
            if (v23 == NULL) {
                *(uint64_u *)a3 = 0;
                return;
            }
            while ((uint64_t)v23 != v22) {
                v23 = (struct s_14059cca0_33 *)v23->f0x80_64;
                if (v23 == NULL) {
                    *(uint64_u *)a3 = 0;
                    return;
                }
            }
        }
        v24 = v21->f0x150_32 & 0xfffffffb;
        *(uint128_u *)((void *)v21 + 356) = local_38;
        v21->f0x150_32 = ((shadow_3 & 1) << 2) | v24;
        v25 = local_48;
        v21->f0x158_32 = local_44;
        v21->f0x15c_32 = v25;
        v21->f0x160_8 = v18;
        if (*(uint32_u *)&g_1423c1728 != 0 && *(uint32_u *)&g_1422c2084 == 0 && v18 == 3) {
            v21->f0x160_8 = 2;
        }
        v26 = (void *)v21->f0x0_64;
        v21->f0x174_32 = v21->f0x174_32 & 0xfffffffe;
        v21->f0x178_32 = 0;
        VTCALL(v26, 82)(v21) /* likely */;
        *(ptr_u *)a3 = v21;
        return;
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Invalid parameters specified for TextureRenderTarget2D::Create()") /* likely */;
    *(uint64_u *)a3 = 0;
    return;
}
