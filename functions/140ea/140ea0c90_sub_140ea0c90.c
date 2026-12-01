/* sub_140ea0c90 @ 0x140ea0c90
 * 634 bytes, 26 blocks, 176 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ea0e08 sub_1403a6150
 *   0x140ea0e31 sub_1403c4d50
 *   0x140ea0e55 (indirect)
 *   0x140ea0e67 sub_140324820
 *   0x140ea0e88 sub_1402d7bd0
 *   0x140ea0ea8 sub_140324c10
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x142516e70 g_142516e70 read 8
 *   0x142516ea8 g_142516ea8 addr
 *   0x142516eb0 g_142516eb0 read 8
 *   0x142516eb8 g_142516eb8 read 8
 * interface:
 *   signature: i64@rax sub_140ea0c90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ea0c90_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0c90_0) == 16, "");

struct s_140ea0c90_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0c90_1) == 12, "");

struct s_140ea0c90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[348];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0c90_32) == 412, "");

struct s_140ea0c90_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0c90_33) == 8, "");

struct s_140ea0c90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ea0c90_34) == 12, "");

// 0x140ea0c90 sub_140ea0c90 (634 bytes)
// likely: the result (heuristic)
struct s_140ea0c90_0 *sub_140ea0c90(struct s_140ea0c90_0 *a1, struct s_140ea0c90_1 *a2)
{
    void *v1, *v2, *v5, *v7;
    int32_t v3, v16, v24, v25, v26;
    uint64_t v4, v18, v20, v22, v23, v27, v28, v29;
    struct s_140ea0c90_32 *v6;
    uint32_t v8, v9, v10, v11, v12, v13, v14, v15, v17;
    struct s_140ea0c90_33 *v19;
    struct s_140ea0c90_34 *v21;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)a1;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    v1 = (void *)a2->f0x0_64;
    v2 = v1 + ((int64_t)(int32_t)a2->f0x8_32 << 3);
    if (v1 == v2) {
        return a1;
    }
    v3 = *(uint64_u *)&g_142516eb8;
    v4 = *(uint64_u *)&g_142516eb0;
    v5 = *(ptr_u *)&g_142516e70;
    do {
        v6 = *(ptr_u *)v1;
        if (v6 == NULL) goto continue_b24;
        if ((int32_t)v6->f0x198_32 < 1) goto continue_b24;
        if (v3 == 0) {
            v7 = NULL;
        } else {
            v8 = ((uint32_t)(uint64_t)v6 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)v6);
            v9 = -(uint32_t)(v8 + (uint64_t)v6) ^ (v8 >> 13);
            v10 = ((uint32_t)(uint64_t)v6 - v9 - v8) ^ (v9 >> 12);
            v11 = (v8 - v10 - v9) ^ (v10 << 16);
            v12 = (v9 - v10 - v11) ^ (v11 >> 5);
            v13 = (v10 - v12 - v11) ^ (v12 >> 3);
            v14 = (v11 - v13 - v12) ^ (v13 << 10);
            v15 = *(uint32_u *)(((v4 == 0 ? (uint64_t)&g_142516ea8 : 0) | v4) + ((((int32_t)(v12 - v14 - v13) ^ ((uint64_t)v14 >> 15)) & ((int64_t)v3 - 1)) << 2));
            if (v15 == -1) {
                v7 = NULL;
            } else {
                v16 = v15;
                for (;;) {
                    v7 = v5 + (int64_t)v16 * 24;
                    if (*(uint64_u *)v7 == (uint64_t)v6) break;
                    v17 = *(uint32_u *)(v7 + 16);
                    if (v17 == -1) {
                        v7 = NULL;
                        break;
                    }
                    v16 = v17;
                }
            }
        }
        v18 = v7 == NULL ? 0 : (uint64_t)v7 + 8;
        if (v18 == 0) goto continue_b24;
        *(ptr_u *)local_48 = v6;
        if (v6->f0x38_32 == -1) {
            v19 = (struct s_140ea0c90_33 *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
        } else {
            v19 = (void *)v6 + 72;
        }
        *(uint64_u *)&local_48[8] = v19->f0x0_64;
        local_38 = *(uint64_u *)v18;
        v20 = *(uint64_u *)(v6->f0x0_64 + 392);
        v21 = (struct s_140ea0c90_34 *)sub_1403c4d50(&local_38, &local_58);
        if (v21->f0x8_32 == 0) {
            v22 = (uint64_t)&g_141a682c0;
        } else {
            v22 = v21->f0x0_64;
        }
        ((fn_t)v20)(v6, v22, 0, 5) /* likely */;
        local_50 = 0;
        v23 = local_58;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
            local_58 = 0;
        }
        v24 = a1->f0x8_32;
        v25 = v24 + 1;
        a1->f0x8_32 = v25;
        v26 = a1->f0xc_32;
        if (v25 > v26) {
            v27 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v26, 24);
            a1->f0xc_32 = v27;
            v28 = a1->f0x0_64;
            if (v28 != 0 || (int32_t)v27 >= 1) {
                a1->f0x0_64 = sub_140324c10(v28, (uint32_t)(v27 * 3) << 3, 8) /* likely */;
            }
        }
        v29 = a1->f0x0_64 + (int64_t)v24 * 24;
        *(uint128_u *)v29 = *(uint128_u *)local_48;
        *(uint64_u *)(v29 + 16) = local_38;
        v3 = *(uint64_u *)&g_142516eb8;
        v4 = *(uint64_u *)&g_142516eb0;
        v5 = *(ptr_u *)&g_142516e70;
    continue_b24:
        v1 = v1 + 8;
    } while (v1 != v2);
    return a1;
}
