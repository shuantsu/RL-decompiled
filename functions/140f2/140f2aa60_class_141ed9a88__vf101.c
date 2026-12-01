/* class_141ed9a88::vf101 @ 0x140f2aa60
 * name: class_141ed9a88::vf101 (vtable); C name class_141ed9a88__vf101
 * 66 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f2aa69 class_141c20438::vf101
 *   0x140f2aa97 sub_140f42560
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515720 g_142515720 read 8
 * class: class_141ed9a88 (slot 101, overrides class_141c20438::vf101; also inherited by 7 classes) [likely]
 * vtable slots:
 *   slot 101 of 0x141ed9a88 vtable_141ed9a88 [code]
 *   slot 101 of 0x141eda310 vtable_141eda310 [code]
 *   slot 101 of 0x141edaba8 vtable_141edaba8 [code]
 *   slot 101 of 0x141edb440 vtable_141edb440 [code]
 *   slot 101 of 0x141edbcd8 vtable_141edbcd8 [code]
 *   slot 101 of 0x141edc570 vtable_141edc570 [code]
 *   slot 101 of 0x141edce08 vtable_141edce08 [code]
 *   slot 101 of 0x141edd6a0 vtable_141edd6a0 [code]
 * interface:
 *   signature: void class_141ed9a88__vf101(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ed9a88; /* likely: a class, its layout is in types.h */

struct s_140f42560_0; /* likely: accessed elsewhere (types.h) */

// 0x140f2aa60 class_141ed9a88__vf101 (66 bytes)
// likely: that there is no result (heuristic)
void class_141ed9a88__vf101(struct class_141ed9a88 *this)
{
    struct s_140f42560_0 *v1;
    uint64_t local_18;
    uint64_t local_10;

    class_141c20438__vf101((struct class_141c20438 *)this);
    local_18 = (uint64_t)this;
    v1 = *(ptr_u *)&g_142515720;
    local_10 = this == NULL ? 0 : (uint64_t)this + 1384;
    sub_140f42560(v1, &local_18, 0);
    return;
}
