/* class_141b7c1a0::vf10 @ 0x1403e9e10
 * name: class_141b7c1a0::vf10 (vtable); C name class_141b7c1a0__vf10
 * 69 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403e9e23 (indirect)
 *   0x1403e9e42 sub_140398300
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b7b678 u"0x%x"
 *   0x141b7b684 u"%d"
 * class: class_141b7c1a0 (slot 10, introduced)
 * vtable slots:
 *   slot 10 of 0x141b7c1a0 vtable_141b7c1a0 [code]
 * interface:
 *   signature: i64@rax class_141b7c1a0__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7c1a0; /* likely: a class, its layout is in types.h; fields used here: f0x18_64 */

struct s_140398300_0; /* likely: accessed elsewhere (types.h) */

// 0x1403e9e10 class_141b7c1a0__vf10 (69 bytes)
// likely: the result (heuristic)
struct s_140398300_0 *class_141b7c1a0__vf10(struct class_141b7c1a0 *this, struct s_140398300_0 *a2)
{
    uint64_t v1, v2, v3;

    v1 = this->vt->vf1__purecall(this) /* likely */;
    v2 = *(uint32_u *)this->f0x18_64;
    if (((uint8_t)v1 & 0x20) != 0) {
        v3 = (uint64_t)u"0x%x";
    } else {
        v3 = (uint64_t)u"%d";
    }
    sub_140398300(a2, v3, v2) /* likely */;
    return a2;
}
