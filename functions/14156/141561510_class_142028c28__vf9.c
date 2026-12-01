/* class_142028c28::vf9 @ 0x141561510
 * name: class_142028c28::vf9 (vtable); C name class_142028c28__vf9
 * 81 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14156152f (indirect)
 *   0x14156153b sub_14157c8f0
 *   0x141561546 sub_141622670
 *   0x141561556 sub_1413c5580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142028c28 (slot 9, overrides class_1420251b0::vf9) [likely]
 * vtable slots:
 *   slot 9 of 0x142028c28 vtable_142028c28 [code]
 * interface:
 *   signature: void class_142028c28__vf9(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i32 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142028c28; /* likely: a class, its layout is in types.h */

struct s_141561510_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14157c8f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561510_2) == 24, "");

struct s_14157c8f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141561510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141561510_32) == 28, "");

// 0x141561510 class_142028c28__vf9 (81 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void class_142028c28__vf9(struct class_142028c28 *this, uint64_t a2, struct s_141561510_2 *a3, uint32_t a4, uint64_t a5)
{
    struct s_141561510_32 *v1;
    uint32_t v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->vt->vf12__purecall(this, a3, a4, a5, 0) /* likely */;
    sub_141622670(a3, sub_14157c8f0(a3->f0x10_64, &shadow_0));
    v1 = (struct s_141561510_32 *)shadow_0;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_1413c5580(v1);
    }
    return;
}
