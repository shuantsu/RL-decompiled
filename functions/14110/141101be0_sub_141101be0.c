/* sub_141101be0 @ 0x141101be0
 * 188 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141101c2d (indirect)
 *   0x141101c4e (indirect)
 *   0x141101c69 (indirect)
 *   0x141101c82 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f41140 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141101be0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f41140; /* likely: a class, its layout is in types.h; fields used here: f0x58_64, f0x60_64, f0x70_32, f0x80_64 */

// 0x141101be0 sub_141101be0 (188 bytes)
// likely: that there is no result (heuristic)
void sub_141101be0(struct class_141f41140 *this, void *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5, v6;

    if (this->f0x58_64 != 0) {
        if (this->f0x70_32 != 0) {
            v1 = 0;
            do {
                v2 = (uint64_t)v1 << 3;
                v3 = *(uint64_u *)(v2 + this->f0x58_64);
                if (v3 != 0) {
                    VCALL(a2, 2)(a2, v3) /* likely */;
                    *(uint64_u *)(v2 + this->f0x58_64) = 0;
                }
                v4 = v1 + 1;
                v1 = v4;
            } while (v1 < this->f0x70_32);
        }
        VCALL(a2, 2)(a2, this->f0x58_64) /* likely */;
        this->f0x58_64 = 0;
    }
    v5 = this->f0x60_64;
    if (v5 != 0) {
        VCALL(a2, 2)(a2, v5) /* likely */;
        this->f0x60_64 = 0;
    }
    v6 = this->f0x80_64;
    if (v6 != 0) {
        VCALL(a2, 2)(a2, v6) /* likely */;
        this->f0x80_64 = 0;
    }
    return;
}
