/* class_14207a490::vf1 @ 0x1417c2e20
 * name: class_14207a490::vf1 (vtable); C name class_14207a490__vf1
 * 89 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417c2e3a sub_1417d7910
 *   0x1417c2e5d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207a490 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x14207a490 vtable_14207a490 [code]
 * interface:
 *   signature: i8@rax class_14207a490__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417c2e20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417c2e20_1) == 112, "");

struct class_14207a490; /* likely: a class, its layout is in types.h; fields used here: f0x924_8 */

// 0x1417c2e20 class_14207a490__vf1 (89 bytes)
// likely: the result (heuristic)
int8_t class_14207a490__vf1(struct class_14207a490 *this, struct s_1417c2e20_1 *a2)
{
    sub_1417d7910(a2, (void *)this + 2072);
    if (this->f0x924_8 != 0) {
        this->vt->vf88(this) /* likely */;
        a2->f0x68_64 = (uint64_t)this + 2320;
    }
    return 1;
}
