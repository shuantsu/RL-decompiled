/* class_141c1e5a0::vf78 @ 0x14083e870
 * name: class_141c1e5a0::vf78 (vtable); C name class_141c1e5a0__vf78
 * 50 bytes, 4 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14083e885 sub_14084aa60
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c1e5a0 (slot 78, overrides class_141c1d520::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141c1e5a0 vtable_141c1e5a0 [code]
 * interface:
 *   signature: i64@rax class_141c1e5a0__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14083e870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[712];
    uint32_t f0x2c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14083e870_1) == 716, "");

struct class_141c1e5a0; /* likely: a class, its layout is in types.h; fields used here: f0x68_32 */

// 0x14083e870 class_141c1e5a0__vf78 (50 bytes)
// likely: the result (heuristic)
uint64_t class_141c1e5a0__vf78(struct class_141c1e5a0 *this, struct s_14083e870_1 *a2)
{
    if ((a2->f0x2c8_32 & 0x20000000) != 0) {
        if ((uint32_t)sub_14084aa60(this, a2) == 0) {
            return this->f0x68_32;
        }
    }
    return 0x989680;
}
