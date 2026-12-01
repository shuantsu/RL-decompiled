/* sub_14061a730 @ 0x14061a730
 * 743 bytes, 28 blocks, 169 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061a756 sub_14038f5c0
 *   0x14061a80a sub_1402d7bd0
 *   0x14061a833 sub_140324c10
 *   0x14061a870 (indirect)
 *   0x14061a8d4 sub_1406079c0
 *   0x14061a8ff sub_1406079c0
 *   0x14061a92c sub_1403a6150
 *   0x14061a948 (indirect)
 *   0x14061a977 sub_140324820
 *   0x14061a99d sub_140324820
 *   0x14061a9ac sub_1402d34a0
 *   0x14061a9b3 sub_14093bd90
 *   0x14061a9f3 sub_14093ec80
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c3fec0 u"OnQueueSubtitles"
 * globals:
 *   0x1424fb360 g_1424fb360 read|write 4
 * interface:
 *   signature: i64@rax sub_14061a730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14061a730_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[184];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[15];
    uint64_t f0xd0_64; /* pointer */
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[256];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[276];
    uint64_t f0x2f8_64; /* struct s_14061a730_1 * */
    uint64_t f0x300_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061a730_1) == 776, "");

struct class_141c49ad8; /* likely: a class, its layout is in types.h; fields used here: f0x7c_32, f0xa0_32, f0x470_32 */

struct s_14061a730_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14061a730_1 * */
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint64_t f0x34_64;
    uint64_t f0x3c_64;
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint64_t f0x54_64;
    uint64_t f0x5c_64;
    uint64_t f0x64_64;
    uint64_t f0x6c_64;
    uint64_t f0x74_64;
    uint64_t f0x7c_64;
    uint64_t f0x84_64;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061a730_16) == 160, "");

struct s_14061a730_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061a730_32) == 8, "");

struct s_14093ec80_0; /* likely: accessed elsewhere (types.h) */

// 0x14061a730 sub_14061a730 (743 bytes)
// likely: the result (heuristic)
struct s_14061a730_16 *sub_14061a730(struct class_141c49ad8 *a1, struct s_14061a730_1 *a2, uint64_t a3)
{
    struct s_14061a730_16 *v1;
    uint32_t v2, v8, v13, v14;
    int32_t v3, v4, v5, v16;
    uint64_t v6, v7, v15, v17, v18, v19, v20, v21;
    struct s_14061a730_1 *v9;
    void *v10, *v11;
    struct s_14093ec80_0 *v12;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (struct s_14061a730_16 *)sub_14038f5c0(160) /* likely */;
    shadow_1 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_64 = 0;
        v1->f0x10_64 = (uint64_t)a2;
        v1->f0x18_32 = 0;
        v1->f0x1c_64 = 0x3f800000;
        v1->f0x24_64 = 0;
        v1->f0x2c_64 = 0;
        v1->f0x34_64 = 0;
        v1->f0x3c_64 = 0;
        v1->f0x44_64 = 0;
        v1->f0x4c_64 = 0;
        v1->f0x54_64 = 0;
        v1->f0x5c_64 = 0;
        v1->f0x64_64 = 1;
        v1->f0x6c_64 = 0x3f800000;
        v1->f0x74_64 = 0;
        v1->f0x7c_64 = 0;
        v1->f0x84_64 = 0;
        v1->f0x8c_32 = 0;
        v2 = *(uint32_u *)&g_1424fb360 + 1;
        *(uint32_u *)&g_1424fb360 = v2;
        v1->f0x90_32 = v2;
    }
    v1->f0x98_64 = a3;
    v3 = a2->f0xd8_32;
    v4 = v3 + 1;
    a2->f0xd8_32 = v4;
    v5 = a2->f0xdc_32;
    if (v4 > v5) {
        v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 8);
        a2->f0xdc_32 = v6;
        v7 = a2->f0xd0_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            a2->f0xd0_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a2->f0xd0_64 + ((int64_t)v3 << 3)) = v1;
    if (a2 == NULL) {
        v8 = 0;
    } else if (a2->f0x300_64 == 0) {
        v8 = 0;
    } else {
        v9 = (struct s_14061a730_1 *)a2->f0x2f8_64;
        if (v9 == NULL) {
            v10 = (void *)a2->f0x0_64;
            v9 = a2;
        } else {
            v10 = (void *)v9->f0x0_64;
        }
        if ((uint32_t)((fn_t)*(uint64_u *)(v10 + 112))(v9) /* likely */ == 0) {
            v8 = 1;
        } else {
            v8 = 0;
        }
    }
    if ((a2->f0xc0_8 & 0x40) != 0 && v8 == 0) {
        return v1;
    }
    v11 = (void *)a1 + 1128;
    if ((int32_t)a1->f0x470_32 < 1) {
        return v1;
    }
    if (v8 == 0) {
        v12 = (struct s_14093ec80_0 *)sub_14093bd90();
        v13 = a1->f0x7c_32;
        sub_14093ec80(v12, v1, a2->f0x1e0_32, (v13 >> 6) & 1, (v13 >> 7) & 1, a1->f0xa0_32, v11);
    } else {
        v14 = a1->f0xa0_32;
        shadow_1 = (uint64_t)&local_68;
        local_68 = 0;
        local_60 = 0;
        sub_1406079c0(&local_68, v11);
        shadow_1 = (uint64_t)&local_68;
        local_58 = 0;
        *(uint64_u *)local_50 = 0;
        sub_1406079c0(&local_58, &local_68);
        local_48 = v14;
        v15 = *(uint64_u *)(a2->f0x0_64 + 552);
        ((fn_t)v15)(a2, *(uint64_u *)sub_1403a6150(shadow_2, u"OnQueueSubtitles", 1), (void *)a2 + 760, &local_58, 0) /* likely */;
        v16 = *(uint32_u *)local_50;
        if (v16 >= 1) {
            v17 = 0;
            v18 = v16;
            do {
                v19 = v17 + local_58;
                *(uint64_u *)(v19 + 8) = 0;
                v20 = *(uint64_u *)v19;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                    *(uint64_u *)v19 = 0;
                }
                v17 = v17 + 24;
                v18 = v18 - 1;
            } while (v18 != 0);
        }
        *(uint64_u *)local_50 = 0;
        v21 = local_58;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
            local_58 = 0;
        }
        sub_1402d34a0(&local_68);
    }
    return v1;
}
