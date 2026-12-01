/* sub_141476800 @ 0x141476800
 * 228 bytes, 15 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14147682b sub_14135f700
 *   0x14147685e (indirect)
 *   0x14147688b sub_14135f700
 *   0x1414768c2 (indirect)
 * structure: 9 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_142016128 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141476800(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016128; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x78_64, f0x80_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

// 0x141476800 sub_141476800 (228 bytes)
// likely: that there is no result (heuristic)
void sub_141476800(struct class_142016128 *this)
{
    uint64_t v1, v2, v4, v5;
    void *v3, *v6;

    if (this->f0x98_64 != 0) {
        v1 = 0;
        do {
            sub_14135f700(*(uint64_u *)(this->f0x90_64 + (v1 << 3)));
            v1 = v1 + 1;
        } while (v1 < this->f0x98_64);
    }
    if (this->f0xa8_64 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(this->f0xa0_64 + (v2 << 3));
            VCALL(v3, 2)(v3) /* likely */;
            v2 = v2 + 1;
        } while (v2 < this->f0xa8_64);
    }
    if (this->f0xb8_64 != 0) {
        v4 = 0;
        do {
            sub_14135f700(*(uint64_u *)(this->f0xb0_64 + (v4 << 3)));
            v4 = v4 + 1;
        } while (v4 < this->f0xb8_64);
    }
    if (this->f0x78_64 == 0) {
        this->f0x78_64 = 0;
        return;
    }
    if ((this->f0x80_64 & 0xfffffffffffffffe) != 0) {
        v5 = this->f0x70_64;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, v5) /* likely */;
            this->f0x70_64 = 0;
        }
        this->f0x80_64 = 0;
    }
    this->f0x78_64 = 0;
    return;
}
