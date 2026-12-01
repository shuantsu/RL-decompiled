/* class_141e45d90::vf79 @ 0x140dd3370
 * name: class_141e45d90::vf79 (vtable); C name class_141e45d90__vf79
 * 53 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd3397 sub_140dd3080
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e45d90 (slot 79, overrides class_141c73a80::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141e45d90 vtable_141e45d90 [code]
 * interface:
 *   signature: i64@rax class_141e45d90__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e45d90; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_140dd3370_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd3370_1) == 16, "");

struct s_140dd3080_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd3370 class_141e45d90__vf79 (53 bytes)
// likely: the result (heuristic)
struct s_140dd3370_1 *class_141e45d90__vf79(struct class_141e45d90 *this, struct s_140dd3370_1 *a2)
{
    struct s_140dd3080_0 *v1;

    v1 = (struct s_140dd3080_0 *)this->f0x80_64;
    if (v1 != NULL) {
        sub_140dd3080(v1, a2);
        return a2;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
