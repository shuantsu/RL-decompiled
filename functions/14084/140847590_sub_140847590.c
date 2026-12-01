/* sub_140847590 @ 0x140847590
 * 210 bytes, 6 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408475db powf (import)
 *   0x1408475ed powf (import)
 *   0x140847603 powf (import)
 *   0x140847615 powf (import)
 *   0x14084762c powf (import)
 *   0x14084763e powf (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140847590(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140847590_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140847590_1) == 16, "");

struct s_140847590_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140847590_0) == 16, "");

// 0x140847590 sub_140847590 (210 bytes)
// likely: the result (heuristic)
struct s_140847590_0 *sub_140847590(struct s_140847590_0 *a1, struct s_140847590_1 *a2, uint32_t a3, uint32_t a4)
{
    float v1;
    uint128_t v2, v3, v4, v5;

    if (a3 == 0) {
        if (a4 == 0) {
            v1 = 0.5f;
        } else {
            v1 = 0.65f;
        }
    } else {
        v1 = 1.0f;
    }
    v2 = powf(a2->f0x0_32, 0.45454544f) /* likely */;
    a1->f0x0_32 = (uint32_t)powf(insert128(v2, as_u32(as_f32((uint32_t)v2) * v1), 0, 32), 2.2f) /* likely */;
    v3 = powf(a2->f0x4_32, 0.45454544f) /* likely */;
    a1->f0x4_32 = (uint32_t)powf(insert128(v3, as_u32(as_f32((uint32_t)v3) * v1), 0, 32), 2.2f) /* likely */;
    v4 = powf(a2->f0x8_32, 0.45454544f) /* likely */;
    v5 = powf(insert128(v4, as_u32(as_f32((uint32_t)v4) * v1), 0, 32), 2.2f) /* likely */;
    a1->f0xc_32 = a2->f0xc_32;
    a1->f0x8_32 = v5;
    return a1;
}
