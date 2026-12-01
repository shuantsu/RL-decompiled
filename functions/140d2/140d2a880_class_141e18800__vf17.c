/* class_141e18800::vf17 @ 0x140d2a880
 * name: class_141e18800::vf17 (vtable); C name class_141e18800__vf17
 * 117 bytes, 1 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2a89e ordinal_8 (import)
 *   0x140d2a8d5 ordinal_9 (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e18800 (slot 17, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 17 of 0x141e18800 vtable_141e18800 [code]
 *   slot 17 of 0x141e18988 vtable_141e18988 [code]
 * interface:
 *   signature: i64@rax class_141e18800__vf17(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e18800; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x30_64, f0x34_32 */

struct s_140d2a880_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2a880_1) == 16, "");

// 0x140d2a880 class_141e18800__vf17 (117 bytes)
// likely: the result (heuristic)
struct s_140d2a880_1 *class_141e18800__vf17(struct class_141e18800 *this, struct s_140d2a880_1 *a2)
{
    uint32_t v1;
    uint16_t v2;

    *(uint128_u *)a2 = 0;
    a2->f0x0_16 = 2;
    a2->f0x4_32 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(this->f0x30_32) /* likely */;
    v1 = this->f0x34_32;
    v2 = (uint16_t)((int32_t)v1 >> 24) & 0xff;
    a2->f0x2_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)((uint16_t)(((((uint16_t)(v1 >> 20) & 0xf) | ((uint16_t)v1 << 4)) << 8) | v2), __noarg, v2) /* likely */;
    a2->f0x8_64 = this->f0x30_64;
    return a2;
}
