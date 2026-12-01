/* class_141d891b8::vf2_off96 @ 0x140c4a880
 * name: class_141d891b8::vf2_off96 (vtable); C name class_141d891b8__vf2_off96
 * 105 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c4a8ac sub_140bda700
 *   0x140c4a8cd (indirect)
 *   0x140c4a8d9 sub_140bdc000
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250ae28 g_14250ae28 read 8
 * class: class_141d891b8 (slot 2 of its table at +0x60, overrides _purecall)
 * vtable slots:
 *   slot 2 of 0x141d89428 vtable_141d89428 [code]
 * interface:
 *   signature: void class_141d891b8__vf2_off96(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a62110; /* likely: a class, its layout is in types.h */

struct s_140bda700_1; /* likely: accessed elsewhere (types.h) */

// 0x140c4a880 class_141d891b8__vf2_off96 (105 bytes)
// likely: that there is no result (heuristic)
void class_141d891b8__vf2_off96(struct class_141a62110 *this, uint32_t a2, struct s_140bda700_1 *a3)
{
    void *v1;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_20 = 0;
    local_18 = 0;
    local_28 = a2 != 0;
    sub_140bda700(&local_20, a3);
    v1 = (void *)this - 96;
    VCALL(v1, 69)(v1, *(uint64_u *)&g_14250ae28, (void *)this + 8, &local_28, 0) /* likely */;
    sub_140bdc000(&local_20);
    return;
}
