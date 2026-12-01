/* class_141ffeec8::vf1 @ 0x1400c5e40
 * name: class_141ffeec8::vf1 (vtable); C name class_141ffeec8__vf1
 * 17 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1400c5b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ffeec8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141ffeec8 vtable_141ffeec8 [code]
 * interface:
 *   signature: i32@rax class_141ffeec8__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ffeec8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140602330_2; /* likely: accessed elsewhere (types.h) */

struct s_1400c5b40_3; /* likely: accessed elsewhere (types.h) */

struct s_1400c5b40_0; /* likely: accessed elsewhere (types.h) */

// 0x1400c5e40 class_141ffeec8__vf1 (17 bytes)
// likely: the result (heuristic)
int32_t class_141ffeec8__vf1(struct class_141ffeec8 *this, uint64_t a2, struct s_140602330_2 *a3, struct s_1400c5b40_3 *a4)
{
    struct s_1400c5b40_0 *v1;

    v1 = (struct s_1400c5b40_0 *)this->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    return sub_1400c5b40(v1, a2, a3, a4);
}
