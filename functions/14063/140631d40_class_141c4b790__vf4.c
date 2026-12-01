/* class_141c4b790::vf4 @ 0x140631d40
 * name: class_141c4b790::vf4 (vtable); C name class_141c4b790__vf4
 * 131 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140631d91 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4b790 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x141c4b790 vtable_141c4b790 [code]
 * interface:
 *   signature: i32@rax class_141c4b790__vf4(i64 a0@rcx, i64 a1@rdx (unused, likely), i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c4b790::vf2 at 0x140645438, through class_141c4b790::vf4 (vf4__purecall)
 */
struct class_141c4b790; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32 */

// 0x140631d40 class_141c4b790__vf4 (131 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int32_t class_141c4b790__vf4(struct class_141c4b790 *this, uint64_t a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v6;
    int32_t v3, v7;
    void *v4, *v5;

    if ((int32_t)this->f0x18_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        v1 = 0;
        do {
            v4 = *(ptr_u *)(v2 + this->f0x10_64);
            v5 = *(ptr_u *)v4;
            v6 = VTCALL(v5, 4)(v4, v5, a3) /* likely */;
            v7 = v3 + 1;
            v1 = v1 + (uint32_t)v6;
            v2 = v2 + 8;
            v3 = v7;
        } while (v3 < (int32_t)this->f0x18_32);
    }
    return v1;
}
