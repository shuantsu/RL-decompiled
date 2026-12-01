/* sub_1402fe990 @ 0x1402fe990
 * 635 bytes, 41 blocks, 180 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402fe9bc sub_1402ed510
 *   0x1402fea03 sub_140324c10
 *   0x1402fea23 memcpy (import)
 *   0x1402fea3f sub_1402ec580
 *   0x1402fea92 sub_1402d86e0
 *   0x1402feaeb wcsstr (import)
 *   0x1402feb2f sub_1402ebcb0
 *   0x1402feb40 sub_1402d86e0
 *   0x1402feb6d sub_1402ea2e0
 *   0x1402feb8d sub_140324820
 *   0x1402febd0 sub_140324820
 *   0x1402febea sub_140324820
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a69440 u" SoundNodeWave"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_1402fe990(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402fe990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fe990_0) == 92, "");

struct s_1402fe990_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fe990_32) == 16, "");

struct s_1402fe990_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fe990_33) == 44, "");

struct s_1402fe990_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fe990_34) == 28, "");

struct s_1402fe990_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402fe990_35) == 56, "");

// 0x1402fe990 sub_1402fe990 (635 bytes)
// likely: that there is no result (heuristic)
void sub_1402fe990(struct s_1402fe990_0 *a1)
{
    struct s_1402fe990_32 *v1, *v22;
    int32_t v2, v3, v5, v11;
    uint64_t v4, v10, v13, v14, v16, v17, v18, v19, v23, v24;
    void *v6, *v7, *v8, *v15, *v20;
    struct s_1402fe990_33 *v9, *v12;
    struct s_1402fe990_35 *v21;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    sub_1402ed510(a1, &local_98);
    v1 = (struct s_1402fe990_32 *)local_98;
    v2 = *(uint32_u *)local_90;
    if (v2 < 1) {
        v3 = v2;
    } else {
        shadow_2 = (uint32_t)v2;
        v4 = (uint32_t)v2;
        do {
            v5 = v1->f0x8_32;
            local_88 = 0;
            *(uint32_u *)local_80 = v5;
            *(uint32_u *)&local_80[4] = v5;
            if (v5 < 1) {
                v6 = NULL;
                v7 = NULL;
            } else {
                v6 = (void *)sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
                local_88 = (uint64_t)v6;
                v7 = v6;
            }
            if (v5 != 0) {
                memcpy(v6, v1->f0x0_64, (int64_t)v5 << 1) /* likely */;
            }
            v8 = v5 != 0 ? v6 : (void *)&g_141a682c0;
            v9 = (struct s_1402fe990_33 *)sub_1402ec580(a1, v8, 0);
            if (v9 == NULL) {
                v10 = v4;
            } else {
                shadow_1 = a1->f0x58_32;
                a1->f0x58_32 = 1;
                local_78 = (uint64_t)v9;
                local_70 = 0;
                local_6c = 1;
                local_68 = (uint64_t)v9 + 16;
                local_60 = 0xffffffff;
                local_5c = 0;
                local_58 = 0;
                if (v9->f0x28_32 == 0) {
                    v11 = 0;
                    v12 = v9;
                } else {
                    sub_1402d86e0(&local_70);
                    v11 = local_5c;
                    v12 = (struct s_1402fe990_33 *)local_78;
                }
                local_50 = (uint64_t)v9;
                local_48 = (uint64_t)v9;
                *(uint64_u *)local_40 = 0;
                for (;;) {
                    if (v11 < 0 || v11 >= *(int32_u *)(local_68 + 24)) break;
                    v13 = (int64_t)v11 * 104;
                    v14 = v12->f0x0_64 + v13;
                    v15 = (void *)(v14 + 8);
                    if (*(uint32_u *)v15 == 0) {
                        v16 = (uint64_t)&g_141a682c0;
                    } else {
                        v16 = *(uint64_u *)v14;
                    }
                    v17 = wcsstr(v16, u" SoundNodeWave") /* likely */;
                    if (v17 == 0) goto continue_b24;
                    if (*(uint32_u *)v15 == 0) {
                        v18 = (uint64_t)&g_141a682c0;
                    } else {
                        v18 = *(uint64_u *)v14;
                    }
                    if ((uint32_t)((v17 - v18) >> 1) == -1) goto continue_b24;
                    v19 = v13 + v12->f0x0_64;
                    if (*(uint32_u *)(v19 + 8) == 0) {
                        v20 = (void *)&g_141a682c0;
                    } else {
                        v20 = *(ptr_u *)v19;
                    }
                    sub_1402ebcb0(a1, v20, v8);
                continue_b24:
                    local_60 = local_60 & ~local_6c;
                    sub_1402d86e0(&local_70);
                    v11 = local_5c;
                    v12 = (struct s_1402fe990_33 *)local_78;
                }
                if (*(uint32_u *)local_40 != 0 && *(uint32_u *)&local_40[4] != 0) {
                    v21 = (struct s_1402fe990_35 *)local_48;
                    sub_1402ea2e0(v21, v21->f0x8_32 - v21->f0x34_32, 1);
                }
                a1->f0x58_32 = shadow_1;
                v10 = shadow_2;
            }
            *(uint64_u *)local_80 = 0;
            if (v7 != NULL) {
                sub_140324820(v7) /* likely */;
                local_88 = 0;
            }
            v4 = v10 - 1;
            shadow_2 = v4;
            v1 = (void *)v1 + 16;
        } while (v10 != 1);
        v3 = *(uint32_u *)local_90;
        v1 = (struct s_1402fe990_32 *)local_98;
    }
    if (v3 >= 1) {
        v22 = v1;
        v23 = v3;
        do {
            v22->f0x8_64 = 0;
            v24 = v22->f0x0_64;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
                v22->f0x0_64 = 0;
            }
            v22 = (void *)v22 + 16;
            v23 = v23 - 1;
        } while (v23 != 0);
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return;
}
