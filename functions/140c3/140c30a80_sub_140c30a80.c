/* sub_140c30a80 @ 0x140c30a80
 * 145 bytes, 11 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c30aab sub_14119ce80
 *   0x140c30ac9 sub_1402d7bd0
 *   0x140c30ae6 sub_140324c10
 *   0x140c30afb sub_140d1e510
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d8c7c8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140c30a80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c7c8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x38_64, f0x40_32, f0x44_32, f0x78_32 */

struct s_140d1e510_0; /* likely: accessed elsewhere (types.h) */

// 0x140c30a80 sub_140c30a80 (145 bytes)
// likely: that there is no result (heuristic)
void sub_140c30a80(struct class_141d8c7c8 *this)
{
    int32_t v1, v2, v3, v4, v5, v6;
    uint64_t v7;

    if (this->f0x28_64 == 0) {
        return;
    }
    for (;;) {
        v1 = this->f0x40_32;
        v2 = this->f0x44_32 - v1;
        if (v2 < 1) break;
        v3 = (uint32_t)sub_14119ce80(this->f0x28_64, v1 + this->f0x38_64, (uint32_t)v2);
        if (v3 < 1) break;
        v4 = this->f0x44_32;
        v5 = this->f0x40_32 + v3;
        this->f0x40_32 = v5;
        if (v5 <= v4) continue;
        v6 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v4, 1);
        this->f0x44_32 = v6;
        v7 = this->f0x38_64;
        if (v7 != 0 || v6 >= 1) {
            this->f0x38_64 = sub_140324c10(v7, (uint32_t)v6, 8) /* likely */;
        }
    }
    if (this->f0x78_32 == 0) {
        if (((uint8_t)sub_140d1e510(this->f0x28_64) & 2) != 0) {
            this->f0x78_32 = 1;
        }
    }
    return;
}
