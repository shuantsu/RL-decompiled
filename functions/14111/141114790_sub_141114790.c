/* sub_141114790 @ 0x141114790
 * 256 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14111480f cos (import)
 *   0x14111483d sin (import)
 *   0x14111486f powf (import)
 * structure: 3 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_141114790(i64 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141114790_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141114790_0 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141114790_0) == 16, "");

// 0x141114790 sub_141114790 (256 bytes)
// likely: the result (heuristic)
float sub_141114790(struct s_141114790_0 *a1, uint128_t a2, uint32_t a3)
{
    float v1, v2, v3;
    uint128_t v4;
    uint64_t v5, v6;

    v1 = a1->f0x8_f32;
    if (as_f32((uint32_t)a2) > v1) {
        return a1->f0xc_f32;
    }
    v2 = a1->f0x0_f32;
    if (!(as_f32((uint32_t)a2) >= v2)) {
        return a1->f0x4_f32;
    }
    v3 = f32_min_x86(f32_max_x86((as_f32((uint32_t)a2) - v2) / (v1 - v2), 0.0f), 1.0f);
    v4 = insert128(a2, as_u32(v3), 0, 32);
    if (a3 > 6) {
        return (a1->f0xc_f32 - a1->f0x4_f32) * v3 + a1->f0x4_f32;
    }
    v5 = (int32_t)a3;
    v6 = (uint64_t)*(uint32_u *)((v5 << 2) + 0x141114890) + 0x140000000;
    switch (v5) {
    case 0:
        break;
    case 1:
        v3 = as_f32((uint32_t)v_fconvert64to32x2(insert128(0x3ff0000000000000, as_u64(1.0 - as_f64((uint64_t)cos(v6, 0x140000000, v4) /* likely */)), 0, 64))) * 0.5f;
        break;
    case 2:
        v3 = (float)as_f64((uint64_t)sin(v6, 0x140000000, v4) /* likely */);
        break;
    case 3:
        v3 = v3 * v3;
        break;
    case 4:
        v3 = v3 * v3 * v3;
        break;
    case 5:
        v3 = f32_sqrt(v3);
        break;
    case 6:
        v3 = as_f32((uint32_t)powf(v6, 0x140000000) /* likely */);
        break;
    default:
        __unreachable();
    }
    return (a1->f0xc_f32 - a1->f0x4_f32) * v3 + a1->f0x4_f32;
}
