/* class_141ec1558::vf101 @ 0x140f2aa10
 * name: class_141ec1558::vf101 (vtable); C name class_141ec1558__vf101
 * 66 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2aa19 class_141b7eaa0::vf101
 *   0x140f2aa47 sub_140f42560
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515720 g_142515720 read 8
 * class: class_141ec1558 (slot 101, overrides class_141b7eaa0::vf101) [likely]
 * vtable slots:
 *   slot 101 of 0x141ec1558 vtable_141ec1558 [code]
 * interface:
 *   signature: void class_141ec1558__vf101(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec1558; /* likely: a class, its layout is in types.h */

struct s_140f42560_0; /* likely: accessed elsewhere (types.h) */

// 0x140f2aa10 class_141ec1558__vf101 (66 bytes)
// likely: that there is no result (heuristic)
void class_141ec1558__vf101(struct class_141ec1558 *this)
{
    struct s_140f42560_0 *v1;
    uint64_t local_18;
    uint64_t local_10;

    class_141b7eaa0__vf101((struct class_141b7eaa0 *)this);
    local_18 = (uint64_t)this;
    v1 = *(ptr_u *)&g_142515720;
    local_10 = this == NULL ? 0 : (uint64_t)this + 616;
    sub_140f42560(v1, &local_18, 0);
    return;
}
