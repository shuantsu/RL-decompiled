/* sub_14102f100 @ 0x14102f100
 * 85 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102f11e (indirect)
 *   0x14102f142 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cce0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14102f100(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cce0; /* likely: a class, its layout is in types.h; fields used here: f0xc6_8, f0xe0_64 */

struct s_14102f100_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14102f100_1) == 24, "");

// 0x14102f100 sub_14102f100 (85 bytes)
// likely: that there is no result (heuristic)
void sub_14102f100(struct class_141f1cce0 *this, struct s_14102f100_1 *a2)
{
    struct s_14102f100_1 *v1, *v2;
    void *v3;

    this->f0xe0_64 = (uint64_t)a2;
    a2->f0x14_32 = a2->f0x14_32 + 1;
    v1 = (struct s_14102f100_1 *)this->f0xe0_64;
    if ((uint32_t)VCALL(v1, 1)(v1) /* likely */ != 12) {
        v2 = (struct s_14102f100_1 *)this->f0xe0_64;
        v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 16);
        VCALL(v3, 35)(v3, 1) /* likely */;
        this->f0xc6_8 = 0;
    }
    return;
}
