/* sub_1402eccd0 @ 0x1402eccd0
 * 489 bytes, 35 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ecd39 sub_1402d86e0
 *   0x1402ecd84 _wcsicmp (import)
 *   0x1402ecdb0 sub_1402ff5f0
 *   0x1402ecdc1 sub_1402d86e0
 *   0x1402ecdeb sub_1402e9ac0
 *   0x1402ece14 sub_140396550
 *   0x1402ece2d wcslen (import)
 *   0x1402ece52 sub_140324c10
 *   0x1402ece6e memcpy (import)
 *   0x1402ece7b sub_1402f58f0
 *   0x1402ece89 sub_140324820
 *   0x1402ece96 sub_1402eb6f0
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a692c0 u"Tried to flush the config cache and read it back in, but Fil..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_1402eccd0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402eccd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eccd0_0) == 92, "");

struct s_1402eccd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eccd0_32) == 8, "");

struct s_1402eccd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eccd0_33) == 28, "");

struct s_1402eccd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402eccd0_34) == 56, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x1402eccd0 sub_1402eccd0 (489 bytes)
// likely: that there is no result (heuristic)
void sub_1402eccd0(struct s_1402eccd0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1402eccd0_32 *v1, *v3;
    int32_t v2;
    uint64_t v4, v5, v6, v7, v9, v12, v13;
    void *v8, *v10;
    struct s_1402eccd0_34 *v11;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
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

    v1 = (void *)a1 + 8;
    if (a1->f0x58_32 == 0) {
        local_68 = (uint64_t)v1;
        local_60 = 0;
        local_5c = 1;
        local_58 = (uint64_t)a1 + 24;
        local_50 = 0xffffffff;
        local_4c = 0;
        local_48 = 0;
        if (a1->f0x30_32 == 0) {
            v2 = 0;
            v3 = v1;
        } else {
            sub_1402d86e0(&local_60);
            v2 = local_4c;
            v3 = (struct s_1402eccd0_32 *)local_68;
        }
        local_40 = (uint64_t)v1;
        local_38 = (uint64_t)v1;
        *(uint64_u *)local_30 = 0;
        for (;;) {
            if (v2 < 0) break;
            if (v2 >= *(int32_u *)(local_58 + 24)) break;
            v4 = v2;
            if (a3 != NULL) {
                v5 = v4 * 120 + v3->f0x0_64;
                if (*(uint32_u *)(v5 + 8) == 0) {
                    v6 = (uint64_t)&g_141a682c0;
                } else {
                    v6 = *(uint64_u *)v5;
                }
                if ((uint32_t)_wcsicmp(v6, a3) /* likely */ != 0) goto continue_b15;
            }
            v7 = v4 * 120;
            v8 = (void *)v3->f0x0_64;
            v9 = v7 + (uint64_t)v8;
            if (*(uint32_u *)(v9 + 8) == 0) {
                v10 = (void *)&g_141a682c0;
            } else {
                v10 = *(ptr_u *)v9;
            }
            sub_1402ff5f0(v8 + 16 + v7, v10);
        continue_b15:
            local_50 = local_50 & ~local_5c;
            sub_1402d86e0(&local_60);
            v2 = local_4c;
            v3 = (struct s_1402eccd0_32 *)local_68;
        }
        if (*(uint32_u *)local_30 != 0 && *(uint32_u *)&local_30[4] != 0) {
            v11 = (struct s_1402eccd0_34 *)local_38;
            sub_1402e9ac0(v11, v11->f0x8_32 - v11->f0x34_32, 1);
        }
    }
    if (a2 == 0) {
        return;
    }
    if (a1->f0x58_32 == 0) {
        if (a3 == NULL) {
            sub_1402eb6f0(v1, 0);
        } else {
            if (*(uint16_u *)a3 == 0) {
                v12 = 0;
            } else {
                v12 = (uint32_t)(wcslen(a3) /* likely */ + 1);
            }
            local_78 = 0;
            local_70 = v12;
            local_6c = v12;
            if ((int32_t)v12 < 1) {
                v13 = 0;
            } else {
                v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
                local_78 = v13;
            }
            if ((uint32_t)v12 != 0) {
                memcpy(v13, a3, (int64_t)(int32_t)v12 << 1) /* likely */;
            }
            sub_1402f58f0(v1, &local_78);
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
            }
        }
    } else {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 767, u"Tried to flush the config cache and read it back in, but File Operations are disabled!!") /* likely */;
    }
    return;
}
