/* class_141b77418::vf90 @ 0x1403d2a20
 * name: class_141b77418::vf90 (vtable); C name class_141b77418__vf90
 * 126 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d2a48 sub_1403ddde0
 *   0x1403d2a77 sub_1403d7f10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b77418 (slot 90, overrides class_141a8bc00::vf90) [likely]
 * vtable slots:
 *   slot 90 of 0x141b77418 vtable_141b77418 [code]
 * interface:
 *   signature: i64@rax class_141b77418__vf90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b77418; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403d2a20 class_141b77418__vf90 (126 bytes)
// likely: the result (heuristic)
uint64_t class_141b77418__vf90(struct class_141b77418 *this, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    if ((uint32_t)sub_1403ddde0(this, (uint8_t)a4, a6) != 0) {
        v1 = (void *)this->f0xc8_64;
        v2 = a5;
        local_18 = a2;
        if ((uint32_t)sub_1403d7f10(this, v2, v1, a4, &local_18, a3) != 0) {
            return local_18;
        }
    }
    return 0;
}
