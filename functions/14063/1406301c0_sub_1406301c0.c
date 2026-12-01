/* sub_1406301c0 @ 0x1406301c0
 * 150 bytes, 5 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406301e4 (indirect)
 *   0x140630207 sub_1402d7bd0
 *   0x14063022f sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4b858 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1406301c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x138_64, f0x1d0_64, f0x1d8_32, f0x1dc_32 */

struct class_141c4f4e8; /* likely: a class, its layout is in types.h */

// 0x1406301c0 sub_1406301c0 (150 bytes)
// likely: that there is no result (heuristic)
void sub_1406301c0(struct class_141c4b858 *this, void *a2)
{
    struct class_141c4f4e8 *v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6;

    v1 = (struct class_141c4f4e8 *)this->f0x138_64;
    v1->vt->vf8(v1, 1) /* likely */;
    v2 = this->f0x1d8_32;
    v3 = this->f0x1dc_32;
    v4 = v2 + 1;
    this->f0x1d8_32 = v4;
    if (v4 > v3) {
        v5 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v3, 8);
        this->f0x1dc_32 = v5;
        v6 = this->f0x1d0_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            this->f0x1d0_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(this->f0x1d0_64 + ((int64_t)v2 << 3)) = a2;
    return;
}
