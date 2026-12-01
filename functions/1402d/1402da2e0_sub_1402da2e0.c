/* sub_1402da2e0 @ 0x1402da2e0
 * 277 bytes, 18 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402da360 fmod (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 7 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402da2e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402da2e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1402da2e0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402da2e0_0) == 12, "");

struct s_1402da2e0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402da2e0_1) == 16, "");

// 0x1402da2e0 sub_1402da2e0 (277 bytes)
// likely: the result (heuristic)
struct s_1402da2e0_1 *sub_1402da2e0(struct s_1402da2e0_0 *a1, struct s_1402da2e0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v9, v10;
    uint64_t v7;
    uint128_t v8;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = f32_min_x86(f32_min_x86(v1, v2), v3);
    v5 = f32_max_x86(f32_max_x86(v1, v2), v3);
    v6 = v5 - v4;
    if (f32_unordered(v5, v4) || f32_lessgreater(v5, v4)) {
        if (f32_unordered(v5, v1) || f32_lessgreater(v5, v1)) {
            if (f32_unordered(v5, v2) || f32_lessgreater(v5, v2)) {
                if (f32_unordered(v5, v3) || f32_lessgreater(v5, v3)) {
                    v7 = 0;
                } else {
                    v7 = (uint64_t)as_u32((v1 - v2) / v6 * 60.0f + 240.0f);
                }
            } else {
                v7 = (uint64_t)as_u32((v3 - v1) / v6 * 60.0f + 120.0f);
            }
            v8 = v_fconvert32to64x2(v7);
        } else {
            v9 = (v2 - v3) / v6 * 60.0f + 360.0f;
            v8 = fmod(v_fconvert32to64x2((uint64_t)as_u32(v9)), 360.0, v9, v1) /* likely */;
        }
    } else {
        v8 = 0;
    }
    if (f32_unordered(v5, 0.0f) || f32_lessgreater(v5, 0.0f)) {
        v10 = v6 / v5;
    } else {
        v10 = 0.0f;
    }
    a2->f0xc_32 = 0x3f800000;
    a2->f0x4_f32 = v10;
    a2->f0x8_f32 = v5;
    a2->f0x0_f32 = (float)as_f64((uint64_t)v8);
    return a2;
}
