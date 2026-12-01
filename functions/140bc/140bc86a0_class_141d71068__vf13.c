/* class_141d71068::vf13 @ 0x140bc86a0
 * name: class_141d71068::vf13 (vtable); C name class_141d71068__vf13
 * 151 bytes, 1 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc86b0 sub_1403b6a50
 *   0x140bc86bf (indirect)
 *   0x140bc86c9 sub_140839f10
 *   0x140bc86df (indirect)
 *   0x140bc86f3 (indirect)
 *   0x140bc8700 sub_140bbdf60
 *   0x140bc8716 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d71068 (slot 13, overrides sub_1403b6a50) [likely]
 * vtable slots:
 *   slot 13 of 0x141d71068 vtable_141d71068 [code]
 * interface:
 *   signature: i64@rax class_141d71068__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bc86a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc86a0_1) == 8, "");

struct class_141d71068; /* likely: a class, its layout is in types.h */

struct s_140839f10_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc86a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc86a0_32) == 8, "");

struct s_140bbdf60_0; /* likely: accessed elsewhere (types.h) */

struct s_140bc86a0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc86a0_33) == 8, "");

// 0x140bc86a0 class_141d71068__vf13 (151 bytes)
// likely: the result (heuristic)
uint64_t class_141d71068__vf13(struct class_141d71068 *this, struct s_140bc86a0_1 *a2)
{
    struct s_140bc86a0_32 *v1;
    void *v2, *v4;
    struct s_140bc86a0_33 *v3;

    sub_1403b6a50(this, a2);
    v1 = (struct s_140bc86a0_32 *)sub_140839f10(VCALL(a2, 7)(a2, (void *)this + 96) /* likely */, (void *)this + 104);
    v2 = (void *)VCALL(v1, 7)(v1, (void *)this + 184) /* likely */;
    v3 = (struct s_140bc86a0_33 *)sub_140bbdf60(VCALL(v2, 7)(v2, (void *)this + 192) /* likely */, (void *)this + 232);
    v4 = (void *)VCALL(v3, 7)(v3, (void *)this + 248) /* likely */;
    return VCALL(v4, 7)(v4, (void *)this + 256) /* likely */;
}
