/* class_141c4b790::vf22 @ 0x14063d0e0
 * name: class_141c4b790::vf22 (vtable); C name class_141c4b790__vf22
 * 87 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14063d10d (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4b790 (slot 22, overrides virtual int AK::WriteBytesCount::Count(void) const) [likely]
 * vtable slots:
 *   slot 22 of 0x141c4b790 vtable_141c4b790 [code]
 * interface:
 *   signature: i32@rax class_141c4b790__vf22(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b790; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

// 0x14063d0e0 class_141c4b790__vf22 (87 bytes)
// likely: the result (heuristic)
int32_t class_141c4b790__vf22(struct class_141c4b790 *this)
{
    uint32_t v1;
    uint64_t v2, v5;
    int32_t v3, v6;
    void *v4;

    if ((int32_t)this->f0x18_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        v1 = 0;
        do {
            v4 = *(ptr_u *)(v2 + this->f0x10_64);
            v5 = VCALL(v4, 22)(v4) /* likely */;
            v6 = v3 + 1;
            v1 = v1 + (uint32_t)v5;
            v2 = v2 + 8;
            v3 = v6;
        } while (v3 < (int32_t)this->f0x18_32);
    }
    return v1;
}
