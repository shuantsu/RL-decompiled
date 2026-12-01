/* sub_1405dd4b0 @ 0x1405dd4b0
 * 873 bytes, 48 blocks, 244 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dd4e9 (indirect)
 *   0x1405dd501 sub_1403c4d50
 *   0x1405dd527 sub_1403963c0
 *   0x1405dd53c sub_140324820
 *   0x1405dd57f sub_140324c10
 *   0x1405dd58c sub_1402d5420
 *   0x1405dd5ac sub_1402d7bd0
 *   0x1405dd5cc sub_140324c10
 *   0x1405dd64b sub_1402d7bd0
 *   0x1405dd688 sub_140390380
 *   0x1405dd6d7 (indirect)
 *   0x1405dd708 sub_140324c10
 *   0x1405dd721 memcpy (import)
 *   0x1405dd745 sub_140324c10
 *   0x1405dd774 sub_1403933c0
 *   0x1405dd7c4 sub_1403933c0
 *   0x1405dd7f2 sub_140324820
 *   0x1405dd804 __security_check_cookie
 * structure: 23 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141c2be60 u" ExtractAnimationData: Animation not found: %s, Skipping..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 * interface:
 *   signature: i32@rax sub_1405dd4b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405dd4b0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd4b0_3) == 16, "");

struct s_1405dd4b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[328];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd4b0_1) == 344, "");

struct class_141c34d00; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_1405dd4b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd4b0_32) == 12, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405dd4b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1405dd4b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd4b0_33) == 648, "");

struct s_1405dd4b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd4b0_34) == 212, "");

struct s_1405dd4b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd4b0_35) == 68, "");

struct s_1405dd4b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd4b0_36) == 48, "");

struct s_1405dd4b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd4b0_37) == 56, "");

struct s_1405dd4b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd4b0_38) == 48, "");

struct s_1405dd4b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dd4b0_39) == 56, "");

// 0x1405dd4b0 sub_1405dd4b0 (873 bytes)
// likely: the result (heuristic)
int32_t sub_1405dd4b0(struct class_141c34d00 *a1, struct s_1405dd4b0_1 *a2, uint64_t a3, struct s_1405dd4b0_3 *a4)
{
    int32_t v1, v5, v6, v7, v8, v9, v12, v15;
    uint64_t v2, v10, v11, v14, v17, v19, v21, v24, v25;
    bool v3;
    void *v4;
    uint32_t v13, v22;
    struct s_1405dd4b0_35 *v16;
    struct s_1405dd4b0_36 *v18;
    struct s_1405dd4b0_38 *v20;
    struct s_1405dd4b0_32 *v23;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    VCALL(a2, 105)(a2, a3) /* likely */;
    if (a2->f0x150_64 != 0) {
        v1 = *(uint32_u *)(*(uint64_u *)(a1->f0x88_64 + 640) + 208);
        if (a4->f0x8_32 != (uint32_t)v1) {
            a4->f0x8_32 = 0;
            if (a4->f0xc_32 != 0) {
                a4->f0xc_32 = 0;
                v2 = a4->f0x0_64;
                if (v2 != 0) {
                    a4->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
                }
            }
            sub_1402d5420(a4, (uint32_t)v1);
        }
        local_c8 = 0;
        *(uint32_u *)&local_c0[4] = 0;
        *(uint32_u *)local_c0 = v1;
        v3 = v1 < 1;
        if (v3) {
            v4 = NULL;
        } else {
            v5 = (uint32_t)sub_1402d7bd0((uint32_t)v1, 0, 1);
            *(uint32_u *)&local_c0[4] = v5;
            v4 = (void *)local_c8;
            if (v4 != NULL || v5 >= 1) {
                v4 = (void *)sub_140324c10(v4, (uint32_t)v5, 8) /* likely */;
                local_c8 = (uint64_t)v4;
            }
        }
        if (*(int32_u *)local_c0 >= 1) {
            v6 = 0;
            for (;;) {
                *(uint8_t *)(v4 + v6) = v6;
                v7 = v6 + 1;
                if (v7 >= *(int32_u *)local_c0) break;
                v6 = v7;
                v4 = (void *)local_c8;
            }
        }
        local_b8 = (uint64_t)&g_1423b0d20;
        local_b0 = *(uint64_u *)&g_1423b0d30;
        local_a8 = *(uint64_u *)&g_1423b0d48;
        local_a0 = 0;
        local_98 = *(uint64_u *)&g_1423b0d50;
        *(ptr_u *)&g_1423b0d50 = &local_b8;
        *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
        local_d8 = 0;
        *(uint32_u *)&local_d0[4] = 0;
        *(uint32_u *)local_d0 = v1;
        if (!v3) {
            v8 = (uint32_t)sub_1402d7bd0((uint32_t)v1, 0, 32);
            *(uint32_u *)&local_d0[4] = v8;
            if (v8 >= 1) {
                v9 = v8 << 5;
                v10 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                v11 = v9 + v10;
                if (v11 > *(uint64_u *)&g_1423b0d38) {
                    sub_140390380(&g_1423b0d20, (uint32_t)(v9 + 16));
                    v10 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                    *(uint64_u *)&g_1423b0d30 = v10 + v9;
                } else {
                    *(uint64_u *)&g_1423b0d30 = v11;
                }
                local_d8 = v10;
            }
        }
        local_90 = 0;
        local_88 = 0;
        VCALL(a2, 97)(a2, &local_d8, &local_c8, local_68, local_80, &local_90) /* likely */;
        if ((void *)a4 != &local_d8) {
            v12 = *(uint32_u *)local_d0;
            a4->f0x8_32 = 0;
            v13 = a4->f0xc_32;
            if (v12 < 1) {
                if (v13 != 0) {
                    a4->f0xc_32 = 0;
                    v14 = a4->f0x0_64;
                    if (v14 != 0) {
                        a4->f0x0_64 = sub_140324c10(v14, 0, 8) /* likely */;
                    }
                }
            } else {
                if (v13 == (uint32_t)v12) {
                    v15 = v12;
                } else {
                    a4->f0xc_32 = v12;
                    a4->f0x0_64 = sub_140324c10(a4->f0x0_64, (uint32_t)(v12 << 5), 8) /* likely */;
                    v15 = *(uint32_u *)local_d0;
                }
                memcpy(a4->f0x0_64, local_d8, (int64_t)v15 << 5) /* likely */;
                a4->f0x8_32 = *(uint32_u *)local_d0;
            }
        }
        v16 = (struct s_1405dd4b0_35 *)local_b8;
        if (v16 != NULL && local_a0 == 0) {
            local_a0 = 1;
            v16->f0x40_32 = v16->f0x40_32 - 1;
            v17 = local_a8;
            v18 = (struct s_1405dd4b0_36 *)local_b8;
            if (v17 != v18->f0x28_64) {
                sub_1403933c0(v18, v17);
                v18 = (struct s_1405dd4b0_36 *)local_b8;
            }
            v18->f0x10_64 = local_b0;
            *(uint64_u *)(local_b8 + 48) = local_98;
            local_b0 = 0;
            v16 = (struct s_1405dd4b0_35 *)local_b8;
        }
        local_88 = 0;
        *(uint64_u *)local_d0 = 0;
        if (v16 != NULL && local_a0 == 0) {
            local_a0 = 1;
            v16->f0x40_32 = v16->f0x40_32 - 1;
            v19 = local_a8;
            v20 = (struct s_1405dd4b0_38 *)local_b8;
            if (v19 != v20->f0x28_64) {
                sub_1403933c0(v20, v19);
                v20 = (struct s_1405dd4b0_38 *)local_b8;
            }
            v20->f0x10_64 = local_b0;
            *(uint64_u *)(local_b8 + 48) = local_98;
            local_b0 = 0;
        }
        *(uint64_u *)local_c0 = 0;
        v21 = local_c8;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
        v22 = 1;
    } else {
        v23 = (struct s_1405dd4b0_32 *)sub_1403c4d50(&shadow_2, &local_78);
        if (v23->f0x8_32 == 0) {
            v24 = (uint64_t)&g_141a682c0;
        } else {
            v24 = v23->f0x0_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u" ExtractAnimationData: Animation not found: %s, Skipping...", v24) /* likely */;
        local_70 = 0;
        v25 = local_78;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
        v22 = 0;
    }
    return v22;
}
