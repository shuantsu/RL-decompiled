/* sub_1413cb9f0 @ 0x1413cb9f0
 * 400 bytes, 4 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cba15 (indirect)
 *   0x1413cba49 sqrt (import)
 *   0x1413cba77 sqrt (import)
 *   0x1413cba98 atan2 (import)
 *   0x1413cbab8 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1413cb9f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_1413cb9f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb9f0_1) == 96, "");

struct s_1413cb9f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_1413cb9f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb9f0_0) == 88, "");

struct s_1413cb9f0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb9f0_32) == 96, "");

struct s_1413cb9f0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb9f0_33) == 32, "");

struct s_1413cb9f0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cb9f0_34) == 32, "");

// 0x1413cb9f0 sub_1413cb9f0 (400 bytes)
// likely: the result (heuristic)
struct s_1413cb9f0_1 *sub_1413cb9f0(struct s_1413cb9f0_0 *a1, struct s_1413cb9f0_1 *a2)
{
    struct s_1413cb9f0_32 *v1;
    struct s_1413cb9f0_33 *v2;
    int32_t v3;
    uint128_t v4, v5, v7, v8;
    double v6, v9;
    struct s_1413cb9f0_34 *v10;

    v1 = (struct s_1413cb9f0_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        a2->f0x0_32 = v1->f0x0_32;
        a2->f0x4_32 = v1->f0x4_32;
        a2->f0x8_64 = v1->f0x8_64;
        a2->f0x10_64 = v1->f0x10_64;
        a2->f0x18_64 = v1->f0x18_64;
        a2->f0x20_32 = v1->f0x20_32;
        a2->f0x24_32 = v1->f0x24_32;
        a2->f0x28_32 = v1->f0x28_32;
        a2->f0x2c_32 = v1->f0x2c_32;
        a2->f0x30_32 = v1->f0x30_32;
        a2->f0x34_32 = v1->f0x34_32;
        a2->f0x38_32 = v1->f0x38_32;
        a2->f0x3c_32 = v1->f0x3c_32;
        a2->f0x40_64 = v1->f0x40_64;
        a2->f0x48_64 = v1->f0x48_64;
        a2->f0x50_64 = v1->f0x50_64;
        a2->f0x58_64 = v1->f0x58_64;
        return a2;
    }
    v2 = (struct s_1413cb9f0_33 *)VCALL(a1, 2)(a1, v1) /* likely */;
    a2->f0x0_32 = f32_to_i32_trunc(v2->f0xc_f32);
    v3 = f32_to_i32_trunc(v2->f0x1c_f32);
    a2->f0x4_32 = v3;
    v4 = v_fconvert32to64x2((uint64_t)v2->f0x0_32);
    v5 = v_fconvert32to64x2((uint64_t)v2->f0x10_32);
    v6 = as_f64((uint64_t)v5) * as_f64((uint64_t)v5);
    a2->f0x8_f64 = as_f64((uint64_t)sqrt(insert128(v4, as_u64(as_f64((uint64_t)v4) * as_f64((uint64_t)v4) + v6), 0, 64), insert128(v5, as_u64(v6), 0, 64), (uint32_t)v3) /* likely */) * 100.0;
    v7 = v_fconvert32to64x2((uint64_t)v2->f0x4_32);
    v8 = v_fconvert32to64x2((uint64_t)v2->f0x14_32);
    v9 = as_f64((uint64_t)v8) * as_f64((uint64_t)v8);
    a2->f0x10_f64 = as_f64((uint64_t)sqrt(insert128(v7, as_u64(as_f64((uint64_t)v7) * as_f64((uint64_t)v7) + v9), 0, 64), insert128(v8, as_u64(v9), 0, 64)) /* likely */) * 100.0;
    a2->f0x18_f64 = as_f64((uint64_t)atan2(v_fconvert32to64x2((uint64_t)v2->f0x10_32), v_fconvert32to64x2((uint64_t)v2->f0x0_32)) /* likely */) * 180.0 / 3.141592653589793;
    v10 = (struct s_1413cb9f0_34 *)VCALL(a1, 2)(a1) /* likely */;
    a2->f0x20_32 = v10->f0x0_32;
    a2->f0x24_32 = v10->f0x4_32;
    a2->f0x28_32 = v10->f0x8_32;
    a2->f0x2c_32 = v10->f0xc_32;
    a2->f0x30_32 = v10->f0x10_32;
    a2->f0x34_32 = v10->f0x14_32;
    a2->f0x38_32 = v10->f0x18_32;
    a2->f0x3c_32 = v10->f0x1c_32;
    return a2;
}
