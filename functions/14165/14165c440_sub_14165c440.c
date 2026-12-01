/* sub_14165c440 @ 0x14165c440
 * 187 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165c48b sub_14165bac0
 *   0x14165c4c4 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142051eb8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_14165c440(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051eb8; /* likely: a class, its layout is in types.h; fields used here: f0x9_8, f0x2c0_64, f0x2c8_64, f0x2d0_64 */

struct s_14165bac0_0; /* likely: accessed elsewhere (types.h) */

// 0x14165c440 sub_14165c440 (187 bytes)
// likely: that there is no result (heuristic)
void sub_14165c440(struct class_142051eb8 *this)
{
    uint64_t v1, v3, v4;
    uint8_t v2;
    void *v5;

    v1 = this->f0x2c8_64;
    v2 = this->f0x9_8;
    this->f0x9_8 = 1;
    if (v1 != 0) {
        v3 = 0;
        do {
            sub_14165bac0(*(uint64_u *)(this->f0x2c0_64 + (v3 << 3)));
            v3 = v3 + 1;
        } while (v3 < v1);
    }
    if (this->f0x2c8_64 != 0) {
        if ((this->f0x2d0_64 & 0xfffffffffffffffe) != 0) {
            v4 = this->f0x2c0_64;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_14251f348;
                VCALL(v5, 12)(v5, v4) /* likely */;
                this->f0x2c0_64 = 0;
            }
            this->f0x2d0_64 = 0;
        }
    }
    this->f0x2c8_64 = 0;
    this->f0x9_8 = v2;
    return;
}
