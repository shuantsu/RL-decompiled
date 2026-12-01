/* sub_140f35920 @ 0x140f35920
 * 167 bytes, 9 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3594c sub_140310200
 *   0x140f35975 memmove (import)
 *   0x140f35989 sub_1402d7bd0
 *   0x140f359ae sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f35920(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_32 */

struct s_140310200_0; /* likely: accessed elsewhere (types.h) */

// 0x140f35920 sub_140f35920 (167 bytes)
// likely: that there is no result (heuristic)
void sub_140f35920(struct class_141ef04f0 *this, int32_t a2)
{
    uint64_t v1, v4, v6;
    struct s_140310200_0 *v2;
    int32_t v3, v5;

    v1 = (int64_t)a2 << 4;
    v2 = *(ptr_u *)(v1 + this->f0x10_64);
    if (v2 != NULL) {
        sub_140310200(v2, this);
    }
    v3 = ~a2 + this->f0x18_32;
    if (v3 != 0) {
        v4 = this->f0x10_64;
        memmove(v4 + v1, ((int64_t)(a2 + 1) << 4) + v4, (int64_t)v3 << 4) /* likely */;
    }
    this->f0x18_32 = this->f0x18_32 - 1;
    v5 = (uint32_t)sub_1402d7bd0(this->f0x18_32, this->f0x1c_32, 16);
    if ((uint32_t)v5 != this->f0x1c_32) {
        this->f0x1c_32 = v5;
        v6 = this->f0x10_64;
        if (v6 != 0 || v5 >= 1) {
            this->f0x10_64 = sub_140324c10(v6, (uint32_t)(v5 << 4), 8) /* likely */;
        }
    }
    return;
}
