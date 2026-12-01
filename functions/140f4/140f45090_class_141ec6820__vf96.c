/* class_141ec6820::vf96 @ 0x140f45090
 * name: class_141ec6820::vf96 (vtable); C name class_141ec6820__vf96
 * 68 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f45099 sub_140f15be0
 *   0x140f450a1 class_141b7eaa0::vf96
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ec6820 (slot 96, overrides class_141b7eaa0::vf96; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 96 of 0x141ec6820 vtable_141ec6820 [code]
 *   slot 96 of 0x141ec6eb8 vtable_141ec6eb8 [code]
 * interface:
 *   signature: i64@rax class_141ec6820__vf96(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec6820; /* likely: a class, its layout is in types.h; fields used here: f0xfc_32, f0x278_64 */

struct s_140f45090_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f45090_32) == 256, "");

// 0x140f45090 class_141ec6820__vf96 (68 bytes)
// likely: the result (heuristic)
uint64_t class_141ec6820__vf96(struct class_141ec6820 *this)
{
    uint64_t v1;
    struct s_140f45090_32 *v2;
    uint32_t v3;

    sub_140f15be0(this);
    v1 = class_141b7eaa0__vf96((struct class_141b7eaa0 *)this);
    v2 = (struct s_140f45090_32 *)this->f0x278_64;
    if (v2 != NULL) {
        v3 = v2->f0xfc_32;
        v2->f0xfc_32 = ((v3 ^ this->f0xfc_32) & 0x40000) ^ v3;
        v1 = v3;
    }
    return v1;
}
