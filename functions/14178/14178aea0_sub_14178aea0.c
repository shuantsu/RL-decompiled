/* sub_14178aea0 @ 0x14178aea0
 * 520 bytes, 7 blocks, 122 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178aede sub_14178a790
 *   0x14178af04 sub_141771df0
 *   0x14178af1f sub_141771df0
 *   0x14178af2f sub_141779e20
 *   0x14178afd3 sub_14177ad10
 *   0x14178afe3 sub_14177ad10
 *   0x14178aff8 sub_14177ace0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_14178aea0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14178a790_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_14178aea0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178aea0_2) == 12, "");

struct s_14178aea0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178aea0_0) == 12, "");

struct s_141771df0_1; /* likely: accessed elsewhere (types.h) */

struct s_14178aea0_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_14178aea0_32) == 12, "");

struct s_14177ad10_0; /* likely: accessed elsewhere (types.h) */

struct s_14177ace0_0; /* likely: accessed elsewhere (types.h) */

struct s_14178aea0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178aea0_33) == 12, "");

// 0x14178aea0 sub_14178aea0 (520 bytes)
// likely: the result (heuristic)
__regs_t sub_14178aea0(struct s_14178aea0_0 *a1, void *a2, struct s_14178aea0_2 *a3)
{
    uint64_t rax; // = rax at entry
    uint128_t v1, v24;
    void *v2;
    struct s_141771df0_1 *v3;
    struct s_14178aea0_32 *v4;
    float v5, v6, v7, v8, v9, v13, v14, v15, v17, v19, v20, v21, v22, v23;
    uint64_t v10, v11, v16;
    struct s_14178aea0_33 *v12;
    uint32_t v18;
    uint8_t local_68[8];
    uint32_t local_60;
    uint8_t local_58[8];
    uint32_t local_50;
    uint8_t local_48[12];
    uint8_t local_3c[12];
    uint8_t local_30[24];

    if (a2 != NULL) {
        sub_14178a790(a1, a2, /*out xmm0*/ &v1);
        v2 = a2 + (uint64_t)a1->f0x4_32 * 12;
        v3 = (struct s_141771df0_1 *)sub_141771df0(a2 + (uint64_t)a1->f0x0_32 * 12, local_68, v2);
        v4 = (struct s_14178aea0_32 *)sub_141779e20(sub_141771df0(a2 + (uint64_t)a1->f0x8_32 * 12, local_48, v2), local_3c, v3);
        v5 = v4->f0x4_f32;
        v6 = v4->f0x0_f32;
        v7 = v4->f0x8_f32;
        v8 = v6 * v6 + v5 * v5 + v7 * v7;
        if (f32_lessgreater(v8, 0.0f)) {
            v9 = 1.0f / f32_sqrt(v8);
            v4->f0x0_f32 = v6 * v9;
            v4->f0x4_f32 = v5 * v9;
            v4->f0x8_f32 = v7 * v9;
        }
        v10 = v4->f0x0_64;
        local_50 = v4->f0x8_32;
        v11 = a1->f0x8_32;
        *(uint64_u *)local_58 = v10;
        v12 = (struct s_14178aea0_33 *)sub_14177ace0(sub_14177ad10(sub_14177ad10(a2 + (uint64_t)a1->f0x0_32 * 12, local_3c, a2 + (uint64_t)a1->f0x4_32 * 12), local_48, a2 + v11 * 12), local_30, 0.33333334f);
        v13 = a3->f0x0_f32;
        v14 = a3->f0x4_f32;
        v15 = v13 * *(float_u *)local_58;
        v16 = v12->f0x0_64;
        v17 = a3->f0x8_f32;
        v18 = v12->f0x8_32;
        v19 = v14 * *(float_u *)&local_58[4];
        local_60 = v18;
        *(uint64_u *)local_68 = v16;
        v20 = v14 - *(float_u *)&local_68[4];
        v21 = v13 - *(float_u *)local_68;
        v22 = v17 - as_f32(local_60);
        v23 = f32_sqrt(v21 * v21 + v20 * v20 + v22 * v22);
        rax = v18;
        v24 = (uint128_t)as_u32((v15 + v19 + v17 * as_f32(local_50)) * as_f32((uint32_t)v1) / (v23 * v23)) ^ u128(0x8000000080000000, 0x8000000080000000);
    } else {
        v24 = 0;
    }
    return __regs(/*rax*/ rax, /*xmm0*/ v24);
}
