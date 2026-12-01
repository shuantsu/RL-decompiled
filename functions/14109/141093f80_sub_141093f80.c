/* sub_141093f80 @ 0x141093f80
 * 131 bytes, 9 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141093fa9 (indirect)
 *   0x141093fb2 sub_14108fba0
 *   0x141093fe2 sub_14108ef60
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f22348 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141093f80(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22348; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_64 */

struct s_141093f80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141093f80_32) == 8, "");

// 0x141093f80 sub_141093f80 (131 bytes)
// likely: that there is no result (heuristic)
void sub_141093f80(struct class_141f22348 *this)
{
    struct s_141093f80_32 *v1, *v2;
    uint64_t v3;

    v1 = (struct s_141093f80_32 *)this->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    do {
        this->vt->vf36_DumpTempAllocsToFile(this, v1) /* likely */;
        sub_14108fba0(v1);
        v2 = (struct s_141093f80_32 *)this->f0x88_64;
        if (v2 == NULL) goto continue_141093fe2;
        v3 = v2->f0x0_64;
        if (v3 == 0) {
            this->f0x80_64 = 0;
            v3 = 0;
        }
        this->f0x88_64 = v3;
        v2->f0x0_64 = 0;
    continue_141093fe2:
        sub_14108ef60(v1);
        v1 = (struct s_141093f80_32 *)this->f0x88_64;
    } while (v1 != NULL);
    return;
}
