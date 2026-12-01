/* class_141a608c0::vf11 @ 0x14027b030
 * name: class_141a608c0::vf11 (vtable); C name class_141a608c0__vf11
 * 133 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027b070 (indirect)
 *   0x14027b087 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423afe08 g_1423afe08 read|write 4
 * class: class_141a608c0 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x141a608c0 vtable_141a608c0 [code]
 * interface:
 *   signature: void class_141a608c0__vf11(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a608c0::vf9 at 0x140273117, through class_141a608c0::vf11
 * virtual caller (likely): class_141a608c0::vf3 at 0x14027d20d, through class_141a608c0::vf11
 */
struct class_141a608c0; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64 */

// 0x14027b030 class_141a608c0__vf11 (133 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void class_141a608c0__vf11(struct class_141a608c0 *this, void *a2, uint64_t a3)
{
    uint64_t v1;
    int32_t v2;
    void *v3;

    if ((int32_t)this->f0xc_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = (void *)(this->f0x18_64 + v1);
        if ((uint8_t)VCALL(a2, 1)(a2, v3) /* likely */ == 0) {
            v2 = v2 + 1;
            v1 = v1 + 32;
        } else {
            this->vt->vf2__purecall(this, *(uint64_u *)v3, *(uint64_u *)(v3 + 8), a3) /* likely */;
            *(uint32_u *)&g_1423afe08 = *(uint32_u *)&g_1423afe08 - 1;
        }
    } while (v2 < (int32_t)this->f0xc_32);
    return;
}
