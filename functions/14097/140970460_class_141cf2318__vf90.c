/* class_141cf2318::vf90 @ 0x140970460
 * name: class_141cf2318::vf90 (vtable); C name class_141cf2318__vf90
 * 79 bytes, 4 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14097047f (indirect)
 * tail calls:
 *   class_141b7eaa0::vf90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cf2318 (slot 90, overrides class_141b7eaa0::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141cf2318 vtable_141cf2318 [code]
 * interface:
 *   signature: i32@rax class_141cf2318__vf90(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf2318; /* likely: a class, its layout is in types.h; fields used here: f0x270_8 */

struct s_140970460_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140970460_1) == 8, "");

// 0x140970460 class_141cf2318__vf90 (79 bytes)
// likely: the result (heuristic)
int32_t class_141cf2318__vf90(struct class_141cf2318 *this, struct s_140970460_1 *a2)
{
    if ((this->f0x270_8 & 4) == 0) {
        if (VCALL(a2, 181)(a2) /* likely */ != 0) {
            return 1;
        }
    }
    return class_141b7eaa0__vf90((struct class_141b7eaa0 *)this, a2);
}
