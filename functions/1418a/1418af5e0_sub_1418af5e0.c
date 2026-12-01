/* sub_1418af5e0 @ 0x1418af5e0
 * 499 bytes, 7 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418af612 sub_14186efd0
 *   0x1418af627 sub_1418b7350
 *   0x1418af64c sub_1418ac770
 *   0x1418af689 sub_14186f9e0
 *   0x1418af6a0 sub_1417bdbe0
 *   0x1418af6d2 sub_1409618e0
 *   0x1418af6ff sub_1417bdbe0
 *   0x1418af732 sub_1409618e0
 *   0x1418af77d sub_1417ead80
 *   0x1418af795 sub_14186f110
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418af5e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417ed990_1 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14186efd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14186f9e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1418af5e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af5e0_1) == 12, "");

struct s_1417ed990_1; /* likely: accessed elsewhere (types.h) */

struct s_1418af5e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[384];
    uint64_t f0x180_64; /* struct s_1418ac770_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af5e0_32) == 392, "");

struct s_1418ac770_0; /* likely: accessed elsewhere (types.h) */

struct s_1418af5e0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af5e0_33) == 12, "");

struct s_1418af5e0_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af5e0_34) == 12, "");

struct s_1409618e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1418af5e0_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af5e0_35) == 12, "");

struct s_1418af5e0_36 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418af5e0_36) == 16, "");

struct s_1417ead80_2; /* likely: accessed elsewhere (types.h) */

// 0x1418af5e0 sub_1418af5e0 (499 bytes)
// likely: that there is no result (heuristic)
void sub_1418af5e0(struct s_1417ed990_1 *a1, struct s_1418af5e0_1 *a2, struct s_14186f9e0_0 *a3, struct s_14186efd0_0 *a4, uint64_t a5, uint64_t a6)
{
    struct s_1418af5e0_32 *v1;
    bool v2;
    struct s_1418ac770_0 *v3;
    struct s_1418af5e0_33 *v4;
    void *v5, *v11;
    struct s_1418af5e0_34 *v6;
    float v7, v8, v9, v13, v14, v15;
    struct s_1409618e0_1 *v10;
    struct s_1418af5e0_35 *v12;
    struct s_1418af5e0_36 *v16;
    struct s_1417ead80_2 *v17;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t local_dc;
    uint32_t local_d8;
    uint128_t local_d4;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a0[16];
    uint8_t local_90[12];
    uint8_t local_84[16];
    uint8_t local_74[28];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_14186efd0(a4, &local_e4, &local_e8, &shadow_0);
    sub_1418b7350(a1, local_e4, local_e8, shadow_0);
    v1 = (struct s_1418af5e0_32 *)a6;
    v2 = v1 == NULL;
    if (v2) {
        v3 = NULL;
    } else {
        v3 = (struct s_1418ac770_0 *)v1->f0x180_64;
    }
    if (!v2) {
        if ((uint8_t)sub_1418ac770(v3, a4, v1) != 0) {
            v4 = (struct s_1418af5e0_33 *)sub_14186f9e0(a3, local_74);
            v5 = (void *)v4 + 12;
            v6 = (struct s_1418af5e0_34 *)sub_1417bdbe0(v5, local_90, (void *)a4 + 184);
            v7 = v6->f0x0_f32 + v4->f0x0_f32;
            v8 = v6->f0x4_f32 + v4->f0x4_f32;
            v9 = v6->f0x8_f32 + v4->f0x8_f32;
            v10 = (struct s_1409618e0_1 *)sub_1409618e0(v5, local_84, (void *)a4 + 196);
            local_e0 = as_u32(v7);
            local_dc = as_u32(v8);
            v11 = (void *)a2 + 12;
            local_d8 = as_u32(v9);
            local_d4 = *(uint128_u *)v10;
            v12 = (struct s_1418af5e0_35 *)sub_1417bdbe0(v11, local_90, &local_e0);
            v13 = v12->f0x4_f32 + a2->f0x4_f32;
            v14 = v12->f0x8_f32 + a2->f0x8_f32;
            v15 = a2->f0x0_f32 + v12->f0x0_f32;
            v16 = (struct s_1418af5e0_36 *)sub_1409618e0(v11, local_84, &local_d4);
            v17 = (struct s_1417ead80_2 *)a5;
            local_c0 = as_u32(v15);
            local_bc = as_u32(v13);
            local_b8 = as_u32(v14);
            local_b4 = v16->f0x0_32;
            local_b0 = v16->f0x4_32;
            local_ac = v16->f0x8_32;
            local_a8 = v16->f0xc_32;
            sub_1417ead80(&local_b4, local_a0, v17);
            sub_14186f110(a4, a1, &local_c0, local_a0, v17);
        }
    }
    return;
}
