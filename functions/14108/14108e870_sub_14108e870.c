/* sub_14108e870 @ 0x14108e870
 * 101 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108e891 sub_14108d340
 *   0x14108e8bb sub_14108bd40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21da8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i32@rax sub_14108e870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108bd40_1; /* likely: accessed elsewhere (types.h) */

struct s_140fe3150_3; /* likely: accessed elsewhere (types.h) */

struct class_141f21da8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x68_64 */

struct s_14108e870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e870_32) == 112, "");

// 0x14108e870 sub_14108e870 (101 bytes)
// likely: the result (heuristic)
int32_t sub_14108e870(struct class_141f21da8 *this, struct s_140fe3150_3 *a2, struct s_14108bd40_1 *a3, uint8_t a4)
{
    struct s_14108e870_32 *v1;
    uint64_t v2;

    sub_14108d340(this);
    v1 = (struct s_14108e870_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = sub_14108bd40(this, a3, a2, a4);
    } else {
        this->f0x68_64 = v1->f0x68_64;
        v2 = 1;
    }
    return v2;
}
