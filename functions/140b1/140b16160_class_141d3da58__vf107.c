/* class_141d3da58::vf107 @ 0x140b16160
 * name: class_141d3da58::vf107 (vtable); C name class_141d3da58__vf107
 * 105 bytes, 4 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b16178 (indirect)
 *   0x140b16183 sub_14038f5c0
 *   0x140b16195 class_141d308c0::class_141d308c0
 *   0x140b161b3 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d3da58 (slot 107, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 107 of 0x141d3da58 vtable_141d3da58 [code]
 * interface:
 *   signature: i64@rax class_141d3da58__vf107(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3da58; /* likely: a class, its layout is in types.h */

struct class_141d308c0; /* likely: a class, its layout is in types.h */

// 0x140b16160 class_141d3da58__vf107 (105 bytes)
// likely: the result; parameter a2, a3 (heuristic)
struct class_141d308c0 *class_141d3da58__vf107(struct class_141d3da58 *this, uint64_t a2, uint64_t a3)
{
    struct class_141d308c0 *v1;
    struct class_141d308c0 *v2;

    this->vt->vf84_DumpTempAllocsToFile(this) /* likely */;
    v1 = (struct class_141d308c0 *)sub_14038f5c0(480) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141d308c0 *)class_141d308c0__ctor(v1);
    }
    v2->vt->vf4(v2, a2, a3, 1) /* likely */;
    return v2;
}
