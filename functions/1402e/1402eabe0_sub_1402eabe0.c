/* sub_1402eabe0 @ 0x1402eabe0
 * 873 bytes, 44 blocks, 231 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402eac10 sub_140396360
 *   0x1402eac2f sub_1403963c0
 *   0x1402eaca0 sub_1403963c0
 *   0x1402eace3 sub_1402d86e0
 *   0x1402ead3d sub_1403963c0
 *   0x1402ead7e sub_1402d86e0
 *   0x1402eadda sub_1403963c0
 *   0x1402eae11 sub_1402d86e0
 *   0x1402eae55 sub_1403c4d50
 *   0x1402eae7a sub_1403963c0
 *   0x1402eae8d sub_140324820
 *   0x1402eaead sub_140396360
 *   0x1402eaebe sub_1402d86e0
 *   0x1402eaee7 sub_1402ea2e0
 *   0x1402eaef9 sub_1402d86e0
 *   0x1402eaf26 sub_1402e9ac0
 * structure: 18 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a6b2d8 u"Files map:"
 *   0x141a6b2f0 u"FileName: %s"
 *   0x141a6b310 u"   [%s]"
 *   0x141a6b320 u"   %s=%s"
 *   0x141a6b334 u"\r\n"
 *   0x141b4ecc0 u"TSet: %i elements, %i hash slots"
 *   0x141b4ed08 u"   Hash[%i] = %i"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1402eabe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396360_0; /* likely: accessed elsewhere (types.h) */

struct s_1402eabe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eabe0_0) == 84, "");

struct s_1402eabe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eabe0_32) == 28, "");

struct s_1402eabe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eabe0_33) == 28, "");

struct s_1402eabe0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eabe0_34) == 28, "");

struct s_1402eabe0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eabe0_35) == 12, "");

struct s_1402eabe0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eabe0_36) == 56, "");

struct s_1402eabe0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eabe0_37) == 56, "");

// 0x1402eabe0 sub_1402eabe0 (873 bytes)
// likely: that there is no result (heuristic)
void sub_1402eabe0(struct s_1402eabe0_0 *a1, struct s_140396360_0 *a2)
{
    int32_t v1, v2, v8, v10, v11, v12, v18, v24;
    uint32_t v3, v5, v9;
    uint64_t v4, v6, v14, v15, v16, v17, v19, v21, v22, v23, v26, v28, v29;
    void *v7, *v13, *v20, *v25;
    struct s_1402eabe0_35 *v27;
    struct s_1402eabe0_36 *v30;
    struct s_1402eabe0_37 *v31;
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    sub_140396360(a2, u"Files map:") /* likely */;
    sub_1403963c0(a2, u"TSet: %i elements, %i hash slots", a1->f0x10_32 - a1->f0x3c_32, a1->f0x50_32) /* likely */;
    v1 = a1->f0x50_32;
    if (v1 >= 1) {
        v2 = v1;
        v3 = 0;
        do {
            v4 = a1->f0x48_64;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 64 : 0) | v4) + ((((int64_t)v2 - 1) & (int32_t)v3) << 2));
            if (v5 == -1) {
                v6 = 0;
                goto continue_b5;
            }
            v7 = (void *)a1->f0x8_64;
            v6 = 0;
            v8 = v5;
            do {
                v6 = (uint32_t)v6 + 1;
                v9 = *(uint32_u *)(v7 + (int64_t)v8 * 120 + 112);
                v8 = v9;
            } while (v8 != -1);
        continue_b5:
            sub_1403963c0(a2, u"   Hash[%i] = %i", v3, v6) /* likely */;
            v10 = v3 + 1;
            v11 = a1->f0x50_32;
            v2 = v11;
            v3 = v10;
        } while ((int32_t)v3 < v2);
    }
    local_a8 = (uint64_t)&a1->f0x8_64;
    local_a0 = 0;
    local_9c = 1;
    local_98 = (uint64_t)a1 + 24;
    local_90 = 0xffffffff;
    local_8c = 0;
    local_88 = 0;
    if (a1->f0x30_32 == 0) {
        v12 = 0;
        v13 = (void *)a1 + 8;
    } else {
        sub_1402d86e0(&local_a0);
        v12 = local_8c;
        v13 = (void *)local_a8;
    }
    local_80 = (uint64_t)&a1->f0x8_64;
    local_78 = (uint64_t)&a1->f0x8_64;
    *(uint64_u *)local_70 = 0;
    for (;;) {
        if (v12 < 0) break;
        if (v12 >= *(int32_u *)(local_98 + 24)) break;
        v14 = (int64_t)v12 * 120;
        v15 = *(uint64_u *)v13 + v14;
        if (*(uint32_u *)(v15 + 8) == 0) {
            v16 = (uint64_t)&g_141a682c0;
        } else {
            v16 = *(uint64_u *)v15;
        }
        sub_1403963c0(a2, u"FileName: %s", v16) /* likely */;
        v17 = v14 + (*(uint64_u *)v13 + 16);
        local_68 = v17;
        local_60 = 0;
        local_5c = 1;
        local_58 = v17 + 16;
        local_50 = 0xffffffff;
        local_4c = 0;
        local_48 = 0;
        if (*(uint32_u *)(v17 + 40) == 0) {
            v18 = 0;
        } else {
            sub_1402d86e0(&local_60);
            v18 = local_4c;
        }
        local_40 = v17;
        local_38 = v17;
        *(uint64_u *)local_30 = 0;
        for (;;) {
            if (v18 < 0 || v18 >= *(int32_u *)(local_58 + 24)) break;
            v19 = (int64_t)v18 * 104;
            v20 = *(ptr_u *)local_68;
            v21 = (uint64_t)v20 + 16 + v19;
            v22 = v19 + (uint64_t)v20;
            if (*(uint32_u *)(v22 + 8) == 0) {
                v23 = (uint64_t)&g_141a682c0;
            } else {
                v23 = *(uint64_u *)v22;
            }
            sub_1403963c0(a2, u"   [%s]", v23) /* likely */;
            local_d8 = v21;
            local_d0 = 0;
            local_cc = 1;
            local_c8 = v21 + 16;
            local_c0 = 0xffffffff;
            local_bc = 0;
            local_b8 = 0;
            if (*(uint32_u *)(v21 + 40) == 0) {
                v24 = 0;
            L_b24:
                if (v24 < 0 || v24 >= *(int32_u *)(local_c8 + 24)) goto continue_1402eaea3;
                v25 = (void *)(*(uint64_u *)local_d8 + ((int64_t)v24 << 5));
                if (*(uint32_u *)(v25 + 16) == 0) {
                    v26 = (uint64_t)&g_141a682c0;
                } else {
                    v26 = *(uint64_u *)(v25 + 8);
                }
                v27 = (struct s_1402eabe0_35 *)sub_1403c4d50(v25, &local_28);
                if (v27->f0x8_32 == 0) {
                    v28 = (uint64_t)&g_141a682c0;
                } else {
                    v28 = v27->f0x0_64;
                }
                sub_1403963c0(a2, u"   %s=%s", v28, v26) /* likely */;
                local_20 = 0;
                v29 = local_28;
                if (v29 != 0) {
                    sub_140324820(v29) /* likely */;
                    local_28 = 0;
                }
                local_c0 = local_c0 & ~local_cc;
            }
            sub_1402d86e0(&local_d0);
            v24 = local_bc;
            goto L_b24;
        continue_1402eaea3:
            sub_140396360(a2, u"\r\n") /* likely */;
            local_50 = local_50 & ~local_5c;
            sub_1402d86e0(&local_60);
            v18 = local_4c;
        }
        if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
            v30 = (struct s_1402eabe0_36 *)local_38;
            sub_1402ea2e0(v30, v30->f0x8_32 - v30->f0x34_32, 1);
        }
        local_90 = local_90 & ~local_9c;
        sub_1402d86e0(&local_a0);
        v12 = local_8c;
        v13 = (void *)local_a8;
    }
    if (*(uint32_u *)local_70 != 0 && *(uint32_u *)&local_70[4] != 0) {
        v31 = (struct s_1402eabe0_37 *)local_78;
        sub_1402e9ac0(v31, v31->f0x8_32 - v31->f0x34_32, 1);
    }
    return;
}
