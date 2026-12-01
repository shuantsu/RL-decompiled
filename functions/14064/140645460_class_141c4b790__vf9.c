/* class_141c4b790::vf9 @ 0x140645460
 * name: class_141c4b790::vf9 (vtable); C name class_141c4b790__vf9
 * 109 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14064549d (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4b790 (slot 9, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 9 of 0x141c4b790 vtable_141c4b790 [code]
 * interface:
 *   signature: i32@rax class_141c4b790__vf9(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b790; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

// 0x140645460 class_141c4b790__vf9 (109 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t class_141c4b790__vf9(struct class_141c4b790 *this, uint32_t a2)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    int32_t v4;

    if ((int32_t)this->f0x18_32 < 1) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(v1 + this->f0x10_64);
        if ((uint32_t)VCALL(v3, 9)(v3, a2) /* likely */ != 0) break;
        v4 = v2 + 1;
        if (v4 >= (int32_t)this->f0x18_32) {
            return 0;
        }
        v1 = v1 + 8;
        v2 = v4;
    }
    return 1;
}
