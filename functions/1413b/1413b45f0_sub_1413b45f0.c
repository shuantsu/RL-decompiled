/* sub_1413b45f0 @ 0x1413b45f0
 * 429 bytes, 20 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b4631 sub_1413b4fb0
 *   0x1413b4651 sub_1413b5030
 *   0x1413b465d sub_1413b5030
 *   0x1413b468c sub_1413b5030
 *   0x1413b46b1 sub_1413b4fb0
 *   0x1413b46c2 sub_1413b5030
 *   0x1413b46ce sub_1413b5030
 *   0x1413b46fe sub_1413b5030
 *   0x1413b472b sub_1413b5030
 *   0x1413b4745 sub_1413b5030
 *   0x1413b476e sub_1413b5030
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1413b45f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b45f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b45f0_0) == 42, "");

struct s_1413b45f0_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1413b45f0_1) == 32, "");

// 0x1413b45f0 sub_1413b45f0 (429 bytes)
// likely: that there is no result (heuristic)
void sub_1413b45f0(struct s_1413b45f0_0 *a1, struct s_1413b45f0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6, v8, v9, v10, v12;
    uint32_t v3, v7, v11;

    a1->f0x29_8 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_32 = 0;
    a2->f0x1c_32 = 0;
    a2->f0x0_64 = 0x3f800000;
    a2->f0x14_64 = 0x3f800000;
    if ((uint32_t)sub_1413b4fb0(a1) != 0) {
        v1 = sub_1413b5030(a1, 5);
        v2 = sub_1413b5030(a1, (uint32_t)v1);
        v3 = (uint32_t)1 << ((uint8_t)((uint32_t)v1 - 1) & 0x1f);
        if (((uint32_t)v2 & v3) != 0) {
            v2 = (uint32_t)v2 | ((uint32_t)0xffffffff << ((uint8_t)v1 & 0x1f));
        }
        a2->f0x0_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v2)) * 1.5258789e-5f;
        v4 = sub_1413b5030(a1, (uint32_t)v1);
        if (((uint32_t)v4 & v3) != 0) {
            v4 = (uint32_t)v4 | ((uint32_t)0xffffffff << ((uint8_t)v1 & 0x1f));
        }
        a2->f0x14_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v4)) * 1.5258789e-5f;
    }
    if ((uint32_t)sub_1413b4fb0(a1) != 0) {
        v5 = sub_1413b5030(a1, 5);
        v6 = sub_1413b5030(a1, (uint32_t)v5);
        v7 = (uint32_t)1 << ((uint8_t)((uint32_t)v5 - 1) & 0x1f);
        if (((uint32_t)v6 & v7) != 0) {
            v6 = (uint32_t)v6 | ((uint32_t)0xffffffff << ((uint8_t)v5 & 0x1f));
        }
        a2->f0x10_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v6)) * 1.5258789e-5f;
        v8 = sub_1413b5030(a1, (uint32_t)v5);
        if (((uint32_t)v8 & v7) != 0) {
            v8 = (uint32_t)v8 | ((uint32_t)0xffffffff << ((uint8_t)v5 & 0x1f));
        }
        a2->f0x4_f32 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)v8)) * 1.5258789e-5f;
    }
    v9 = sub_1413b5030(a1, 5);
    if ((int32_t)v9 < 1) {
        return;
    }
    v10 = sub_1413b5030(a1, (uint32_t)v9);
    v11 = (uint32_t)1 << ((uint8_t)((uint32_t)v9 - 1) & 0x1f);
    if (((uint32_t)v10 & v11) != 0) {
        v10 = (uint32_t)v10 | ((uint32_t)0xffffffff << ((uint8_t)v9 & 0x1f));
    }
    a2->f0xc_32 = v_sitof32x4((uint128_t)(uint32_t)v10);
    v12 = sub_1413b5030(a1, (uint32_t)v9);
    if (((uint32_t)v12 & v11) != 0) {
        v12 = (uint32_t)v12 | ((uint32_t)0xffffffff << ((uint8_t)v9 & 0x1f));
    }
    a2->f0x1c_32 = v_sitof32x4((uint128_t)(uint32_t)v12);
    return;
}
