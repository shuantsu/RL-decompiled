/* sub_1402d8dd0 @ 0x1402d8dd0
 * 430 bytes, 18 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d8e5d fmod (import)
 *   0x1402d8ef2 sub_1402d9620
 *   0x1402d8f51 sub_1402d9620
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 13 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402d8dd0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters likely, at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d8dd0_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d8dd0_0) == 12, "");

struct s_1402d9620_1; /* likely: accessed elsewhere (types.h) */

// 0x1402d8dd0 sub_1402d8dd0 (430 bytes)
// likely: the result (heuristic)
void *sub_1402d8dd0(struct s_1402d8dd0_0 *a1, void *a2, float a3)
{
    uint64_t r8; // = r8 at entry
    float v1, v2, v3, v4, v5, v6, v9, v10;
    uint64_t v7;
    double v8;
    uint128_t v11;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];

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
            v8 = as_f64((uint64_t)v_fconvert32to64x2(v7));
        } else {
            v9 = (v2 - v3) / v6 * 60.0f + 360.0f;
            v8 = as_f64((uint64_t)fmod(v_fconvert32to64x2((uint64_t)as_u32(v9)), 360.0, r8, v9) /* likely */);
        }
    } else {
        v8 = 0.0;
    }
    if (f32_unordered(v5, 0.0f) || f32_lessgreater(v5, 0.0f)) {
        v10 = v6 / v5;
    } else {
        v10 = 0.0f;
    }
    local_5c = 0x3f800000;
    local_60 = 0x3f800000;
    local_64 = as_u32(v10);
    local_68 = as_u32((float)v8);
    v11 = *(uint128_u *)sub_1402d9620(&local_68, local_58);
    local_60 = as_u32(((1.0f - (as_f32((uint32_t)v11) * 0.3f + as_f32((uint32_t)v_shuffle32x4(v11, v11, 1, 1, 5, 5)) * 0.59f + as_f32((uint32_t)v_shuffle32x4(v11, v11, 2, 2, 6, 6)) * 0.11f)) * 0.5f + 0.5f) * a3);
    *(uint128_u *)a2 = *(uint128_u *)sub_1402d9620(&local_68, local_58);
    return a2;
}
