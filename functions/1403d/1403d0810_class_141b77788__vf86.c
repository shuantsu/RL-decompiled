/* class_141b77788::vf86 @ 0x1403d0810
 * name: class_141b77788::vf86 (vtable); C name class_141b77788__vf86
 * 126 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d082d class_141b77418::vf86
 * tail calls:
 *   sub_1403c8080
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b77788 (slot 86, overrides class_141b77418::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141b77788 vtable_141b77788 [code]
 * interface:
 *   signature: i64@rax class_141b77788__vf86(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b77788; /* likely: a class, its layout is in types.h */

struct s_1403c8080_0; /* likely: accessed elsewhere (types.h) */

struct s_1403c8080_1; /* likely: accessed elsewhere (types.h) */

// 0x1403d0810 class_141b77788__vf86 (126 bytes)
// likely: the result (heuristic)
uint64_t class_141b77788__vf86(struct class_141b77788 *this, void *a2, void *a3, uint32_t a4)
{
    struct s_1403c8080_0 *v1;
    struct s_1403c8080_1 *v2;

    if ((uint32_t)class_141b77418__vf86((struct class_141b77418 *)this, a2, a3, a4 & 0xfffbffff) != 0) {
        return 1;
    }
    if (a2 != NULL && a3 != NULL) {
        v1 = *(ptr_u *)a2;
        if (v1 != NULL) {
            v2 = *(ptr_u *)a3;
            if (v2 != NULL) {
                return sub_1403c8080(v1, v2, a4);
            }
        }
    }
    return 0;
}
