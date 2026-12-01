/* setIMECompositionStringStyle @ 0x1414c13a0
 * name: setIMECompositionStringStyle (registration table, likely)
 * registered (likely) as "setIMECompositionStringStyle" in the table at 0x142017f40 (14 entries)
 * 692 bytes, 28 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c13d9 (indirect)
 *   0x1414c13f2 sub_1414ff050
 *   0x1414c140b (indirect)
 *   0x1414c14a6 sub_141533860
 *   0x1414c14af sub_1414f3920
 *   0x1414c14cc sub_1414f5cf0
 *   0x1414c15be sub_141513e80
 *   0x1414c15f3 sub_141523e60
 *   0x1414c160a sub_1413c5580
 *   0x1414c1621 sub_14151f780
 *   0x1414c1645 __security_check_cookie
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 * interface:
 *   signature: i64@rax setIMECompositionStringStyle(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c13a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414c13a0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c13a0_0) == 64, "");

struct s_1414c13a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c13a0_32) == 28, "");

struct s_1414c13a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c13a0_33) == 52, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c13a0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c13a0_34) == 81, "");

struct s_1414c13a0_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c13a0_35) == 13, "");

struct s_1414c13a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c13a0_36) == 28, "");

// 0x1414c13a0 setIMECompositionStringStyle (692 bytes)
// likely: the result (heuristic)
uint64_t setIMECompositionStringStyle(struct s_1414c13a0_0 *a1)
{
    void *v1, *v2, *v7;
    uint64_t v3, v15, v16, v19, v21;
    struct s_1414c13a0_32 *v4;
    uint32_t v5, v6, v8, v9, v11, v24, v25;
    struct s_1414c13a0_33 *v10;
    struct s_141533860_0 *v12;
    int32_t v13;
    struct s_1414c13a0_34 *v14;
    uint8_t v17, v18, v22;
    struct s_1414c13a0_35 *v20;
    struct s_1414c13a0_36 *v23;
    uint8_t local_d8[48];
    uint64_t local_a8;
    uint8_t local_a0[24];
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint8_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint8_t local_60[4];
    uint8_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint8_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint8_t local_3c;
    uint8_t local_38;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_d8;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 4) {
        v2 = (void *)a1->f0x10_64;
        v3 = VCALL(v2, 2)(v2) /* likely */;
        if ((uint32_t)v3 != 13) {
            return v3;
        }
        v3 = a1->f0x10_64;
        v4 = (struct s_1414c13a0_32 *)(v3 == 0 ? 0 : v3 - 32);
        if (v4 == NULL) {
            return v3;
        }
        v5 = v4->f0x18_32;
        v6 = (v5 + 1) & 0x8fffffff;
        v4->f0x18_32 = v6;
        v3 = v6;
    } else {
        v7 = (void *)a1->f0x10_64;
        v4 = (struct s_1414c13a0_32 *)sub_1414ff050(v7 == NULL ? 0 : (uint64_t)v7 - 8);
        if (v4 == NULL) {
            v3 = (uint64_t)v4;
        } else {
            v8 = v4->f0x18_32;
            v9 = (v8 + 1) & 0x8fffffff;
            v4->f0x18_32 = v9;
            v3 = v9;
        }
    }
    if (v4 != NULL) {
        if ((int32_t)a1->f0x38_32 >= 1) {
            v10 = (struct s_1414c13a0_33 *)a1->f0x30_64;
            v11 = a1->f0x3c_32;
            if (v11 > (v10->f0x30_32 << 5) - 32 + (uint32_t)((v10->f0x8_64 - v10->f0x10_64) >> 5)) {
                v12 = NULL;
            } else {
                v12 = (struct s_141533860_0 *)(((uint64_t)(v11 & 0x1f) << 5) + *(uint64_u *)(v10->f0x28_64 + ((uint64_t)v11 >> 5 << 3)));
            }
            sub_141533860(v12, &local_a8, v10, 0xffffffff, 0);
            v13 = (uint32_t)sub_1414f3920(&local_a8);
            if (v13 <= 4) {
                v14 = (struct s_1414c13a0_34 *)sub_1414f5cf0(v4);
                v15 = (uint64_t)&local_84;
                v16 = 5;
                do {
                    *(uint64_u *)v15 = 0;
                    *(uint32_u *)(v15 - 4) = 0;
                    *(uint8_t *)(v15 + 8) = 0;
                    v15 = v15 + 16;
                    v16 = v16 - 1;
                } while (v16 != 0);
                local_38 = 0;
                if (v14 == NULL) {
                    v17 = 0;
                } else {
                    v18 = v14->f0x50_8;
                    local_88 = v14->f0x0_32;
                    local_84 = v14->f0x4_32;
                    local_80 = v14->f0x8_32;
                    local_7c = v14->f0xc_8;
                    local_78 = v14->f0x10_32;
                    local_74 = v14->f0x14_32;
                    local_70 = v14->f0x18_32;
                    local_6c = v14->f0x1c_8;
                    local_68 = v14->f0x20_32;
                    local_64 = v14->f0x24_32;
                    *(uint32_u *)local_60 = v14->f0x28_32;
                    local_5c = v14->f0x2c_8;
                    local_58 = v14->f0x30_32;
                    local_54 = v14->f0x34_32;
                    local_50 = v14->f0x38_32;
                    local_4c = v14->f0x3c_8;
                    local_48 = v14->f0x40_32;
                    local_44 = v14->f0x44_32;
                    local_40 = v14->f0x48_32;
                    local_3c = v14->f0x4c_8;
                    local_38 = v18;
                    v17 = v18;
                }
                v19 = (int64_t)v13 << 4;
                v20 = (struct s_1414c13a0_35 *)sub_141513e80(local_a0, a1, 1, (void *)&local_88 + v19);
                local_38 = v17 | ((uint32_t)1 << ((uint32_t)v13 & 0x1f));
                v21 = (uint64_t)&local_60[1] + v19;
                *(uint32_u *)(v21 - 41) = v20->f0x0_32;
                *(uint32_u *)(v21 - 37) = v20->f0x4_32;
                v22 = v20->f0xc_8;
                *(uint32_u *)(v21 - 33) = v20->f0x8_32;
                *(uint8_t *)(v21 - 29) = v22;
                sub_141523e60(v4, &local_88);
            }
            v23 = (struct s_1414c13a0_36 *)local_a8;
            v24 = v23->f0x18_32;
            v23->f0x18_32 = v24 - 1;
            if (v24 == 1) {
                sub_1413c5580(v23);
            }
        }
        v25 = v4->f0x18_32;
        if ((v25 & 0x3ffffff) == 0) {
            v3 = v25;
        } else {
            v4->f0x18_32 = v25 - 1;
            v3 = sub_14151f780(v4);
        }
    }
    return v3;
}
