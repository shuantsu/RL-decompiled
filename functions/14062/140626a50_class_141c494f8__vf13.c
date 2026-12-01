/* class_141c494f8::vf13 @ 0x140626a50
 * name: class_141c494f8::vf13 (vtable); C name class_141c494f8__vf13
 * 142 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140626a60 sub_1403b6a50
 *   0x140626a80 sub_1402ee5e0
 *   0x140626a9a sub_1402ee5e0
 *   0x140626ab4 sub_1402ee5e0
 *   0x140626ace sub_1402ee5e0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c494f8 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141c494f8 vtable_141c494f8 [code]
 * interface:
 *   signature: i64@rax class_141c494f8__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140626a50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626a50_1) == 12, "");

struct class_141c494f8; /* likely: a class, its layout is in types.h */

// 0x140626a50 class_141c494f8__vf13 (142 bytes)
// likely: the result (heuristic)
uint64_t class_141c494f8__vf13(struct class_141c494f8 *this, struct s_140626a50_1 *a2)
{
    uint64_t v1;

    v1 = sub_1403b6a50(this, a2);
    if ((int32_t)a2->f0x8_32 <= 601) {
        sub_1402ee5e0((void *)this + 160, (void *)this + 124, (void *)this + 128);
        sub_1402ee5e0((void *)this + 200, (void *)this + 132, (void *)this + 136);
        sub_1402ee5e0((void *)this + 240, (void *)this + 140, (void *)this + 144);
        v1 = sub_1402ee5e0((void *)this + 280, (void *)this + 148, (void *)this + 152);
    }
    return v1;
}
