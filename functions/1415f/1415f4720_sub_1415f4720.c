/* sub_1415f4720 @ 0x1415f4720
 * 626 bytes, 36 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415f475b sub_1416469e0
 *   0x1415f4773 sub_1413741b0
 *   0x1415f477f sub_140279090
 *   0x1415f47e3 sub_140279090
 *   0x1415f480b sub_141375160
 *   0x1415f482f sub_141374a60
 *   0x1415f4842 sub_141374840
 *   0x1415f4860 sub_1413c4fb0
 *   0x1415f4874 sub_141616f10
 *   0x1415f4885 sub_141576b50
 *   0x1415f48a2 sub_141650600
 *   0x1415f48a9 sub_141650390
 *   0x1415f48b8 sub_1413c5580
 *   0x1415f4952 sub_141543270
 *   0x1415f4986 (indirect)
 * structure: 18 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415f4720(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415f4720_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415f4720_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4720_0) == 48, "");

struct s_1415f4720_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415f4720_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4720_32) == 136, "");

struct s_1415f4720_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415f4720_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4720_33) == 24, "");

struct s_1415f4720_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4720_34) == 512, "");

struct s_1415f4720_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4720_35) == 16, "");

struct s_1415f4720_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4720_36) == 16, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1415f4720_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4720_37) == 28, "");

struct s_1415f4720_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4720_38) == 28, "");

struct s_1415f4720_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415f4720_39) == 36, "");

// 0x1415f4720 sub_1415f4720 (626 bytes)
// likely: that there is no result (heuristic)
void sub_1415f4720(struct s_1415f4720_0 *a1, void *a2)
{
    struct s_1415f4720_34 *v1;
    void *v2, *v6, *v9, *v20, *v24, *v25, *v27;
    uint64_t v3, v5, v7, v10, v12, v13, v19;
    struct s_1415f4720_35 *v4;
    uint128_t v8;
    struct s_1415f4720_36 *v11, *v18;
    struct s_1415f4720_37 *v14;
    uint32_t v15, v17, v23, v26;
    struct s_1415f4720_38 *v16;
    struct s_1415f4720_39 *v21, *v22;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    sub_1416469e0(*(uint64_u *)(a1->f0x28_64 + 128), &shadow_2);
    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16);
    sub_1413741b0(&shadow_0);
    v2 = (void *)a1 + 88;
    v3 = sub_140279090(v2);
    v4 = *(ptr_u *)v3;
    if (v4 != NULL) {
        v5 = v4->f0x8_64;
        v6 = (void *)v4 + 16;
        v7 = 0;
        while (*(uint64_u *)v6 == -2) {
            v7 = v7 + 1;
            if (v7 > v5) break;
            v6 = v6 + 40;
        }
        *(uint64_u *)local_68 = v3;
        *(uint64_u *)&local_68[8] = v7;
        v8 = *(uint128_u *)local_68;
    } else {
        *(uint128_u *)local_68 = 0;
        v8 = 0;
    }
    *(uint128_u *)local_58 = v8;
    v9 = *(ptr_u *)local_58;
    v10 = *(uint64_u *)&local_58[8];
    for (;;) {
        sub_140279090(v2);
        if (v9 == NULL) break;
        v11 = *(ptr_u *)v9;
        if (v11 == NULL || (int64_t)v10 > (int64_t)v11->f0x8_64) break;
        sub_141375160(&shadow_0);
        v12 = v10 * 40;
        if (*(uint32_u *)(v12 + *(uint64_u *)v9 + 24) == 1) {
            sub_141374a60(&shadow_0, 46);
        }
        sub_141374840(&shadow_0, *(uint64_u *)v9 + 32 + v12);
        v13 = shadow_0 & 0xfffffffffffffffc;
        v14 = (struct s_1415f4720_37 *)sub_1413c4fb0(v1->f0x1f8_64, v13 + 12, *(uint64_u *)v13 & 0x7fffffffffffffff);
        shadow_1 = (uint64_t)v14;
        v14->f0x18_32 = v14->f0x18_32 + 1;
        sub_141616f10(local_58, &shadow_1);
        sub_141576b50(shadow_2 + 64, local_58);
        v15 = *(uint32_u *)local_58;
        if ((uint8_t)(v15 & 0x1f) >= 10) {
            if (((uint8_t)(v15 >> 9) & 1) == 0) {
                sub_141650390(local_58);
            } else {
                sub_141650600(local_58);
            }
        }
        v16 = (struct s_1415f4720_38 *)shadow_1;
        v17 = v16->f0x18_32;
        v16->f0x18_32 = v17 - 1;
        if (v17 == 1) {
            sub_1413c5580(v16);
        }
        v18 = *(ptr_u *)v9;
        v19 = v18->f0x8_64;
        if ((int64_t)v10 > (int64_t)v19) continue;
        v10 = v10 + 1;
        if (v10 > v19) continue;
        v20 = (void *)v18 + (((v10 << 2) + 2 + v10) << 3);
        while (*(uint64_u *)v20 == -2) {
            v10 = v10 + 1;
            if (v10 > v19) break;
            v20 = v20 + 40;
        }
    }
    v21 = (struct s_1415f4720_39 *)shadow_2;
    v22 = *(ptr_u *)a2;
    if (v21 != v22) {
        if (v22 != NULL) {
            if (((uint8_t)(uint64_t)v22 & 1) == 0) {
                v23 = v22->f0x20_32;
                if ((v23 & 0x3fffff) != 0) {
                    v22->f0x20_32 = v23 - 1;
                    sub_141543270(v22);
                }
            } else {
                *(ptr_u *)a2 = (void *)v22 - 1;
            }
        }
        *(ptr_u *)a2 = v21;
    }
    v24 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v25 = v24 + 8;
    v26 = *(uint32_u *)v25;
    *(uint32_u *)v25 = v26 - 1;
    if (v26 == 1) {
        v27 = *(ptr_u *)&g_14251f348;
        VCALL(v27, 12)(v27, v24) /* likely */;
    }
    return;
}
