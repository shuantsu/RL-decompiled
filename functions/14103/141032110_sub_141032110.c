/* sub_141032110 @ 0x141032110
 * 116 bytes, 7 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141032153 sub_140fe0aa0
 *   0x141032163 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c10 g_142517c10 read 8
 * class: class_141f1cec8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141032110(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cec8; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x30_64, f0x38_32 */

struct s_140fe0aa0_1; /* likely: accessed elsewhere (types.h) */

struct class_141f1ced8; /* likely: a class, its layout is in types.h */

// 0x141032110 sub_141032110 (116 bytes)
// likely: that there is no result (heuristic)
void sub_141032110(struct class_141f1cec8 *this)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_140fe0aa0_1 *v4;
    struct class_141f1ced8 *v5;

    v1 = (void *)this->f0x30_64;
    v2 = ((uint64_t)this->f0x38_32 << 4) + (uint64_t)v1;
    if ((uint64_t)v1 == v2) {
        return;
    }
    do {
        v3 = v1 + 8;
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_140fe0aa0(*(uint64_u *)&g_142517c10, v4, this);
            *(uint64_u *)v3 = 0;
            v5 = (struct class_141f1ced8 *)this->f0x18_64;
            v5->vt->vf2__purecall(v5, __noarg, this) /* likely */;
        }
        v1 = v1 + 16;
    } while ((uint64_t)v1 != v2);
    return;
}
