/* sub_1402ec1d0 @ 0x1402ec1d0
 * 507 bytes, 13 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402ec200 sub_1403a6150
 *   0x1402ec220 sub_1402e4f10
 *   0x1402ec250 sub_1403a6150
 *   0x1402ec270 sub_1402e4f10
 *   0x1402ec2a0 sub_1403a6150
 *   0x1402ec2c0 sub_1402e4f10
 *   0x1402ec2f0 sub_1403a6150
 *   0x1402ec310 sub_1402e4f10
 *   0x1402ec340 sub_1403a6150
 *   0x1402ec360 sub_1402e4f10
 *   0x1402ec390 sub_1403a6150
 *   0x1402ec3b0 sub_1402e4f10
 * structure: 6 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a8f100 g_141a8f100 addr
 *   0x141b3c0f0 g_141b3c0f0 addr
 *   0x141b3eb10 g_141b3eb10 addr
 *   0x141b41dd0 g_141b41dd0 addr
 *   0x141b45340 g_141b45340 addr
 *   0x141b486e0 g_141b486e0 addr
 * interface:
 *   signature: void sub_1402ec1d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1402e4f10_0; /* likely: accessed elsewhere (types.h) */

struct s_1402ec1d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec1d0_32) == 12, "");

struct s_1402ec1d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec1d0_33) == 8, "");

struct s_1402ec1d0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec1d0_34) == 12, "");

struct s_1402ec1d0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec1d0_35) == 8, "");

struct s_1402ec1d0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec1d0_36) == 12, "");

struct s_1402ec1d0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec1d0_37) == 8, "");

struct s_1402ec1d0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec1d0_38) == 12, "");

struct s_1402ec1d0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec1d0_39) == 8, "");

struct s_1402ec1d0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec1d0_40) == 12, "");

struct s_1402ec1d0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec1d0_41) == 8, "");

struct s_1402ec1d0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec1d0_42) == 12, "");

struct s_1402ec1d0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ec1d0_43) == 8, "");

// 0x1402ec1d0 sub_1402ec1d0 (507 bytes)
// likely: that there is no result (heuristic)
void sub_1402ec1d0(struct s_1402e4f10_0 *a1)
{
    struct s_1402ec1d0_32 *v1;
    struct s_1402ec1d0_33 *v2;
    uint32_t v3, v6, v9, v12, v15, v18;
    struct s_1402ec1d0_34 *v4;
    struct s_1402ec1d0_35 *v5;
    struct s_1402ec1d0_36 *v7;
    struct s_1402ec1d0_37 *v8;
    struct s_1402ec1d0_38 *v10;
    struct s_1402ec1d0_39 *v11;
    struct s_1402ec1d0_40 *v13;
    struct s_1402ec1d0_41 *v14;
    struct s_1402ec1d0_42 *v16;
    struct s_1402ec1d0_43 *v17;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = (struct s_1402ec1d0_32 *)&g_141a8f100;
    do {
        v2 = (struct s_1402ec1d0_33 *)sub_1403a6150(shadow_2, v1->f0x0_64, 1);
        v3 = v1->f0x8_32;
        local_28 = v2->f0x0_64;
        local_20 = v3;
        sub_1402e4f10(a1, shadow_1, &local_28, 0);
        v1 = (void *)v1 + 16;
    } while ((uint64_t)v1 != 0x141ab9700);
    v4 = (struct s_1402ec1d0_34 *)&g_141b3c0f0;
    do {
        v5 = (struct s_1402ec1d0_35 *)sub_1403a6150(shadow_2, v4->f0x0_64, 1);
        v6 = v4->f0x8_32;
        local_28 = v5->f0x0_64;
        local_20 = v6;
        sub_1402e4f10(a1, shadow_1, &local_28, 0);
        v4 = (void *)v4 + 16;
    } while ((uint64_t)v4 != 0x141b3caf0);
    v7 = (struct s_1402ec1d0_36 *)&g_141b3eb10;
    do {
        v8 = (struct s_1402ec1d0_37 *)sub_1403a6150(shadow_2, v7->f0x0_64, 1);
        v9 = v7->f0x8_32;
        local_28 = v8->f0x0_64;
        local_20 = v9;
        sub_1402e4f10(a1, shadow_1, &local_28, 0);
        v7 = (void *)v7 + 16;
    } while ((uint64_t)v7 != 0x141b3f660);
    v10 = (struct s_1402ec1d0_38 *)&g_141b41dd0;
    do {
        v11 = (struct s_1402ec1d0_39 *)sub_1403a6150(shadow_2, v10->f0x0_64, 1);
        v12 = v10->f0x8_32;
        local_28 = v11->f0x0_64;
        local_20 = v12;
        sub_1402e4f10(a1, shadow_1, &local_28, 0);
        v10 = (void *)v10 + 16;
    } while ((uint64_t)v10 != 0x141b42a50);
    v13 = (struct s_1402ec1d0_40 *)&g_141b45340;
    do {
        v14 = (struct s_1402ec1d0_41 *)sub_1403a6150(shadow_2, v13->f0x0_64, 1);
        v15 = v13->f0x8_32;
        local_28 = v14->f0x0_64;
        local_20 = v15;
        sub_1402e4f10(a1, shadow_1, &local_28, 0);
        v13 = (void *)v13 + 16;
    } while ((uint64_t)v13 != 0x141b45ed0);
    v16 = (struct s_1402ec1d0_42 *)&g_141b486e0;
    do {
        v17 = (struct s_1402ec1d0_43 *)sub_1403a6150(shadow_2, v16->f0x0_64, 1);
        v18 = v16->f0x8_32;
        local_28 = v17->f0x0_64;
        local_20 = v18;
        sub_1402e4f10(a1, shadow_1, &local_28, 0);
        v16 = (void *)v16 + 16;
    } while ((uint64_t)v16 != 0x141b49010);
    return;
}
