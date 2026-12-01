/* class_141d41fa0::vf78 @ 0x140af6580
 * name: class_141d41fa0::vf78 (vtable); C name class_141d41fa0__vf78
 * 122 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140af65c3 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d41fa0 (slot 78, introduced)
 * vtable slots:
 *   slot 78 of 0x141d41fa0 vtable_141d41fa0 [code]
 * interface:
 *   signature: i32@rax class_141d41fa0__vf78(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d41fa0; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32 */

// 0x140af6580 class_141d41fa0__vf78 (122 bytes)
// likely: the result (heuristic)
int32_t class_141d41fa0__vf78(struct class_141d41fa0 *this)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3, v5;
    void *v4;

    if ((int32_t)this->f0x80_32 < 1) {
        return 1;
    }
    v1 = 0;
    v2 = 1;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v1 + this->f0x78_64);
        if (v4 != NULL) {
            v2 = (uint32_t)VCALL(v4, 83)(v4) /* likely */ == 0 ? 0 : v2;
        }
        v5 = v3 + 1;
        v1 = v1 + 8;
        v3 = v5;
    } while (v3 < (int32_t)this->f0x80_32);
    return v2;
}
