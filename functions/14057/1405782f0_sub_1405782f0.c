/* sub_1405782f0 @ 0x1405782f0
 * 1525 bytes, 46 blocks, 301 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c62f0
 * calls:
 *   0x140578650 sub_1402ef3f0
 *   0x140578679 sub_1403963c0
 *   0x1405786ab sub_140324c10
 *   0x1405786cb memcpy (import)
 *   0x1405786e1 sub_1405782f0
 *   0x140578723 sub_1402ed320
 *   0x14057874b sub_1402edb20
 *   0x140578773 sub_1402edc70
 *   0x1405787f1 memset (import)
 *   0x1405787fb sub_14039e730
 *   0x140578822 sub_140324cb0
 *   0x140578837 sub_140324820
 *   0x140578850 sub_140593590
 *   0x140578875 sub_140593590
 *   0x140578888 sub_140569070
 *   0x14057889d sub_140324820
 *   0x1405788b3 sub_140324820
 *   0x1405788c5 __security_check_cookie
 * structure: 20 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141bfb690 u"BasedOn"
 *   0x141bfb6a0 u"SystemSettings based on: %s"
 *   0x141bfb6d8 u"MinimumSystemSettings.ini"
 *   0x141bfb710 u"%s%s"
 *   0x141bfb720 u"SystemSettingsTexturesDerp"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1422c2a60 g_1422c2a60 addr
 *   0x1422c2a78 g_1422c2a78 write 4
 *   0x1422c2aa8 g_1422c2aa8 write 4
 *   0x1422c2ad8 g_1422c2ad8 write 4
 *   0x1422c2b08 g_1422c2b08 write 4
 *   0x1422c2b38 g_1422c2b38 write 4
 *   0x1422c2b68 g_1422c2b68 write 4
 *   0x1422c2b98 g_1422c2b98 write 4
 *   0x1422c2bc8 g_1422c2bc8 write 4
 *   0x1422c2bf8 g_1422c2bf8 write 4
 *   0x1422c2c28 g_1422c2c28 write 4
 *   0x1422c2c58 g_1422c2c58 write 4
 *   0x1422c2c88 g_1422c2c88 write 4
 *   0x1422c2cb8 g_1422c2cb8 write 4
 *   (97 more)
 * interface:
 *   signature: void sub_1405782f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405782f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405782f0_1) == 16, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1405782f0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405782f0_32) == 28, "");

struct s_1405782f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405782f0_33) == 16, "");

struct s_1405782f0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405782f0_34) == 12, "");

// 0x1405782f0 sub_1405782f0 (1525 bytes)
// likely: that there is no result (heuristic)
void sub_1405782f0(void *a1, struct s_1405782f0_1 *a2, uint64_t a3, uint32_t a4)
{
    void *v1, *v8, *v10, *v11, *v20;
    int32_t v2, v3;
    uint64_t v4, v9, v15, v17, v18, v19, v21, v22;
    struct s_1405782f0_32 *v5;
    uint32_t v6, v7, v12, v13;
    struct s_1405782f0_33 *v14;
    struct s_1405782f0_34 *v16;
    uint64_t local_878;
    uint8_t local_870[8];
    uint64_t local_868;
    uint8_t local_860[8];
    uint64_t local_858;
    uint64_t local_850;
    uint8_t local_848[2048];

    local_858 = (uint64_t)a2;
    if (a4 == 0) {
        *(uint32_u *)&g_1422c2a78 = 0;
        *(uint32_u *)&g_1422c2aa8 = 0;
        *(uint32_u *)&g_1422c2ad8 = 0;
        *(uint32_u *)&g_1422c2b08 = 0;
        *(uint32_u *)&g_1422c2b38 = 0;
        *(uint32_u *)&g_1422c2b68 = 0;
        *(uint32_u *)&g_1422c2b98 = 0;
        *(uint32_u *)&g_1422c2bc8 = 0;
        *(uint32_u *)&g_1422c2bf8 = 0;
        *(uint32_u *)&g_1422c2c28 = 0;
        *(uint32_u *)&g_1422c2c58 = 0;
        *(uint32_u *)&g_1422c2c88 = 0;
        *(uint32_u *)&g_1422c2cb8 = 0;
        *(uint32_u *)&g_1422c2ce8 = 0;
        *(uint32_u *)&g_1422c2d18 = 0;
        *(uint32_u *)&g_1422c2d48 = 0;
        *(uint32_u *)&g_1422c2d78 = 0;
        *(uint32_u *)&g_1422c2da8 = 0;
        *(uint32_u *)&g_1422c2dd8 = 0;
        *(uint32_u *)&g_1422c2e08 = 0;
        *(uint32_u *)&g_1422c2e38 = 0;
        *(uint32_u *)&g_1422c2e68 = 0;
        *(uint32_u *)&g_1422c2e98 = 0;
        *(uint32_u *)&g_1422c2ec8 = 0;
        *(uint32_u *)&g_1422c2ef8 = 0;
        *(uint32_u *)&g_1422c2f28 = 0;
        *(uint32_u *)&g_1422c2f58 = 0;
        *(uint32_u *)&g_1422c2f88 = 0;
        *(uint32_u *)&g_1422c2fb8 = 0;
        *(uint32_u *)&g_1422c2fe8 = 0;
        *(uint32_u *)&g_1422c3018 = 0;
        *(uint32_u *)&g_1422c3048 = 0;
        *(uint32_u *)&g_1422c3078 = 0;
        *(uint32_u *)&g_1422c30a8 = 0;
        *(uint32_u *)&g_1422c30d8 = 0;
        *(uint32_u *)&g_1422c3108 = 0;
        *(uint32_u *)&g_1422c3138 = 0;
        *(uint32_u *)&g_1422c3168 = 0;
        *(uint32_u *)&g_1422c3198 = 0;
        *(uint32_u *)&g_1422c31c8 = 0;
        *(uint32_u *)&g_1422c31f8 = 0;
        *(uint32_u *)&g_1422c3228 = 0;
        *(uint32_u *)&g_1422c3258 = 0;
        *(uint32_u *)&g_1422c3288 = 0;
        *(uint32_u *)&g_1422c32b8 = 0;
        *(uint32_u *)&g_1422c32e8 = 0;
        *(uint32_u *)&g_1422c3318 = 0;
        *(uint32_u *)&g_1422c3348 = 0;
        *(uint32_u *)&g_1422c3378 = 0;
        *(uint32_u *)&g_1422c33a8 = 0;
        *(uint32_u *)&g_1422c33d8 = 0;
        *(uint32_u *)&g_1422c3408 = 0;
        *(uint32_u *)&g_1422c3438 = 0;
        *(uint32_u *)&g_1422c3468 = 0;
        *(uint32_u *)&g_1422c3498 = 0;
        *(uint32_u *)&g_1422c34c8 = 0;
        *(uint32_u *)&g_1422c34f8 = 0;
        *(uint32_u *)&g_1422c3528 = 0;
        *(uint32_u *)&g_1422c3558 = 0;
        *(uint32_u *)&g_1422c3588 = 0;
        *(uint32_u *)&g_1422c35b8 = 0;
        *(uint32_u *)&g_1422c35e8 = 0;
        *(uint32_u *)&g_1422c3618 = 0;
        *(uint32_u *)&g_1422c3648 = 0;
        *(uint32_u *)&g_1422c3678 = 0;
        *(uint32_u *)&g_1422c36a8 = 0;
        *(uint32_u *)&g_1422c36d8 = 0;
        *(uint32_u *)&g_1422c3708 = 0;
        *(uint32_u *)&g_1422c3738 = 0;
        *(uint32_u *)&g_1422c3768 = 0;
        *(uint32_u *)&g_1422c3798 = 0;
        *(uint32_u *)&g_1422c37c8 = 0;
        *(uint32_u *)&g_1422c37f8 = 0;
        *(uint32_u *)&g_1422c3828 = 0;
        *(uint32_u *)&g_1422c3858 = 0;
        *(uint32_u *)&g_1422c3888 = 0;
        *(uint32_u *)&g_1422c38b8 = 0;
        *(uint32_u *)&g_1422c38e8 = 0;
        *(uint32_u *)&g_1422c3918 = 0;
        *(uint32_u *)&g_1422c3948 = 0;
        *(uint32_u *)&g_1422c3978 = 0;
        *(uint32_u *)&g_1422c39a8 = 0;
        *(uint32_u *)&g_1422c39d8 = 0;
        *(uint32_u *)&g_1422c3a08 = 0;
        *(uint32_u *)&g_1422c3a38 = 0;
        *(uint32_u *)&g_1422c3a68 = 0;
        *(uint32_u *)&g_1422c3a98 = 0;
        *(uint32_u *)&g_1422c3ac8 = 0;
        *(uint32_u *)&g_1422c3af8 = 0;
        *(uint32_u *)&g_1422c3b28 = 0;
        *(uint32_u *)&g_1422c3b58 = 0;
        *(uint32_u *)&g_1422c3b88 = 0;
        *(uint32_u *)&g_1422c3bb8 = 0;
        *(uint32_u *)&g_1422c3be8 = 0;
        *(uint32_u *)&g_1422c3c18 = 0;
        *(uint32_u *)&g_1422c3c48 = 0;
        *(uint32_u *)&g_1422c3c78 = 0;
        *(uint32_u *)&g_1422c3ca8 = 0;
        *(uint32_u *)&g_1422c3cd8 = 0;
        *(uint32_u *)&g_1422c3d08 = 0;
        *(uint32_u *)&g_1422c3d38 = 0;
        *(uint32_u *)&g_1422c3d68 = 0;
        *(uint32_u *)&g_1422c3d98 = 0;
        *(uint32_u *)&g_1422c3dc8 = 0;
        *(uint32_u *)&g_1422c3df8 = 0;
    }
    local_878 = 0;
    *(uint64_u *)local_870 = 0;
    if (a2->f0x8_32 == 0) {
        v1 = (void *)&g_141a682c0;
    } else {
        v1 = (void *)a2->f0x0_64;
    }
    if ((uint32_t)sub_1402ef3f0(*(uint64_u *)&g_1423b0d78, v1, u"BasedOn", &local_878, a3) != 0) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"SystemSettings based on: %s", *(uint32_u *)local_870 != 0 ? local_878 : (uint64_t)&g_141a682c0) /* likely */;
        local_850 = (uint64_t)&local_868;
        local_868 = 0;
        v2 = *(uint32_u *)local_870;
        *(uint32_u *)local_860 = v2;
        *(uint32_u *)&local_860[4] = v2;
        if (v2 < 1) {
            v3 = v2;
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_868 = v4;
            v3 = *(uint32_u *)local_860;
        }
        if (v3 != 0) {
            memcpy(v4, local_878, (int64_t)v3 << 1) /* likely */;
        }
        sub_1405782f0(a1, &local_868, a3, 1) /* likely */;
    }
    v5 = (struct s_1405782f0_32 *)&g_1422c2a60;
    v6 = 0;
    do {
        v7 = *(uint32_u *)((void *)v5 - 16);
        if (v7 == 2) {
            if (a2->f0x8_32 == 0) {
                v8 = (void *)&g_141a682c0;
            } else {
                v8 = (void *)a2->f0x0_64;
            }
            v9 = sub_1402edc70(*(uint64_u *)&g_1423b0d78, v8, *(uint64_u *)((void *)v5 - 8), v5->f0x0_64, a3);
        } else if (v7 == 4) {
            if (a2->f0x8_32 == 0) {
                v10 = (void *)&g_141a682c0;
            } else {
                v10 = (void *)a2->f0x0_64;
            }
            v9 = sub_1402edb20(*(uint64_u *)&g_1423b0d78, v10, *(uint64_u *)((void *)v5 - 8), v5->f0x0_64, a3);
        } else {
            if (v7 != 5) goto continue_b28;
            if (a2->f0x8_32 == 0) {
                v11 = (void *)&g_141a682c0;
            } else {
                v11 = (void *)a2->f0x0_64;
            }
            v9 = sub_1402ed320(*(uint64_u *)&g_1423b0d78, v11, *(uint64_u *)((void *)v5 - 8), v5->f0x0_64, a3);
        }
        v5->f0x18_32 = v5->f0x18_32 | (uint32_t)v9;
    continue_b28:
        v12 = v6 + 1;
        v5 = (void *)v5 + 48;
        v6 = v12;
    } while (v6 < 105);
    v13 = *(uint32_u *)&g_1424f79d8;
    if (((uint8_t)v13 & 1) == 0) {
        *(uint32_u *)&g_1424f79d8 = v13 | 1;
        v14 = (struct s_1405782f0_33 *)&g_1424f7728;
        v15 = 29;
        do {
            *(uint32_u *)((void *)v14 - 8) = 0;
            *(uint64_u *)((void *)v14 - 4) = 12;
            v14->f0x4_32 = 3;
            v14->f0x8_32 = 0xffffffff;
            v14->f0xc_32 = 1;
            v14 = (void *)v14 + 24;
            v15 = v15 - 1;
        } while (v15 != 0);
    }
    if (*(uint32_u *)&g_1424f771c == 0) {
        memset(local_848, 0, 2048) /* likely */;
        v16 = (struct s_1405782f0_34 *)sub_14039e730(&local_868);
        if (v16->f0x8_32 == 0) {
            v17 = (uint64_t)&g_141a682c0;
        } else {
            v17 = v16->f0x0_64;
        }
        sub_140324cb0(local_848, u"%s%s", v17, u"MinimumSystemSettings.ini") /* likely */;
        *(uint64_u *)local_860 = 0;
        v18 = local_868;
        if (v18 != 0) {
            sub_140324820(v18) /* likely */;
        }
        sub_140593590(&g_1424f7720, local_848, u"SystemSettingsTexturesDerp");
        *(uint32_u *)&g_1424f771c = 1;
    }
    if (a2->f0x8_32 == 0) {
        v19 = (uint64_t)&g_141a682c0;
    } else {
        v19 = a2->f0x0_64;
    }
    v20 = a1 + 372;
    sub_140593590(v20, a3, v19);
    sub_140569070(v20, &g_1424f7720);
    *(uint64_u *)local_870 = 0;
    v21 = local_878;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
        local_878 = 0;
    }
    a2->f0x8_64 = 0;
    v22 = a2->f0x0_64;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        a2->f0x0_64 = 0;
    }
    return;
}
