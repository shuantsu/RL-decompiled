/* sub_141658c40 @ 0x141658c40
 * 102 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141658c65 sub_14164deb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142051ec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141658c40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051ec8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x58_64, f0xd0_64 */

struct s_141658c40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141658c40_32) == 16, "");

// 0x141658c40 sub_141658c40 (102 bytes)
// likely: that there is no result (heuristic)
void sub_141658c40(struct class_142051ec8 *this, void *a2, uint64_t a3)
{
    if (*(uint64_u *)a2 >= this->f0x58_64) {
        *(uint64_u *)a2 = a3;
        return;
    }
    sub_14164deb0((void *)this + 112, a2);
    *(uint64_u *)(this->f0xd0_64 + (*(uint64_u *)a2 << 3)) = *(uint64_u *)(this->f0x28_64 + 8);
    *(uint64_u *)a2 = a3;
    return;
}
