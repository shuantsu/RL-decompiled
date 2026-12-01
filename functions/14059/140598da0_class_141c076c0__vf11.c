/* class_141c076c0::vf11 @ 0x140598da0
 * name: class_141c076c0::vf11 (vtable); C name class_141c076c0__vf11
 * 118 bytes, 6 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140598dc2 sub_1403b7a20
 *   0x140598dee (indirect)
 *   0x140598e06 sub_1403b7a20
 * tail calls:
 *   sub_14059a670
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1778 g_1423c1778 read 4
 * class: class_141c076c0 (slot 11, overrides sub_1403b7a20; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 11 of 0x141c076c0 vtable_141c076c0 [code]
 *   slot 11 of 0x141c079d0 vtable_141c079d0 [code]
 *   slot 11 of 0x141c94ce8 vtable_141c94ce8 [code]
 *   slot 11 of 0x141cd6df0 vtable_141cd6df0 [code]
 *   slot 11 of 0x141d5eb78 vtable_141d5eb78 [code]
 * interface:
 *   signature: i64@rax class_141c076c0__vf11(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c076c0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x28_64, f0x204_32 */

// 0x140598da0 class_141c076c0__vf11 (118 bytes)
// likely: the result (heuristic)
uint64_t class_141c076c0__vf11(struct class_141c076c0 *this, uint64_t a2, int32_t a3)
{
    int64_t v1;
    uint64_t v2;
    void *v3;

    if (*(uint32_u *)&g_1423c1778 != 0) {
        v1 = sub_1403b7a20(this, a2, (uint32_t)a3);
    } else {
        v2 = this->f0x28_64;
        v1 = sub_1403b7a20(this, a2, (uint32_t)a3);
        if (a2 != v2) {
            if ((this->f0x10_64 & 0x100020200008000) == 0) {
                v3 = (void *)(uint64_t)this->vt;
                this->f0x204_32 = this->f0x204_32 & 0xfffffff7;
                ((struct class_141c076c0_vtbl *)v3)->vf82(this) /* likely */;
                return sub_14059a670(this);
            }
            v1 = 0x100020200008000;
        }
    }
    return v1;
}
