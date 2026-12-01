/* sub_1418216f0 @ 0x1418216f0
 * 67 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141821709 (indirect)
 *   0x141821713 class_142084158::vf1
 * tail calls:
 *   sub_1418154a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1418216f0(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418216f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_4630 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418216f0_0) == 58, "");

struct class_142084158; /* likely: a class, its layout is in types.h */

// 0x1418216f0 sub_1418216f0 (67 bytes)
// likely: that there is no result (heuristic)
void sub_1418216f0(struct s_1418216f0_0 *a1, uint16_t a2)
{
    void *v1;

    a1->f0x38_16 = a2;
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 31)(v1) /* likely */;
    }
    class_142084158__vf1((struct class_142084158 *)a1->f0x8_64);
    sub_1418154a0(__noarg, a1->f0x8_64, 2); return;
}
