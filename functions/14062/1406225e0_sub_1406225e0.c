/* sub_1406225e0 @ 0x1406225e0
 * 753 bytes, 34 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062263d sub_1402d86e0
 *   0x1406226a3 sub_14060db10
 *   0x1406226f1 sub_140629a70
 *   0x140622706 sub_14060f270
 *   0x14062276f sub_1402d86e0
 *   0x140622798 sub_1402e9ed0
 *   0x140622889 sub_140624d20
 *   0x1406228b0 sub_1403963c0
 * structure: 16 ifs, 0 switches, 3 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3dba0 u"Couldn't find Master sound class! This class is required for..."
 * globals:
 *   0x1423b8e70 g_1423b8e70 read 8
 * interface:
 *   signature: void sub_1406225e0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406225e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64; /* pointer */
    uint8_t _pad_0x168[32];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[20];
    uint64_t f0x1a0_64;
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[164];
    uint64_t f0x250_64; /* pointer */
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[40];
    uint32_t f0x284_32;
    uint8_t _pad_0x288[8];
    uint64_t f0x290_64;
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406225e0_0) == 668, "");

struct s_1406225e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406225e0_32) == 28, "");

struct s_1406225e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406225e0_33) == 48, "");

struct s_1406225e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406225e0_34) == 56, "");

struct s_140624d20_1; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1406225e0 sub_1406225e0 (753 bytes)
// likely: that there is no result (heuristic)
void sub_1406225e0(struct s_1406225e0_0 *a1)
{
    int32_t v1, v7, v18, v27;
    uint64_t v2, v8, v9, v10, v14, v17, v22, v23, v26;
    void *v3, *v16, *v19, *v25, *v29;
    uint128_t v4;
    struct s_1406225e0_33 *v5;
    uint32_t v6, v12, v15, v20, v21, v24, v28;
    struct s_1406225e0_34 *v11;
    struct s_140624d20_1 *v13;
    uint64_t local_b8;
    uint32_t local_b0;
    uint32_t local_ac;
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint32_t local_78;
    uint64_t local_70;
    uint8_t local_68[16];
    uint8_t local_58[40];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_b8 = (uint64_t)&a1->f0x160_64;
    local_b0 = 0;
    local_ac = 1;
    local_a8 = (uint64_t)a1 + 368;
    local_a0 = 0xffffffff;
    local_9c = 0;
    local_98 = 0;
    if (a1->f0x188_32 == 0) {
        v1 = 0;
    } else {
        sub_1402d86e0(&local_b0);
        v1 = local_9c;
    }
    local_90 = (uint64_t)&a1->f0x160_64;
    local_88 = (uint64_t)&a1->f0x160_64;
    *(uint64_u *)local_80 = 0;
    for (;;) {
        if (v1 < 0 || v1 >= *(int32_u *)(local_a8 + 24)) break;
        v2 = *(uint64_u *)local_b8 + (int64_t)v1 * 24;
        *(uint64_u *)local_58 = *(uint64_u *)v2;
        v3 = *(ptr_u *)(v2 + 8);
        *(uint128_u *)&local_58[8] = *(uint128_u *)(v3 + 96);
        v4 = *(uint128_u *)(v3 + 112);
        *(uint128_u *)local_68 = v4;
        *(uint128_u *)&local_58[24] = v4;
        sub_14060db10((void *)a1 + 592, &local_78);
        v5 = (struct s_1406225e0_33 *)local_70;
        if (v5 != NULL) {
            *(uint128_u *)v5 = *(uint128_u *)local_58;
            *(uint128_u *)((void *)v5 + 16) = *(uint128_u *)&local_58[16];
            v5->f0x20_64 = *(uint64_u *)&local_68[8];
            v5->f0x28_32 = 0xffffffff;
        }
        *(uint32_u *)shadow_0 = local_78;
        v6 = v5->f0x0_32;
        if ((uint8_t)sub_140629a70((void *)a1 + 592, v6, v5, shadow_0, 0) != 0) goto continue_b11;
        if ((uint32_t)sub_14060f270((void *)a1 + 592, a1->f0x258_32 - a1->f0x284_32, 0) == 0) {
            v7 = (a1->f0x298_32 - 1) & v6;
            v5->f0x2c_32 = v7;
            v8 = (uint64_t)a1 + 648;
            v9 = a1->f0x290_64;
            v5->f0x28_32 = *(uint32_u *)(((v9 == 0 ? v8 : 0) | v9) + ((((int64_t)(int32_t)a1->f0x298_32 - 1) & v7) << 2));
            v10 = a1->f0x290_64;
            *(uint32_u *)(((v10 == 0 ? v8 : 0) | v10) + ((((int64_t)(int32_t)a1->f0x298_32 - 1) & v7) << 2)) = *(uint32_u *)shadow_0;
        }
    continue_b11:
        local_a0 = local_a0 & ~local_ac;
        sub_1402d86e0(&local_b0);
        v1 = local_9c;
    }
    if (*(uint32_u *)local_80 != 0 && *(uint32_u *)&local_80[4] != 0) {
        v11 = (struct s_1406225e0_34 *)local_88;
        sub_1402e9ed0(v11, v11->f0x8_32 - v11->f0x34_32, 1);
    }
    *(uint64_u *)shadow_0 = 860;
    v12 = a1->f0x1a8_32;
    if (v12 == 0) {
        v13 = NULL;
    } else {
        v14 = a1->f0x1a0_64;
        v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)a1 + 408 : 0) | v14) + ((uint64_t)((v12 - 1) & 0x35c) << 2));
        if (v15 == -1) {
            v13 = NULL;
        } else {
            v16 = (void *)a1->f0x160_64;
            v17 = *(uint64_u *)shadow_0;
            v18 = v15;
            for (;;) {
                v19 = v16 + (int64_t)v18 * 24;
                if (*(uint64_u *)v19 == v17) break;
                v20 = *(uint32_u *)(v19 + 16);
                if (v20 == -1) {
                    v13 = NULL;
                    goto L_b21;
                }
                v18 = v20;
            }
            if (v19 == NULL) {
                v13 = NULL;
            } else {
                v13 = *(ptr_u *)(v19 + 8);
            }
        }
    }
L_b21:
    *(uint64_u *)shadow_0 = 860;
    v21 = a1->f0x298_32;
    if (v21 == 0) {
        v22 = 0;
    } else {
        v23 = a1->f0x290_64;
        v24 = *(uint32_u *)(((v23 == 0 ? (uint64_t)a1 + 648 : 0) | v23) + ((uint64_t)((v21 - 1) & 0x35c) << 2));
        if (v24 == -1) {
            v22 = 0;
        } else {
            v25 = (void *)a1->f0x250_64;
            v26 = *(uint64_u *)shadow_0;
            v27 = v24;
            for (;;) {
                v22 = (int64_t)v27 * 48 + (uint64_t)v25;
                if (*(uint64_u *)v22 == v26) break;
                v28 = *(uint32_u *)(v22 + 40);
                if (v28 == -1) {
                    v22 = 0;
                    break;
                }
                v27 = v28;
            }
        }
    }
    v29 = (void *)(v22 == 0 ? 0 : v22 + 8);
    if (v13 == NULL || v29 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Couldn't find Master sound class! This class is required for the audio sound mode system to function!", v29, v13) /* likely */;
    } else {
        sub_140624d20(a1, v13, v29);
    }
    return;
}
