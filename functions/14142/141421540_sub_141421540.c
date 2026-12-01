/* sub_141421540 @ 0x141421540
 * 260 bytes, 20 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414215ab sub_141385ce0
 *   0x1414215bb memset (import)
 *   0x1414215dd memcpy (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142014850 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141421540(i64 a0@rcx, i32 a1@rdx, i8 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142014850; /* likely: a class, its layout is in types.h; fields used here: f0x23_8, f0x28_64, f0x30_64, f0x38_64, f0x40_32 */

struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

// 0x141421540 sub_141421540 (260 bytes)
// likely: that there is no result (heuristic)
void sub_141421540(struct class_142014850 *this, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    if (a2 == 0) {
        return;
    }
    v1 = a2;
    if (this->f0x30_64 << 5 <= v1) {
        do {
            v2 = this->f0x30_64;
            if (v2 == 0) {
                v3 = 8;
            } else {
                v3 = v2 << 1;
            }
            if (v3 <= this->f0x30_64) goto continue_b11;
            v4 = v3 << 2;
            v5 = sub_141385ce0(this->f0x28_64, v4);
            memset(v5, 0, v4) /* likely */;
            v6 = this->f0x38_64;
            if (v6 != 0) {
                v7 = this->f0x30_64;
                if (v7 != 0) {
                    memcpy(v5, v6, v7 << 2) /* likely */;
                }
            }
            this->f0x38_64 = v5;
        continue_b11:
            this->f0x30_64 = v3;
        } while (v3 << 5 <= v1);
    }
    if (a3 != 0) {
        v8 = this->f0x38_64 + (v1 >> 5 << 2);
        *(uint32_u *)v8 = *(uint32_u *)v8 | shl32(1, (uint8_t)(a2 & 0x1f));
        this->f0x23_8 = 1;
    }
    if (this->f0x40_32 < a2) {
        this->f0x40_32 = a2;
    }
    return;
}
