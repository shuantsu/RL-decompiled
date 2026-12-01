/* class_141e19ec0::vf11 @ 0x140d32650
 * name: class_141e19ec0::vf11 (vtable); C name class_141e19ec0__vf11
 * 76 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d32664 sub_140d28b50
 *   0x140d32682 sub_140324820
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e19ec0 (slot 11, overrides _purecall) [likely]
 * vtable slots:
 *   slot 11 of 0x141e19ec0 vtable_141e19ec0 [code]
 * interface:
 *   signature: i8@rax class_141e19ec0__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d32650_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d32650_1) == 64, "");

struct class_141e19ec0; /* likely: a class, its layout is in types.h */

// 0x140d32650 class_141e19ec0__vf11 (76 bytes)
// likely: the result (heuristic)
int8_t class_141e19ec0__vf11(struct class_141e19ec0 *this, struct s_140d32650_1 *a2)
{
    bool v1;
    uint64_t v2;

    v1 = sub_140d28b50((void *)this + 40, a2->f0x0_64) != 0;
    a2->f0x38_64 = 0;
    v2 = a2->f0x30_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a2->f0x30_64 = 0;
    }
    return v1;
}
