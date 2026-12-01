/* sub_1415dfa30 @ 0x1415dfa30
 * 701 bytes, 34 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415dfa5d sub_1413741d0
 *   0x1415dfb10 sub_141375990
 *   0x1415dfb23 sub_141374ba0
 *   0x1415dfb2c sub_1413741b0
 *   0x1415dfb42 sub_1413c8b80
 *   0x1415dfb5d sub_141374e20
 *   0x1415dfb6b sub_141374ba0
 *   0x1415dfb9d sub_141625d40
 *   0x1415dfbab sub_141375160
 *   0x1415dfbc1 sub_1413c8bf0
 *   0x1415dfbdc sub_141374e20
 *   0x1415dfbeb sub_1413c5580
 *   0x1415dfc0f (indirect)
 *   0x1415dfca0 sub_1413c4da0
 *   0x1415dfcbb sub_1413c5580
 *   0x1415dfcd5 sub_1413c5580
 *   0x1415dfcde sub_1413743b0
 * structure: 17 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1415dfa30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415dfa30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1415dfa30_35 * */
    uint64_t f0x30_64; /* struct s_1415dfa30_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dfa30_0) == 56, "");

struct s_1415dfa30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dfa30_32) == 16, "");

struct s_1415dfa30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dfa30_33) == 16, "");

struct s_1415dfa30_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dfa30_34) == 36, "");

struct s_1415dfa30_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415dfa30_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dfa30_35) == 136, "");

struct s_1415dfa30_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1415dfa30_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dfa30_36) == 24, "");

struct s_1415dfa30_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1415dfa30_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dfa30_37) == 512, "");

struct s_1415dfa30_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dfa30_38) == 92, "");

struct s_1415dfa30_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dfa30_39) == 36, "");

struct s_1415dfa30_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dfa30_40) == 28, "");

struct s_1415dfa30_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415dfa30_41) == 28, "");

// 0x1415dfa30 sub_1415dfa30 (701 bytes)
// likely: that there is no result (heuristic)
void sub_1415dfa30(struct s_1415dfa30_0 *a1, void *a2)
{
    struct s_1415dfa30_32 *v1;
    uint64_t v2, v4, v7, v9, v11, v14, v22, v24;
    void *v3, *v6, *v17, *v18, *v20, *v23;
    uint128_t v5;
    struct s_1415dfa30_33 *v8, *v21;
    struct s_1415dfa30_34 *v10;
    struct s_1415dfa30_38 *v12;
    struct s_1415dfa30_39 *v13;
    struct s_1415dfa30_40 *v15;
    uint32_t v16, v19, v27, v28;
    struct s_1415dfa30_41 *v25, *v26;
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint64_t local_68;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    sub_1413741d0(&local_68, *(uint64_u *)&g_14251f348);
    if ((uint64_t)a1 != 0xffffffffffffffd0) {
        v1 = (struct s_1415dfa30_32 *)a1->f0x30_64;
        if (v1 != NULL) {
            v2 = v1->f0x8_64;
            v3 = (void *)v1 + 16;
            v4 = 0;
            while (*(uint64_u *)v3 == -2) {
                v4 = v4 + 1;
                if (v4 > v2) break;
                v3 = v3 + 64;
            }
            *(ptr_u *)local_88 = (void *)a1 + 48;
            *(uint64_u *)&local_88[8] = v4;
            v5 = *(uint128_u *)local_88;
        } else {
            *(uint128_u *)local_88 = 0;
            v5 = 0;
        }
        *(uint128_u *)local_78 = v5;
        v6 = *(ptr_u *)local_78;
        v7 = *(uint64_u *)&local_78[8];
        while (v6 != NULL) {
            v8 = *(ptr_u *)v6;
            if (v8 == NULL) break;
            if ((int64_t)v7 > (int64_t)v8->f0x8_64) break;
            v9 = (v7 << 6) + (uint64_t)v8;
            if (sub_141375990(&local_68) != 0) {
                sub_141374ba0(&local_68, 38);
            }
            sub_1413741b0(&shadow_1);
            v10 = *(ptr_u *)(v9 + 40);
            sub_1413c8b80(v10->f0x0_64, v10->f0x20_32, &shadow_1, 1);
            v11 = shadow_1 & 0xfffffffffffffffc;
            sub_141374e20(&local_68, v11 + 12, *(uint64_u *)v11 & 0x7fffffffffffffff);
            sub_141374ba0(&local_68, 61);
            v12 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
            shadow_2 = (uint64_t)v12 + 64;
            v12->f0x58_32 = v12->f0x58_32 + 1;
            if (*(uint8_t *)sub_141625d40(v9 + 48, shadow_0, &shadow_2) != 0) {
                sub_141375160(&shadow_1);
                v13 = (struct s_1415dfa30_39 *)shadow_2;
                sub_1413c8bf0(v13->f0x0_64, v13->f0x20_32, &shadow_1, 1);
                v14 = shadow_1 & 0xfffffffffffffffc;
                sub_141374e20(&local_68, v14 + 12, *(uint64_u *)v14 & 0x7fffffffffffffff);
            }
            v15 = (struct s_1415dfa30_40 *)shadow_2;
            v16 = v15->f0x18_32;
            v15->f0x18_32 = v16 - 1;
            if (v16 == 1) {
                sub_1413c5580(v15);
            }
            v17 = (void *)(shadow_1 & 0xfffffffffffffffc);
            v18 = v17 + 8;
            v19 = *(uint32_u *)v18;
            *(uint32_u *)v18 = v19 - 1;
            if (v19 == 1) {
                v20 = *(ptr_u *)&g_14251f348;
                VCALL(v20, 12)(v20, v17) /* likely */;
            }
            v21 = *(ptr_u *)v6;
            v22 = v21->f0x8_64;
            if ((int64_t)v7 > (int64_t)v22) continue;
            v7 = v7 + 1;
            if (v7 > v22) continue;
            v23 = (void *)v21 + ((v7 << 6) + 16);
            while (*(uint64_u *)v23 == -2) {
                v7 = v7 + 1;
                if (v7 > v22) break;
                v23 = v23 + 64;
            }
        }
    }
    v24 = local_68;
    v25 = (struct s_1415dfa30_41 *)sub_1413c4da0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), v24 != 0 ? v24 : (uint64_t)&g_141f45ceb);
    v25->f0x18_32 = v25->f0x18_32 + 2;
    v26 = *(ptr_u *)a2;
    v27 = v26->f0x18_32;
    v26->f0x18_32 = v27 - 1;
    if (v27 == 1) {
        sub_1413c5580(v26);
    }
    *(ptr_u *)a2 = v25;
    v28 = v25->f0x18_32;
    v25->f0x18_32 = v28 - 1;
    if (v28 == 1) {
        sub_1413c5580(v25);
    }
    sub_1413743b0(&local_68);
    return;
}
