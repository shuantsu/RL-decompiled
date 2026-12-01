/* class_141b915d0::vf85 @ 0x140ba68e0
 * name: class_141b915d0::vf85 (vtable); C name class_141b915d0__vf85
 * 118 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba68fb (indirect)
 *   0x140ba690f sub_1406d05a0
 *   0x140ba6922 sub_14094d320
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d628e8 u"Lan"
 * class: class_141b915d0 (slot 85, introduced)
 * vtable slots:
 *   slot 85 of 0x141b915d0 vtable_141b915d0 [code]
 * interface:
 *   signature: i32@rax class_141b915d0__vf85(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b915d0; /* likely: a class, its layout is in types.h; fields used here: f0xd8_64, f0x250_32 */

struct s_14094c490_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba68e0 class_141b915d0__vf85 (118 bytes)
// likely: the result (heuristic)
int32_t class_141b915d0__vf85(struct class_141b915d0 *this, uint64_t a2, struct s_14094c490_0 *a3)
{
    this->vt->vf80(this) /* likely */;
    this->f0xd8_64 = a2;
    if ((uint32_t)sub_1406d05a0() != 0) {
        if ((uint32_t)sub_14094d320(a3, u"Lan") == 0) {
            this->f0x250_32 = 1;
            return 1;
        }
    }
    this->f0x250_32 = 0;
    return 1;
}
