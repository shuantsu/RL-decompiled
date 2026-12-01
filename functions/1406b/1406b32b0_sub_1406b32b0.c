/* sub_1406b32b0 @ 0x1406b32b0
 * 642 bytes, 5 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406b3309 sub_1402d2d90
 *   0x1406b333b sub_1406b6430
 *   0x1406b3347 sub_1404b17d0
 *   0x1406b3443 sub_1409cc400
 *   0x1406b344f sub_1404b2380
 *   0x1406b34e9 sub_1409ce440
 *   0x1406b34fc sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1520 g_1422b1520 arg|stored
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_1406b32b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad5f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1404b17d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409cc530_0; /* likely: accessed elsewhere (types.h) */

struct s_1406b32b0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b32b0_32) == 8, "");

struct s_1406b32b0_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b32b0_33) == 8, "");

struct s_1406b32b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b32b0_34) == 176, "");

// 0x1406b32b0 sub_1406b32b0 (642 bytes)
// likely: that there is no result (heuristic)
void sub_1406b32b0(struct s_1404b17d0_0 *a1, struct s_1409cc530_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1406b32b0_32 *v1;
    struct s_1406b32b0_33 *v2;
    uint64_t v3, v4, v11;
    float v5, v7, v8, v10;
    uint32_t v6;
    double v9;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_ac;
    uint32_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint64_t local_78;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1 != NULL) {
        *(uint64_u *)local_c8 = 0x3f0000003f000000;
        *(uint64_u *)&local_c8[8] = 0x3e8000003f000000;
        sub_1402d2d90(shadow_0, local_c8);
        v1 = (struct s_1406b32b0_32 *)a6;
        v2 = (struct s_1406b32b0_33 *)a5;
        sub_1406b6430(a1, a2, a3, a4, v2, v1, shadow_0);
        sub_1404b17d0(a1, &local_b8);
        v3 = *(uint64_u *)a4;
        v4 = *(uint64_u *)a3;
        v5 = v2->f0x0_f32;
        v6 = v2->f0x4_32;
        *(uint64_u *)shadow_0 = v4;
        v7 = as_f32((uint32_t)(v3 >> 32)) - as_f32((uint32_t)(v4 >> 32));
        local_d0 = as_u32(v5 + (as_f32(local_b4) - as_f32((uint32_t)(v4 >> 32))) / v7 * v1->f0x0_f32);
        v8 = *(float_u *)shadow_0 - as_f32((uint32_t)v3);
        v9 = as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v1->f0x4_32));
        local_cc = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64((1.0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32((as_f32(local_b8) - as_f32((uint32_t)v3)) / v8)))) * v9 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)v6))), 0, 64));
        v10 = (as_f32(local_a8) - as_f32((uint32_t)(v4 >> 32))) / v7 * v1->f0x0_f32;
        *(float_u *)local_d8 = v5;
        *(uint32_u *)&local_d8[4] = v6;
        *(float_u *)local_d8 = v5 + v10;
        *(uint32_u *)&local_d8[4] = v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64((1.0 - as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32((as_f32(local_ac) - as_f32((uint32_t)v3)) / v8)))) * v9 + as_f64((uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)&local_d8[4]))), 0, 64));
        sub_1409cc400(a2, &local_d0, local_d8, &g_1422b1520);
        sub_1404b2380(a1, local_c8);
        local_98 = 0;
        local_88 = 0;
        local_78 = 0;
        sub_1409ce440(a2, local_d0, *(float_u *)&local_d8[4] - 16.0f, *(uint32_u *)&local_c8[8] != 0 ? *(uint64_u *)local_c8 : (uint64_t)&g_141a682c0, *(uint64_u *)(*(uint64_u *)&g_1424fb810 + 168), &g_1422b1520, 0x3f800000, 0x3f800000, 0, 0, 2, 1, 0, 0x3f800000, &local_98);
        *(uint64_u *)&local_c8[8] = 0;
        v11 = *(uint64_u *)local_c8;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
    }
    return;
}
