/* sub_140357fe0 @ 0x140357fe0
 * 868 bytes, 40 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14035803b (indirect)
 *   0x140358060 (indirect)
 *   0x1403580c6 sub_14036d780
 *   0x140358116 sub_1403d5150
 *   0x140358164 (indirect)
 *   0x140358178 sub_140347200
 *   0x1403581b7 sub_140324c10
 *   0x1403581d8 memcpy (import)
 *   0x1403581e7 sub_1403c4d50
 *   0x140358215 sub_140396550
 *   0x140358251 sub_140324c10
 *   0x140358272 memcpy (import)
 *   0x140358281 sub_1403c4d50
 *   0x1403582a2 sub_1402ee560
 *   0x1403582d2 sub_140396550
 *   0x1403582e8 sub_140324820
 *   0x1403582fe sub_140324820
 *   0x140358327 memset (import)
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b5fb40 u"Accessed array '%s' out of bounds (%i/%i)"
 *   0x141b5fba0 u"Accessed array '%s.%s' out of bounds (%i/%i)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d1c g_1423b0d1c read 1
 *   0x1423b0da0 g_1423b0da0 read|write 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140357fe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140357fe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357fe0_1) == 48, "");

struct s_140357fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_140357fe0_37 * */
    uint8_t _pad_0x48[128];
    uint64_t f0xc8_64; /* struct s_140357fe0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357fe0_32) == 208, "");

struct s_140357fe0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357fe0_33) == 12, "");

struct s_140357fe0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140357fe0_35 * */
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[80];
    uint64_t f0xc8_64; /* struct s_140357fe0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357fe0_34) == 208, "");

struct s_140357fe0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357fe0_35) == 492, "");

struct s_140357fe0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357fe0_36) == 340, "");

struct s_140357fe0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357fe0_37) == 88, "");

struct s_1402ee560_0; /* likely: accessed elsewhere (types.h) */

struct s_140357fe0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357fe0_38) == 12, "");

// 0x140357fe0 sub_140357fe0 (868 bytes)
// likely: that there is no result (heuristic)
void sub_140357fe0(uint64_t a1, struct s_140357fe0_1 *a2, uint64_t a3)
{
    void *v1, *v3, *v5;
    uint8_t v2;
    uint64_t v4, v6, v11, v15, v17, v19, v20, v23, v25, v32;
    struct s_140357fe0_32 *v7;
    struct s_140357fe0_33 *v8;
    int32_t v9, v10, v16, v24, v28, v29, v30, v31;
    uint32_t v12, v13, v14, v21, v22, v27;
    struct s_140357fe0_38 *v18;
    struct s_140357fe0_34 *v26, *v33;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = a1;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    v3 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v3;
    shadow_1 = 0;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v1 + 2;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    *(uint64_u *)&g_1423b0da0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a1, a2, 0) /* likely */;
    v7 = *(ptr_u *)&g_1423b0da0;
    if (v7 == NULL) {
        return;
    }
    v8 = *(ptr_u *)&g_1423b0dd0;
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x8_32;
    v10 = shadow_1;
    if (v10 >= v9 || v10 <= -1) {
        if (a3 != 0 || v10 < 0 || (*(uint8_t *)&g_1423b0d1c & 4) != 0) {
            if (v2 == 0) {
                v11 = sub_140347200();
                v12 = v8->f0x8_32;
                if (*(uint64_u *)(v7->f0x40_64 + 80) != v11) {
                    v13 = shadow_1;
                    if (v7->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v7 + 72, &local_58);
                        v14 = *(uint32_u *)local_50;
                    } else {
                        local_58 = 0;
                        *(uint32_u *)local_50 = 16;
                        *(uint32_u *)&local_50[4] = 16;
                        v15 = sub_140324c10(0, 32, 8) /* likely */;
                        local_58 = v15;
                        v16 = *(uint32_u *)local_50;
                        if (v16 == 0) {
                            v14 = v16;
                        } else {
                            memcpy(v15, u"<uninitialized>", (int64_t)v16 << 1) /* likely */;
                            v14 = *(uint32_u *)local_50;
                        }
                    }
                    v17 = v14 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                    v18 = (struct s_140357fe0_38 *)sub_1402ee560(shadow_0, &local_48);
                    if (v18->f0x8_32 == 0) {
                        v19 = (uint64_t)&g_141a682c0;
                    } else {
                        v19 = v18->f0x0_64;
                    }
                    sub_140396550(a2, 789, u"Accessed array '%s.%s' out of bounds (%i/%i)", v19, v17, v13, v12) /* likely */;
                    local_40 = 0;
                    v20 = local_48;
                    if (v20 != 0) {
                        sub_140324820(v20) /* likely */;
                        local_48 = 0;
                    }
                    *(uint64_u *)local_50 = 0;
                } else {
                    v21 = shadow_1;
                    if (v7->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v7 + 72, &local_58);
                        v22 = *(uint32_u *)local_50;
                    } else {
                        local_58 = 0;
                        *(uint32_u *)local_50 = 16;
                        *(uint32_u *)&local_50[4] = 16;
                        v23 = sub_140324c10(0, 32, 8) /* likely */;
                        local_58 = v23;
                        v24 = *(uint32_u *)local_50;
                        if (v24 == 0) {
                            v22 = v24;
                        } else {
                            memcpy(v23, u"<uninitialized>", (int64_t)v24 << 1) /* likely */;
                            v22 = *(uint32_u *)local_50;
                        }
                    }
                    sub_140396550(a2, 789, u"Accessed array '%s' out of bounds (%i/%i)", v22 != 0 ? local_58 : (uint64_t)&g_141a682c0, v21, v12) /* likely */;
                    *(uint64_u *)local_50 = 0;
                }
                v25 = local_58;
                if (v25 != 0) {
                    sub_140324820(v25) /* likely */;
                }
            }
            *(uint64_u *)&g_1423b0dd0 = 0;
            *(uint64_u *)&g_1423b0dd8 = 0;
            if (a3 == 0) {
                return;
            }
            memset(a3, 0, (int64_t)*(int32_u *)(v7->f0xc8_64 + 116)) /* likely */;
            return;
        }
        sub_14036d780(v8, (uint32_t)(v10 - v9 + 1), *(uint32_u *)(v7->f0xc8_64 + 116));
        v26 = (struct s_140357fe0_34 *)v7->f0xc8_64;
        if (v26 == NULL || (*(uint32_u *)(v26->f0x50_64 + 488) & 0x100000) == 0 || *(uint32_u *)(v26->f0xc8_64 + 336) == 0) {
            v27 = shadow_1;
        } else {
            v28 = shadow_1;
            if (v9 >= v28) {
                v27 = v28;
            } else {
                v29 = v9;
                do {
                    sub_1403d5150(v26, (int32_t)(v29 * *(uint32_u *)(v7->f0xc8_64 + 116)) + v8->f0x0_64) /* likely */;
                    v30 = v29 + 1;
                    v31 = shadow_1;
                    v29 = v30;
                } while (v29 < v31);
                v27 = v31;
            }
        }
    } else {
        v27 = v10;
    }
    v32 = (int32_t)(v27 * *(uint32_u *)(v7->f0xc8_64 + 116)) + v8->f0x0_64;
    *(uint64_u *)&g_1423b0dd0 = v32;
    if (a3 != 0) {
        v33 = (struct s_140357fe0_34 *)v7->f0xc8_64;
        VCALL(v33, 93)(v33, a3, v32, 0, 0, 0) /* likely */;
    }
    return;
}
