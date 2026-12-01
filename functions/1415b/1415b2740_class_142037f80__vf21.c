/* class_142037f80::vf21 @ 0x1415b2740
 * name: class_142037f80::vf21 (vtable); C name class_142037f80__vf21
 * 58 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b2770 sub_14163b0d0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x142038230 "flash.events.IOErrorEvent"
 * class: class_142037f80 (slot 21, overrides class_142036d10::vf21) [likely]
 * vtable slots:
 *   slot 21 of 0x142037f80 vtable_142037f80 [code]
 * interface:
 *   signature: i64@rax class_142037f80__vf21(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142036b00::vf22 at 0x1415af728, through class_142036b00::vf21
 */
struct class_142037f80; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1415b2740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1415b2740_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2740_32) == 136, "");

struct s_1415b2740_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64; /* struct s_14163fa10_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415b2740_33) == 432, "");

struct s_14163fa10_2; /* likely: accessed elsewhere (types.h) */

// 0x1415b2740 class_142037f80__vf21 (58 bytes)
// likely: the result (heuristic)
uint64_t class_142037f80__vf21(struct class_142037f80 *this)
{
    struct s_1415b2740_33 *v1;
    uint64_t local_18;
    uint64_t local_10;

    local_10 = 25;
    local_18 = (uint64_t)"flash.events.IOErrorEvent";
    v1 = *(ptr_u *)(this->f0x28_64 + 128);
    return sub_14163b0d0(v1, &local_18, v1->f0x1a8_64);
}
