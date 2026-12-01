/* sub_1407cb0e0 @ 0x1407cb0e0
 * 974 bytes, 33 blocks, 217 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cdcc0
 * calls:
 *   0x1407cb27c sub_14038f5c0
 *   0x1407cb2d6 sub_14080a340
 *   0x1407cb30b atexit
 *   0x1407cb342 sub_140324c10
 *   0x1407cb363 sub_1407dd090
 *   0x1407cb453 sub_140324820
 *   0x1407cb469 sub_140324820
 * structure: 16 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * globals:
 *   0x1424fe610 g_1424fe610 read|write|arg 8
 *   0x1424fe618 g_1424fe618 read|write 4,8
 *   0x1424fe61c g_1424fe61c read|write 4
 *   0x1424fe620 g_1424fe620 read|write 4
 * interface:
 *   signature: i16@rax sub_1407cb0e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, f32 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407cb0e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint8_t _pad_0x68[596];
    uint32_t f0x2bc_32;
    uint8_t _pad_0x2c0[40];
    uint64_t f0x2e8_64; /* struct s_1407cb0e0_32 * */
    uint8_t _pad_0x2f0[112];
    union { uint32_t f0x360_32; float f0x360_f32; };
    union { uint32_t f0x364_32; float f0x364_f32; };
    union { uint32_t f0x368_32; float f0x368_f32; };
    uint8_t _pad_0x36c[4];
    union { uint32_t f0x370_32; float f0x370_f32; };
    union { uint32_t f0x374_32; float f0x374_f32; };
    union { uint32_t f0x378_32; float f0x378_f32; };
    uint8_t _pad_0x37c[4];
    union { uint32_t f0x380_32; float f0x380_f32; };
    union { uint32_t f0x384_32; float f0x384_f32; };
    union { uint32_t f0x388_32; float f0x388_f32; };
    uint8_t _pad_0x38c[4];
    union { uint32_t f0x390_32; float f0x390_f32; };
    union { uint32_t f0x394_32; float f0x394_f32; };
    union { uint32_t f0x398_32; float f0x398_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb0e0_0) == 924, "");

struct s_1407cb0e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb0e0_1) == 12, "");

struct s_1407cb0e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb0e0_32) == 76, "");

struct s_1407cb0e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1384];
    union { uint32_t f0x568_32; float f0x568_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb0e0_33) == 1388, "");

// 0x1407cb0e0 sub_1407cb0e0 (974 bytes)
// likely: the result (heuristic)
int16_t sub_1407cb0e0(struct s_1407cb0e0_0 *a1, struct s_1407cb0e0_1 *a2, uint32_t a3, float a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v5, v13, v24, v25, v26, v33, v34;
    float v2, v3, v4, v6, v7, v8, v10, v17, v19, v20, v21, v23, v27, v28, v29, v30, v31, v32;
    struct s_1407cb0e0_32 *v9;
    uint32_t v11, v18;
    int32_t v12, v14;
    uint16_t v15;
    void *v16, *v22;
    uint8_t local_d8[8];
    uint32_t local_d0;
    uint8_t local_c8[8];
    uint32_t local_b8;
    uint32_t local_b4;
    uint32_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint32_t local_88;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a3 == 0 || a1->f0x2bc_32 == 0) {
        v1 = a2->f0x0_64;
        local_d0 = a2->f0x8_32;
        *(uint64_u *)local_d8 = v1;
    } else {
        v2 = a2->f0x8_f32;
        v3 = a2->f0x4_f32;
        v4 = a2->f0x0_f32;
        *(float_u *)local_d8 = v3 * a1->f0x370_f32 + v4 * a1->f0x360_f32 + v2 * a1->f0x380_f32 + a1->f0x390_f32;
        *(float_u *)&local_d8[4] = v4 * a1->f0x364_f32 + v3 * a1->f0x374_f32 + v2 * a1->f0x384_f32 + a1->f0x394_f32;
        local_d0 = as_u32(v4 * a1->f0x368_f32 + v3 * a1->f0x378_f32 + v2 * a1->f0x388_f32 + a1->f0x398_f32);
    }
    v5 = *(uint64_u *)local_d8;
    *(uint64_u *)local_c8 = v5;
    local_b8 = v5;
    v6 = *(float_u *)&local_c8[4];
    local_b4 = as_u32(v6);
    local_b0 = local_d0;
    local_a8 = 0;
    local_a0 = 0;
    local_98 = 0;
    local_90 = 0;
    v7 = as_f32((uint32_t)v5) * 0.2f;
    v8 = v6 * 0.2f;
    local_88 = ((f32_to_i32_nearest(v8 + v8 + 0.5f) << 15) & 0xffff0000) + ((int32_t)f32_to_i32_nearest(v7 + v7 + 0.5f) >> 1);
    if (a1->f0x2e8_64 == 0) {
        v9 = (struct s_1407cb0e0_32 *)sub_14038f5c0(80) /* likely */;
        shadow_0 = (uint64_t)v9;
        if (v9 != NULL) {
            *(uint128_u *)v9 = 0;
            *(uint128_u *)((void *)v9 + 16) = 0;
            *(uint128_u *)&v9->f0x20_64 = 0;
            *(uint128_u *)&v9->f0x30_64 = 0;
            *(uint128_u *)&v9->f0x40_64 = 0;
            shadow_0 = (uint64_t)v9;
            v9->f0x0_64 = 0;
            v9->f0x8_64 = 0;
            v9->f0x20_64 = 0;
            v9->f0x28_64 = 0;
            v9->f0x30_64 = 0;
            v9->f0x40_64 = 0;
            v9->f0x48_32 = 0;
        }
        a1->f0x2e8_64 = (uint64_t)v9;
    }
    if (a4 > -1.0f) {
        v10 = a4;
    } else {
        v10 = *(float_u *)(sub_14080a340() + 1384);
    }
    v11 = *(uint32_u *)&g_1424fe620;
    if (((uint8_t)v11 & 1) == 0) {
        *(uint32_u *)&g_1424fe620 = v11 | 1;
        *(uint64_u *)&g_1424fe610 = 0;
        *(uint64_u *)&g_1424fe618 = 0;
        atexit(sub_141a10560);
    }
    v12 = *(uint32_u *)&g_1424fe618;
    *(uint32_u *)&g_1424fe618 = 0;
    if (v12 > *(int32_u *)&g_1424fe61c) {
        *(uint32_u *)&g_1424fe61c = v12;
        v13 = *(uint64_u *)&g_1424fe610;
        if (v13 != 0 || v12 >= 1) {
            *(uint64_u *)&g_1424fe610 = sub_140324c10(v13, (uint32_t)(v12 << 1), 8) /* likely */;
        }
    }
    sub_1407dd090(a1->f0x2e8_64, &local_b8, &g_1424fe610, 0);
    v14 = *(uint32_u *)&g_1424fe618;
    if (v14 < 1) {
        v15 = 0xffff;
    } else {
        v16 = (void *)a1->f0x60_64;
        v17 = as_f32(a6);
        v18 = a5;
        v19 = as_f32(local_b0);
        v20 = as_f32(local_b4);
        v21 = as_f32(local_b8);
        v22 = *(ptr_u *)&g_1424fe610;
        v23 = 3.4e38f;
        v24 = (uint32_t)v14;
        v15 = 0xffff;
        do {
            v25 = *(uint16_u *)v22;
            v26 = v25 * 56 + (uint64_t)v16;
            v27 = *(float_u *)(v26 + 8);
            v28 = v27 - v19;
            if (!(v10 > as_f32((uint32_t)((uint128_t)as_u32(v28) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) goto continue_b27;
            v29 = *(float_u *)(v26 + 4) - v20;
            v30 = *(float_u *)v26 - v21;
            v31 = v30 * v30 + v29 * v29 + v28 * v28;
            if (v18 == 0) {
                v32 = v31;
            } else {
                v32 = as_f32((uint32_t)((uint128_t)as_u32(v27) ^ 0x80000000));
            }
            if (!(v23 > v32)) goto continue_b27;
            if (!(0.0f > v17)) {
                if (!(v17 * v17 > v31)) goto continue_b27;
            }
            v23 = v32;
            v15 = v25;
        continue_b27:
            v22 = v22 + 2;
            v24 = v24 - 1;
        } while (v24 != 0);
    }
    local_90 = 0;
    v33 = local_98;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
        local_98 = 0;
    }
    local_a0 = 0;
    v34 = local_a8;
    if (v34 != 0) {
        sub_140324820(v34) /* likely */;
    }
    return v15;
}
