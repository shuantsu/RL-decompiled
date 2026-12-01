/* sub_141440450 @ 0x141440450
 * 117 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141440474 floor (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1b34 g_1423a1b34 read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_141440450(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read rdx, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141440450_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141440450_0) == 140, "");

struct s_141440450_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141440450_2) == 60, "");

// 0x141440450 sub_141440450 (117 bytes)
// likely: the result (heuristic)
__regs_t sub_141440450(struct s_141440450_0 *a1, float a2, struct s_141440450_2 *a3)
{
    int64_t v1, v3, v4;
    uint32_t v2;

    if (a3 != NULL) {
        v1 = a3->f0x38_32;
        return __regs(/*rax*/ v1, /*xmm0*/ (uint128_t)as_u32((float)v1));
    }
    v2 = f64_to_i64_trunc(as_f64((uint64_t)floor((double)a2) /* likely */));
    if (v2 > 255) {
        v3 = 255;
    } else {
        v3 = *(uint32_u *)(g_1423a1b34 + ((uint64_t)*(uint8_t *)((void *)a1 + v2 + 4784) << 2));
    }
    v4 = a1->f0x84_32 - (a1->f0x88_32 << 1);
    return __regs(/*rax*/ v4, /*xmm0*/ (uint128_t)as_u32(f32_min_x86((float)v3, (float)v4)));
}
