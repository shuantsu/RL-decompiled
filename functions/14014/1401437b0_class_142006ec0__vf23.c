/* class_142006ec0::vf23 @ 0x1401437b0
 * name: class_142006ec0::vf23 (vtable); C name class_142006ec0__vf23
 * 130 bytes, 1 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140143840, unwind sub_140143860
 * calls:
 *   0x1401437cb sub_14038f5c0
 *   0x1401437da sub_1400fb530
 *   0x140143818 sub_1401382e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142006020 g_142006020 stored
 *   0x142006ec0 g_142006ec0 stored
 * class: class_142006ec0 (slot 23, overrides class_142006020::vf23) [likely]
 * vtable slots:
 *   slot 23 of 0x142006ec0 vtable_142006ec0 [code]
 * interface:
 *   signature: i64@rax class_142006ec0__vf23(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142006ec0; /* likely: a class, its layout is in types.h; fields used here: f0x90_32, f0x98_64 */

// 0x1401437b0 class_142006ec0__vf23 (130 bytes)
// likely: the result (heuristic)
struct class_142006ec0 *class_142006ec0__vf23(struct class_142006ec0 *this)
{
    struct class_142006ec0 *v1;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    v1 = (struct class_142006ec0 *)sub_14038f5c0(192) /* likely */;
    sub_1400fb530(v1, this);
    v1->f0x90_32 = this->f0x90_32;
    v1->vt = (void *)&g_142006020;
    v1->f0x98_64 = this->f0x98_64;
    sub_1401382e0((void *)v1 + 160, (void *)this + 160);
    v1->vt = (void *)&g_142006ec0;
    return v1;
}
