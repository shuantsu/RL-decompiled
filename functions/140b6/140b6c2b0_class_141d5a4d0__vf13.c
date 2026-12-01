/* class_141d5a4d0::vf13 @ 0x140b6c2b0
 * name: class_141d5a4d0::vf13 (vtable); C name class_141d5a4d0__vf13
 * 59 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6c2c0 sub_1403b6a50
 *   0x140b6c2db sub_140b689f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d5a4d0 (slot 13, overrides sub_1403b6a50; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 13 of 0x141d5a4d0 vtable_141d5a4d0 [code]
 *   slot 13 of 0x141d5ab70 vtable_141d5ab70 [code]
 * interface:
 *   signature: i64@rax class_141d5a4d0__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b6c2b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6c2b0_1) == 32, "");

struct class_141d5a4d0; /* likely: a class, its layout is in types.h */

struct s_140b689f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b6c2b0 class_141d5a4d0__vf13 (59 bytes)
// likely: the result (heuristic)
uint64_t class_141d5a4d0__vf13(struct class_141d5a4d0 *this, struct s_140b6c2b0_1 *a2)
{
    struct s_140b689f0_0 *v1;

    v1 = (struct s_140b689f0_0 *)sub_1403b6a50(this, a2);
    if (a2->f0x18_32 == 0 && a2->f0x1c_32 == 0) {
        v1 = (struct s_140b689f0_0 *)sub_140b689f0(a2, (void *)this + 704);
    }
    return (uint64_t)v1;
}
