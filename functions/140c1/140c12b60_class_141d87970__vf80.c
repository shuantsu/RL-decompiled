/* class_141d87970::vf80 @ 0x140c12b60
 * name: class_141d87970::vf80 (vtable); C name class_141d87970__vf80
 * 272 bytes, 19 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c12be2 sub_140324820
 *   0x140c12bfb sub_140324820
 *   0x140c12c13 sub_140324820
 *   0x140c12c44 sub_140324c10
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d87970 (slot 80, introduced)
 * vtable slots:
 *   slot 80 of 0x141d87970 vtable_141d87970 [code]
 * interface:
 *   signature: i32@rax class_141d87970__vf80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d87970; /* likely: a class, its layout is in types.h; fields used here: f0x128_64, f0x130_32, f0x134_32 */

// 0x140c12b60 class_141d87970__vf80 (272 bytes)
// likely: the result (heuristic)
int32_t class_141d87970__vf80(struct class_141d87970 *this)
{
    int32_t v1, v4;
    void *v2, *v8, *v10;
    int64_t v3;
    uint64_t v5, v6, v7, v9, v11, v12, v13;

    v1 = this->f0x130_32;
    if (v1 >= 1) {
        v2 = (void *)(this->f0x128_64 + 16);
        v3 = 0;
        do {
            if (*(uint8_t *)v2 == 1) {
                return 0;
            }
            v3 = v3 + 1;
            v2 = v2 + 72;
        } while (v3 < v1);
    }
    v4 = this->f0x130_32;
    if (v4 >= 1) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v5 + this->f0x128_64;
            *(uint64_u *)(v7 + 48) = 0;
            v8 = (void *)(v7 + 40);
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_140324820(v9) /* likely */;
                *(uint64_u *)v8 = 0;
            }
            *(uint64_u *)(v7 + 32) = 0;
            v10 = (void *)(v7 + 24);
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                *(uint64_u *)v10 = 0;
            }
            *(uint64_u *)(v7 + 8) = 0;
            v12 = *(uint64_u *)v7;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                *(uint64_u *)v7 = 0;
            }
            v5 = v5 + 72;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    this->f0x130_32 = 0;
    if (this->f0x134_32 != 0) {
        this->f0x134_32 = 0;
        v13 = this->f0x128_64;
        if (v13 != 0) {
            this->f0x128_64 = sub_140324c10(v13, 0, 8) /* likely */;
        }
    }
    return 1;
}
