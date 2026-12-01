/* sub_1413b47a0 @ 0x1413b47a0
 * 548 bytes, 27 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b4847 sub_1413b50e0
 *   0x1413b4853 sub_1413b50e0
 *   0x1413b4882 sub_1413b50e0
 *   0x1413b48f1 sub_1413b50e0
 *   0x1413b48fd sub_1413b50e0
 *   0x1413b492d sub_1413b50e0
 *   0x1413b495a sub_1413b50e0
 *   0x1413b4974 sub_1413b50e0
 *   0x1413b499d sub_1413b50e0
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413b47a0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413b4020_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413b47a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b47a0_0) == 28, "");

struct s_1413b47a0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            uint64_t f0x8_64;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[4];
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint32_t f0xc_32;
            uint8_t _pad1_0x10[4];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b47a0_1) == 32, "");

// 0x1413b47a0 sub_1413b47a0 (548 bytes)
// likely: that there is no result (heuristic)
void sub_1413b47a0(struct s_1413b47a0_0 *a1, struct s_1413b47a0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v9, v11, v12, v15, v19;
    uint64_t v2, v5, v6, v8, v10, v13, v14, v16, v17, v18, v20;

    if (a1->f0x18_32 != 0) {
        a1->f0x10_64 = a1->f0x10_64 + 1;
    }
    a1->f0x18_32 = 0;
    a2->f0x0_64 = 0x3f800000;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x14_64 = 0x3f800000;
    a2->f0x1c_32 = 0;
    v1 = a1->f0x18_32;
    v2 = a1->f0x10_64;
    v3 = v1 + 1;
    v4 = ((uint32_t)1 << ((uint8_t)(7 - v1) & 0x1f)) & *(uint8_t *)(v2 + a1->f0x0_64);
    a1->f0x18_32 = v3;
    if (v3 >= 8) {
        a1->f0x18_32 = 0;
        a1->f0x10_64 = v2 + 1;
    }
    if (v4 != 0) {
        v5 = sub_1413b50e0(a1, 5);
        v6 = sub_1413b50e0(a1, (uint32_t)v5);
        v7 = (uint32_t)1 << ((uint8_t)((uint32_t)v5 - 1) & 0x1f);
        if (((uint32_t)v6 & v7) != 0) {
            v6 = (uint32_t)v6 | ((uint32_t)0xffffffff << ((uint8_t)v5 & 0x1f));
        }
        a2->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v6)) * 1.5258789e-5f;
        v8 = sub_1413b50e0(a1, (uint32_t)v5);
        if (((uint32_t)v8 & v7) != 0) {
            v8 = (uint32_t)v8 | ((uint32_t)0xffffffff << ((uint8_t)v5 & 0x1f));
        }
        a2->f0x14_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8)) * 1.5258789e-5f;
    }
    v9 = a1->f0x18_32;
    v10 = a1->f0x10_64;
    v11 = v9 + 1;
    v12 = ((uint32_t)1 << ((uint8_t)(7 - v9) & 0x1f)) & *(uint8_t *)(v10 + a1->f0x0_64);
    a1->f0x18_32 = v11;
    if (v11 >= 8) {
        a1->f0x18_32 = 0;
        a1->f0x10_64 = v10 + 1;
    }
    if (v12 != 0) {
        v13 = sub_1413b50e0(a1, 5);
        v14 = sub_1413b50e0(a1, (uint32_t)v13);
        v15 = (uint32_t)1 << ((uint8_t)((uint32_t)v13 - 1) & 0x1f);
        if (((uint32_t)v14 & v15) != 0) {
            v14 = (uint32_t)v14 | ((uint32_t)0xffffffff << ((uint8_t)v13 & 0x1f));
        }
        a2->f0x10_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v14)) * 1.5258789e-5f;
        v16 = sub_1413b50e0(a1, (uint32_t)v13);
        if (((uint32_t)v16 & v15) != 0) {
            v16 = (uint32_t)v16 | ((uint32_t)0xffffffff << ((uint8_t)v13 & 0x1f));
        }
        a2->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v16)) * 1.5258789e-5f;
    }
    v17 = sub_1413b50e0(a1, 5);
    if ((int32_t)v17 < 1) {
        return;
    }
    v18 = sub_1413b50e0(a1, (uint32_t)v17);
    v19 = (uint32_t)1 << ((uint8_t)((uint32_t)v17 - 1) & 0x1f);
    if (((uint32_t)v18 & v19) != 0) {
        v18 = (uint32_t)v18 | ((uint32_t)0xffffffff << ((uint8_t)v17 & 0x1f));
    }
    a2->f0xc_32 = v_sitof32x4((uint128_t)(uint32_t)v18);
    v20 = sub_1413b50e0(a1, (uint32_t)v17);
    if (((uint32_t)v20 & v19) != 0) {
        v20 = (uint32_t)v20 | ((uint32_t)0xffffffff << ((uint8_t)v17 & 0x1f));
    }
    a2->f0x1c_32 = v_sitof32x4((uint128_t)(uint32_t)v20);
    return;
}
