/* sub_14073d320 @ 0x14073d320
 * 639 bytes, 23 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073d393 sub_140738050
 *   0x14073d3c3 sub_1403933c0
 *   0x14073d512 sub_1403933c0
 *   0x14073d55d sub_1403933c0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 * interface:
 *   signature: i32@rax sub_14073d320(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14072ca60_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_14073d320_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d320_2) == 12, "");

struct s_14073d320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[68];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d320_1) == 104, "");

struct s_140738050_0; /* likely: accessed elsewhere (types.h) */

struct s_140738050_3; /* likely: accessed elsewhere (types.h) */

struct s_14073d320_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14073d320_36 * */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d320_32) == 104, "");

struct s_14073d320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d320_33) == 68, "");

struct s_14073d320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d320_34) == 48, "");

struct s_14073d320_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d320_35) == 56, "");

struct s_14073d320_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14073d320_36 * */
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[68];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d320_36) == 104, "");

struct s_14073d320_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d320_37) == 48, "");

struct s_14073d320_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d320_38) == 56, "");

struct s_14073d320_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d320_39) == 48, "");

struct s_14073d320_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073d320_40) == 56, "");

// 0x14073d320 sub_14073d320 (639 bytes)
// likely: the result (heuristic)
int32_t sub_14073d320(struct s_140738050_0 *a1, struct s_14073d320_1 *a2, struct s_14073d320_2 *a3, struct s_140738050_3 *a4, uint32_t a5)
{
    struct s_14073d320_32 *v1;
    void *v2, *v3, *v4, *v5;
    struct s_14073d320_36 *v6;
    float v7, v8, v9, v10, v11, v12;
    struct s_14073d320_33 *v13;
    uint32_t v14;
    uint64_t v15, v17, v19;
    struct s_14073d320_37 *v16;
    struct s_14073d320_34 *v18;
    struct s_14073d320_39 *v20;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;

    local_58 = (uint64_t)&g_1423b0d20;
    local_50 = *(uint64_u *)&g_1423b0d30;
    local_48 = *(uint64_u *)&g_1423b0d48;
    local_40 = 0;
    local_38 = *(uint64_u *)&g_1423b0d50;
    *(ptr_u *)&g_1423b0d50 = &local_58;
    *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
    v1 = (struct s_14073d320_32 *)sub_140738050(a1, &g_1423b0d20, a3, a4, a5);
    if (v1 != NULL) {
        *(uint128_u *)a2 = *(uint128_u *)v1;
        *(uint128_u *)&a2->f0x10_32 = *(uint128_u *)((void *)v1 + 16);
        v2 = (void *)a2 + 32;
        *(uint128_u *)v2 = *(uint128_u *)((void *)v1 + 32);
        v3 = (void *)a2 + 48;
        *(uint128_u *)v3 = *(uint128_u *)((void *)v1 + 48);
        v4 = (void *)a2 + 64;
        *(uint128_u *)v4 = *(uint128_u *)((void *)v1 + 64);
        v5 = (void *)a2 + 80;
        *(uint128_u *)v5 = *(uint128_u *)((void *)v1 + 80);
        a2->f0x60_64 = v1->f0x60_64;
        v6 = (struct s_14073d320_36 *)v1->f0x0_64;
        while (v6 != NULL) {
            v7 = a2->f0x18_f32 - a3->f0x8_f32;
            v8 = a2->f0x14_f32 - a3->f0x4_f32;
            v9 = a2->f0x10_f32 - a3->f0x0_f32;
            v10 = v6->f0x18_f32 - a3->f0x8_f32;
            v11 = v6->f0x14_f32 - a3->f0x4_f32;
            v12 = v6->f0x10_f32 - a3->f0x0_f32;
            if (v9 * v9 + v8 * v8 + v7 * v7 > v12 * v12 + v11 * v11 + v10 * v10) {
                *(uint128_u *)a2 = *(uint128_u *)v6;
                *(uint128_u *)&a2->f0x10_32 = *(uint128_u *)&v6->f0x10_32;
                *(uint128_u *)v2 = *(uint128_u *)((void *)v6 + 32);
                *(uint128_u *)v3 = *(uint128_u *)((void *)v6 + 48);
                *(uint128_u *)v4 = *(uint128_u *)((void *)v6 + 64);
                *(uint128_u *)v5 = *(uint128_u *)((void *)v6 + 80);
                a2->f0x60_64 = v6->f0x60_64;
            }
            v6 = (struct s_14073d320_36 *)v6->f0x0_64;
        }
        v13 = (struct s_14073d320_33 *)local_58;
        if (v13 == NULL || local_40 != 0) {
            v14 = 0;
        } else {
            local_40 = 1;
            v13->f0x40_32 = v13->f0x40_32 - 1;
            v15 = local_48;
            v16 = (struct s_14073d320_37 *)local_58;
            if (v15 != v16->f0x28_64) {
                sub_1403933c0(v16, v15);
                v16 = (struct s_14073d320_37 *)local_58;
            }
            v16->f0x10_64 = local_50;
            *(uint64_u *)(local_58 + 48) = local_38;
            local_50 = 0;
            v13 = (struct s_14073d320_33 *)local_58;
            v14 = 0;
        }
    } else {
        v13 = (struct s_14073d320_33 *)local_58;
        if (v13 != NULL && local_40 == 0) {
            local_40 = 1;
            v13->f0x40_32 = v13->f0x40_32 - 1;
            v17 = local_48;
            v18 = (struct s_14073d320_34 *)local_58;
            if (v17 != v18->f0x28_64) {
                sub_1403933c0(v18, v17);
                v18 = (struct s_14073d320_34 *)local_58;
            }
            v18->f0x10_64 = local_50;
            *(uint64_u *)(local_58 + 48) = local_38;
            local_50 = 0;
            v13 = (struct s_14073d320_33 *)local_58;
        }
        v14 = 1;
    }
    if (v13 != NULL && local_40 == 0) {
        local_40 = 1;
        v13->f0x40_32 = v13->f0x40_32 - 1;
        v19 = local_48;
        v20 = (struct s_14073d320_39 *)local_58;
        if (v19 != v20->f0x28_64) {
            sub_1403933c0(v20, v19);
            v20 = (struct s_14073d320_39 *)local_58;
        }
        v20->f0x10_64 = local_50;
        *(uint64_u *)(local_58 + 48) = local_38;
    }
    return v14;
}
