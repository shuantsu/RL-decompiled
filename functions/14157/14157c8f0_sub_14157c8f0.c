/* sub_14157c8f0 @ 0x14157c8f0
 * 405 bytes, 17 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157c923 sub_1413c4ca0
 *   0x14157c984 sub_1413c4fb0
 *   0x14157c99b sub_1413c5580
 *   0x14157c9ae sub_1413c5580
 *   0x14157c9c8 sub_1413c4ca0
 *   0x14157c9dd sub_141580720
 *   0x14157c9f4 sub_1413c47d0
 *   0x14157ca06 sub_1413c47d0
 *   0x14157ca14 sub_1413c47d0
 *   0x14157ca24 sub_1413c5580
 *   0x14157ca34 sub_1413c5580
 *   0x14157ca44 sub_1413c5580
 *   0x14157ca54 sub_1413c5580
 *   0x14157ca64 sub_1413c5580
 *   0x14157ca74 sub_1413c5580
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002608 g_142002608 arg
 * interface:
 *   signature: i64@rax sub_14157c8f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14157c8f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14157c8f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14157c8f0_32 * */
    uint8_t _pad_0x30[32];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c8f0_0) == 88, "");

struct s_14157c8f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14157c8f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c8f0_32) == 136, "");

struct s_14157c8f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14157c8f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c8f0_33) == 24, "");

struct s_14157c8f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_14157c8f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c8f0_34) == 512, "");

struct s_14157c8f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c8f0_35) == 92, "");

struct s_14157c8f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c8f0_36) == 28, "");

struct s_14157c8f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c8f0_37) == 28, "");

struct s_14157c8f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c8f0_38) == 28, "");

struct s_14157c8f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c8f0_39) == 28, "");

struct s_14157c8f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c8f0_40) == 28, "");

struct s_14157c8f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c8f0_41) == 28, "");

struct s_14157c8f0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c8f0_42) == 28, "");

struct s_14157c8f0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c8f0_43) == 28, "");

struct s_14157c8f0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c8f0_44) == 28, "");

struct s_14157c8f0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157c8f0_45) == 28, "");

// 0x14157c8f0 sub_14157c8f0 (405 bytes)
// likely: the result (heuristic)
void *sub_14157c8f0(struct s_14157c8f0_0 *a1, void *a2)
{
    uint64_t v1, v4;
    struct s_14157c8f0_36 *v2;
    struct s_14157c8f0_35 *v3;
    struct s_14157c8f0_37 *v5;
    struct s_14157c8f0_38 *v6;
    uint32_t v7, v8, v12, v14, v16, v18, v20, v22;
    struct s_14157c8f0_39 *v9;
    void *v10;
    struct s_14157c8f0_40 *v11;
    struct s_14157c8f0_41 *v13;
    struct s_14157c8f0_42 *v15;
    struct s_14157c8f0_43 *v17;
    struct s_14157c8f0_44 *v19;
    struct s_14157c8f0_45 *v21;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504;
    v2 = (struct s_14157c8f0_36 *)sub_1413c4ca0(*(uint64_u *)v1, &g_142002608, 1, 0);
    shadow_2 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504);
    shadow_0 = (uint64_t)v3 + 64;
    v3->f0x58_32 = v3->f0x58_32 + 1;
    v4 = a1->f0x50_64 & 0xfffffffffffffffc;
    v5 = (struct s_14157c8f0_37 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), v4 + 12, *(uint64_u *)v4 & 0x7fffffffffffffff);
    v5->f0x18_32 = v5->f0x18_32 + 2;
    v6 = (struct s_14157c8f0_38 *)shadow_0;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    shadow_0 = (uint64_t)v5;
    v8 = v5->f0x18_32;
    v5->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_1413c5580(v5);
    }
    v9 = (struct s_14157c8f0_39 *)sub_1413c4ca0(*(uint64_u *)v1, &g_142002608, 1, 0);
    shadow_1 = (uint64_t)v9;
    v9->f0x18_32 = v9->f0x18_32 + 1;
    v10 = (void *)sub_141580720(a1, &local_30);
    sub_1413c47d0(sub_1413c47d0(sub_1413c47d0(&shadow_1, &local_38, &shadow_0), &shadow_3, &shadow_2), a2, v10);
    v11 = (struct s_14157c8f0_40 *)shadow_3;
    v12 = v11->f0x18_32;
    v11->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v11);
    }
    v13 = (struct s_14157c8f0_41 *)local_38;
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_1413c5580(v13);
    }
    v15 = (struct s_14157c8f0_42 *)shadow_1;
    v16 = v15->f0x18_32;
    v15->f0x18_32 = v16 - 1;
    if (v16 == 1) {
        sub_1413c5580(v15);
    }
    v17 = (struct s_14157c8f0_43 *)shadow_0;
    v18 = v17->f0x18_32;
    v17->f0x18_32 = v18 - 1;
    if (v18 == 1) {
        sub_1413c5580(v17);
    }
    v19 = (struct s_14157c8f0_44 *)shadow_2;
    v20 = v19->f0x18_32;
    v19->f0x18_32 = v20 - 1;
    if (v20 == 1) {
        sub_1413c5580(v19);
    }
    v21 = (struct s_14157c8f0_45 *)local_30;
    v22 = v21->f0x18_32;
    v21->f0x18_32 = v22 - 1;
    if (v22 == 1) {
        sub_1413c5580(v21);
    }
    return a2;
}
