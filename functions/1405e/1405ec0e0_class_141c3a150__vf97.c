/* class_141c3a150::vf97 @ 0x1405ec0e0
 * name: class_141c3a150::vf97 (vtable); C name class_141c3a150__vf97
 * 84 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405ec0ff sub_1405ce470
 * tail calls:
 *   class_141c344f0::vf97
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 * class: class_141c3a150 (slot 97, introduced)
 * vtable slots:
 *   slot 97 of 0x141c3a150 vtable_141c3a150 [code]
 * interface:
 *   signature: void class_141c3a150__vf97(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30 (unused))  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c3a150; /* likely: a class, its layout is in types.h; fields used here: f0x150_8 */

struct s_1405ce470_0; /* likely: accessed elsewhere (types.h) */

struct s_1405e4c60_2; /* likely: accessed elsewhere (types.h) */

// 0x1405ec0e0 class_141c3a150__vf97 (84 bytes)
// likely: that there is no result (heuristic)
void class_141c3a150__vf97(struct class_141c3a150 *this, struct s_1405ce470_0 *a2, struct s_1405e4c60_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1;

    v1 = (void *)a5;
    if ((this->f0x150_8 & 2) == 0) {
        class_141c344f0__vf97((struct class_141c344f0 *)this, a2, a3, a4, v1, a6); return;
    }
    sub_1405ce470(a2, (void *)this + 440);
    *(uint128_u *)a4 = *(uint128_u *)&g_1424fa1f0;
    *(uint128_u *)(a4 + 16) = *(uint128_u *)&g_1424fa200;
    *(uint32_u *)v1 = 0;
    return;
}
