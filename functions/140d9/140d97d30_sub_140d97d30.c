/* sub_140d97d30 @ 0x140d97d30
 * 742 bytes, 39 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d97d63 sub_140396550
 *   0x140d97d8d sub_1402d7bd0
 *   0x140d97db5 sub_140324c10
 *   0x140d97de7 (indirect)
 *   0x140d97e19 sub_140da5680
 *   0x140d97e2f sub_140da4210
 *   0x140d97e70 sub_1402d86e0
 *   0x140d97eb0 sub_140da5270
 *   0x140d97ec1 sub_1402d86e0
 *   0x140d97ee7 sub_1402e9ce0
 *   0x140d97f26 sub_1402d86e0
 *   0x140d97f8f (indirect)
 *   0x140d97f9e sub_1403ac8d0
 *   0x140d97faa sub_1403ac8d0
 *   0x140d97fc1 enum AKRESULT AK::SoundEngine::SetSwitch(wchar_t const*, wchar_t const*, uint64_t)
 *   0x140d97fd2 sub_1402d86e0
 *   0x140d97ffb sub_1402e9ed0
 * structure: 19 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e2f6c0 u"UAkParamGroup::AddSoundSource - SoundSource is NULL"
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140d97d30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d97d30_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct class_141e342d0; /* likely: a class, its layout is in types.h; fields used here: f0x130_8 */

struct s_140d97d30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[76];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[36];
    uint64_t f0x148_64; /* pointer */
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint8_t _pad_0x158[4];
    uint8_t f0x15c_8;
    uint8_t f0x15d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97d30_0) == 350, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d97d30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97d30_32) == 1888, "");

struct s_140da5680_2; /* likely: accessed elsewhere (types.h) */

struct s_140d97d30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97d30_33) == 28, "");

struct s_140d97d30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97d30_34) == 56, "");

struct s_140d97d30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97d30_35) == 28, "");

struct s_140d97d30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97d30_36) == 1888, "");

struct s_140d97d30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d97d30_37) == 56, "");

// 0x140d97d30 sub_140d97d30 (742 bytes)
// likely: that there is no result (heuristic)
void sub_140d97d30(struct s_140d97d30_0 *a1, struct class_141e342d0 *a2)
{
    int32_t v1, v2, v3, v12, v16;
    uint64_t v4, v5, v8, v13, v17, v18, v21, v22;
    struct s_140d97d30_32 *v6;
    void *v7, *v11, *v15, *v20;
    uint8_t v9;
    struct s_140da5680_2 *v10;
    struct s_140d97d30_34 *v14;
    struct s_140d97d30_36 *v19;
    struct s_140d97d30_37 *v23;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 != NULL) {
        v1 = a1->f0x150_32;
        v2 = v1 + 1;
        a1->f0x150_32 = v2;
        v3 = a1->f0x154_32;
        if (v2 > v3) {
            v4 = sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 8);
            a1->f0x154_32 = v4;
            v5 = a1->f0x148_64;
            if (v5 != 0 || (int32_t)v4 >= 1) {
                a1->f0x148_64 = sub_140324c10(v5, (uint32_t)(v4 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(a1->f0x148_64 + ((int64_t)v1 << 3)) = a2;
        v6 = *(ptr_u *)&g_1424fb810;
        if (v6 != NULL) {
            v7 = (void *)v6->f0x758_64;
            if (v7 != NULL) {
                v8 = VCALL(v7, 86)(v7) /* likely */;
                if (v8 != 0) {
                    v9 = a1->f0x15c_8;
                    if (v9 == 1) {
                        v10 = (struct s_140da5680_2 *)(v8 + 328);
                    } else {
                        if (v9 != 2) goto L_b14;
                        v10 = (struct s_140da5680_2 *)(v8 + 344);
                    }
                    sub_140da5680(__noarg, a2, v10);
                    a2->f0x130_8 = 3;
                L_b14:
                    sub_140da4210(a2, a1->f0x15d_8);
                }
            }
        }
        v11 = (void *)a1 + 168;
        local_58 = (uint64_t)v11;
        local_50 = 0;
        local_4c = 1;
        local_48 = (uint64_t)a1 + 184;
        local_40 = 0xffffffff;
        local_3c = 0;
        local_38 = 0;
        if (a1->f0xd0_32 == 0) {
            v12 = 0;
        } else {
            sub_1402d86e0(&local_50);
            v12 = local_3c;
        }
        local_30 = (uint64_t)v11;
        local_28 = (uint64_t)v11;
        *(uint64_u *)local_20 = 0;
        for (;;) {
            if (v12 < 0 || v12 >= *(int32_u *)(local_48 + 24)) break;
            v13 = *(uint64_u *)local_58 + (int64_t)v12 * 20;
            sub_140da5270(__noarg, a2, *(uint64_u *)v13, *(uint32_u *)(v13 + 8));
            local_40 = local_40 & ~local_4c;
            sub_1402d86e0(&local_50);
            v12 = local_3c;
        }
        if (*(uint32_u *)local_20 != 0 && *(uint32_u *)&local_20[4] != 0) {
            v14 = (struct s_140d97d30_34 *)local_28;
            sub_1402e9ce0(v14, v14->f0x8_32 - v14->f0x34_32, 1);
        }
        v15 = (void *)a1 + 248;
        local_58 = (uint64_t)v15;
        local_50 = 0;
        local_4c = 1;
        local_48 = (uint64_t)a1 + 264;
        local_40 = 0xffffffff;
        local_3c = 0;
        local_38 = 0;
        if (a1->f0x120_32 == 0) {
            v16 = 0;
        } else {
            sub_1402d86e0(&local_50);
            v16 = local_3c;
        }
        local_30 = (uint64_t)v15;
        local_28 = (uint64_t)v15;
        *(uint64_u *)local_20 = 0;
        for (;;) {
            if (v16 < 0) break;
            if (v16 >= *(int32_u *)(local_48 + 24)) break;
            v17 = v16;
            v18 = *(uint64_u *)local_58 + v17 * 24;
            shadow_1 = *(uint64_u *)(v18 + 8);
            shadow_2 = *(uint64_u *)v18;
            v19 = *(ptr_u *)&g_1424fb810;
            if (v19 == NULL) goto continue_b34;
            v20 = (void *)v19->f0x758_64;
            if (v20 == NULL) goto continue_b34;
            if (VCALL(v20, 86)(v20, v17 * 3) /* likely */ == 0) goto continue_b34;
            v21 = sub_1403ac8d0(&shadow_1);
            v22 = sub_1403ac8d0(&shadow_2);
            if (*(uint8_t *)&g_142510000 != 0) {
                AK__SoundEngine__SetSwitch_wchar_t_const_ptr_wchar_t_const_ptr_uint64_t(v22, v21, a2);
            }
        continue_b34:
            local_40 = local_40 & ~local_4c;
            sub_1402d86e0(&local_50);
            v16 = local_3c;
        }
        if (*(uint32_u *)local_20 != 0 && *(uint32_u *)&local_20[4] != 0) {
            v23 = (struct s_140d97d30_37 *)local_28;
            sub_1402e9ed0(v23, v23->f0x8_32 - v23->f0x34_32, 1);
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 775, u"UAkParamGroup::AddSoundSource - SoundSource is NULL") /* likely */;
    }
    return;
}
