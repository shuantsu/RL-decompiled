/* sub_14138ffa0 @ 0x14138ffa0
 * 201 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138ffd3 sub_14138ff20
 *   0x14139000c sub_14138d930
 *   0x14139002b sub_141391eb0
 *   0x141390038 sub_141391eb0
 *   0x141390044 sub_141391eb0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cec0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14138ffa0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cec0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x48_64 */

struct s_14138ffa0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138ffa0_32) == 24, "");

// 0x14138ffa0 sub_14138ffa0 (201 bytes)
// likely: that there is no result (heuristic)
void sub_14138ffa0(struct class_14200cec0 *this, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1;
    struct s_14138ffa0_32 *v2;
    uint64_t v3, v4, v5, v6, v7, v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = this->f0x10_32;
    v2 = (struct s_14138ffa0_32 *)this->f0x48_64;
    shadow_0 = (uint64_t)v2;
    if (v1 == 0) {
        sub_14138ff20(this);
    }
    v3 = v2->f0x8_64;
    v4 = v3 + 1;
    if (v4 >= v3) {
        if (v4 > v2->f0x10_64) {
            v5 = (v4 >> 2) + v4;
            sub_14138d930(v2, __noarg, v5);
        }
    } else if (v4 < v2->f0x10_64 >> 1) {
        v6 = v4;
        sub_14138d930(v2, __noarg, v6);
    }
    v7 = v2->f0x0_64 - 1;
    v2->f0x8_64 = v4;
    v8 = v7 + v4;
    if (v8 != 0) {
        *(uint8_t *)v8 = 1;
    }
    sub_141391eb0(&shadow_0, a2);
    sub_141391eb0(&shadow_0, a3);
    sub_141391eb0(&shadow_0, a4);
    this->f0x10_32 = 2;
    return;
}
