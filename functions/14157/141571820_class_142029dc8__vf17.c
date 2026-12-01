/* class_142029dc8::vf17 @ 0x141571820
 * name: class_142029dc8::vf17 (vtable); C name class_142029dc8__vf17
 * 90 bytes, 7 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157183d sub_141622880
 *   0x14157185e sub_141650600
 *   0x14157186c sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142029dc8 (slot 17, overrides sub_14163e720) [likely]
 * vtable slots:
 *   slot 17 of 0x142029dc8 vtable_142029dc8 [code]
 * interface:
 *   signature: i64@rax class_142029dc8__vf17(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141571820_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571820_1) == 4, "");

struct class_142029dc8; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_32 */

struct s_141622880_1; /* likely: accessed elsewhere (types.h) */

// 0x141571820 class_142029dc8__vf17 (90 bytes)
// likely: the result (heuristic)
uint64_t class_142029dc8__vf17(struct class_142029dc8 *this, struct s_141571820_1 *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint64_t v3, v4;

    if (a3 <= this->f0x60_32) {
        return sub_141622880(a2, *(uint64_u *)(this->f0x58_64 + ((uint64_t)(a3 - 1) << 3)));
    }
    v1 = a2->f0x0_32;
    v2 = v1 & 0x1f;
    if ((uint8_t)v2 < 10) {
        v3 = v2;
    } else {
        if (((uint8_t)(v1 >> 9) & 1) != 0) {
            v4 = sub_141650600(a2);
            a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
            return v4;
        }
        v3 = sub_141650390(a2);
    }
    a2->f0x0_32 = a2->f0x0_32 & 0xffffffe0;
    return v3;
}
