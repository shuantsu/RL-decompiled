/* sub_140eedd40 @ 0x140eedd40
 * 77 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eedd69 sub_1403a9c70
 *   0x140eedd7c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142516a10 g_142516a10 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141ea0bf0 slot 81, class_141ea13a0 slot 82
 * vtable slots:
 *   slot 81 of 0x141ea0bf0 vtable_141ea0bf0 [code]
 *   slot 82 of 0x141ea13a0 vtable_141ea13a0 [code]
 * interface:
 *   signature: i32@rax sub_140eedd40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea13a0::vf81 at 0x140eedbf5, through class_141ea13a0::vf82
 * virtual caller (likely): class_141ea0bf0::vf79 at 0x140eede27, through class_141ea0bf0::vf81
 */
struct class_141ea0bf0; /* likely: a class, its layout is in types.h */

// 0x140eedd40 sub_140eedd40 (77 bytes)
// likely: the result (heuristic)
int32_t sub_140eedd40(struct class_141ea0bf0 *this)
{
    void *v1;
    uint64_t v2, v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)&g_142516a10;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(this, sub_1403a9c70(this, v2, 0), &shadow_0, 0) /* likely */;
    return shadow_0;
}
