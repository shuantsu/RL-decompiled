/* class_141c45fe0::vf83 @ 0x14061f7c0
 * name: class_141c45fe0::vf83 (vtable); C name class_141c45fe0__vf83
 * 141 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14061f7f7 (indirect)
 *   0x14061f824 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c45fe0 (slot 83, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 83 of 0x141c45fe0 vtable_141c45fe0 [code]
 *   slot 83 of 0x141c46308 vtable_141c46308 [code]
 * interface:
 *   signature: void class_141c45fe0__vf83(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c45fe0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x70_32 */

// 0x14061f7c0 class_141c45fe0__vf83 (141 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void class_141c45fe0__vf83(struct class_141c45fe0 *this, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    void *v5;
    int32_t v6;

    v1 = a5;
    v2 = a6;
    if ((int32_t)this->f0x70_32 < 1) {
        return;
    }
    v3 = 0;
    v4 = 0;
    do {
        if ((int32_t)v3 >= (int32_t)this->vt->vf86(this) /* likely */) break;
        v5 = *(ptr_u *)(v4 + this->f0x68_64);
        if (v5 != NULL) {
            VCALL(v5, 83)(v5, a2, this, v3, v1, v2) /* likely */;
        }
        v6 = v3 + 1;
        v3 = v6;
        v4 = v4 + 8;
    } while ((int32_t)v3 < (int32_t)this->f0x70_32);
    return;
}
