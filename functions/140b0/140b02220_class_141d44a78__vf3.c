/* class_141d44a78::vf3 @ 0x140b02220
 * name: class_141d44a78::vf3 (vtable); C name class_141d44a78__vf3
 * 71 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b02245 sub_140adff20
 * tail calls:
 *   sub_140b02270
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d44a78 (slot 3, overrides class_141d44a38::vf3) [likely]
 * vtable slots:
 *   slot 3 of 0x141d44a78 vtable_141d44a78 [code]
 * interface:
 *   signature: void class_141d44a78__vf3(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d44a78::vf2 at 0x140b0219c, through class_141d44a78::vf3
 */
struct class_141d44a78; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_140b02220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b02220_32) == 296, "");

// 0x140b02220 class_141d44a78__vf3 (71 bytes)
// likely: that there is no result (heuristic)
void class_141d44a78__vf3(struct class_141d44a78 *this, int32_t a2, uint8_t a3)
{
    struct s_140b02220_32 *v1;

    v1 = (struct s_140b02220_32 *)this->f0x68_64;
    if ((int32_t)v1->f0x124_32 >= 1) {
        sub_140adff20(v1, (uint32_t)a2);
    }
    sub_140b02270(this, (uint32_t)a2, a3); return;
}
