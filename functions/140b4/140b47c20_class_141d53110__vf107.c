/* class_141d53110::vf107 @ 0x140b47c20
 * name: class_141d53110::vf107 (vtable); C name class_141d53110__vf107
 * 96 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dc760
 * calls:
 *   0x140b47c3a sub_14038f5c0
 *   0x140b47c4c class_141d39b60::class_141d39b60
 *   0x140b47c6a (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d53110 (slot 107, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 107 of 0x141d53110 vtable_141d53110 [code]
 * interface:
 *   signature: i64@rax class_141d53110__vf107(i64 a0@rcx (unused, likely), i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d39b60; /* likely: a class, its layout is in types.h */

// 0x140b47c20 class_141d53110__vf107 (96 bytes)
// likely: the result; parameter a1, a2, a3 (heuristic)
struct class_141d39b60 *class_141d53110__vf107(uint64_t a1, uint64_t a2, uint64_t a3)
{
    struct class_141d39b60 *v1;
    struct class_141d39b60 *v2;

    v1 = (struct class_141d39b60 *)sub_14038f5c0(864) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141d39b60 *)class_141d39b60__ctor(v1);
    }
    v2->vt->vf4(v2, a2, a3, 1) /* likely */;
    return v2;
}
