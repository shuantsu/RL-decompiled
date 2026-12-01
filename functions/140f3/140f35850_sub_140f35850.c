/* sub_140f35850 @ 0x140f35850
 * 206 bytes, 14 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f358a3 sub_140310200
 *   0x140f358cc memmove (import)
 *   0x140f358e0 sub_1402d7bd0
 *   0x140f3590a sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef04f0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_140f35850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ef04f0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_32, f0x1c_32 */

struct s_140310200_0; /* likely: accessed elsewhere (types.h) */

// 0x140f35850 sub_140f35850 (206 bytes)
// likely: that there is no result (heuristic)
void sub_140f35850(struct class_141ef04f0 *this, void *a2)
{
    int32_t v1, v5, v8, v10;
    void *v2, *v3;
    uint64_t v4, v6, v9, v11;
    struct s_140310200_0 *v7;

    v1 = this->f0x18_32;
    if (v1 < 1) {
        return;
    }
    v2 = (void *)this->f0x10_64;
    v3 = v2;
    v4 = 0;
    while (*(uint64_u *)v3 != (uint64_t)a2) {
        v5 = (uint32_t)v4 + 1;
        if (v5 >= v1) {
            return;
        }
        v3 = v3 + 16;
        v4 = (uint32_t)v5;
    }
    v6 = (int64_t)(int32_t)v4 << 4;
    v7 = *(ptr_u *)(v2 + v6);
    if (v7 != NULL) {
        sub_140310200(v7, this);
    }
    v8 = ~(uint32_t)v4 + this->f0x18_32;
    if (v8 != 0) {
        v9 = this->f0x10_64;
        memmove(v9 + v6, ((int64_t)(int32_t)(v4 + 1) << 4) + v9, (int64_t)v8 << 4) /* likely */;
    }
    this->f0x18_32 = this->f0x18_32 - 1;
    v10 = (uint32_t)sub_1402d7bd0(this->f0x18_32, this->f0x1c_32, 16);
    if ((uint32_t)v10 != this->f0x1c_32) {
        this->f0x1c_32 = v10;
        v11 = this->f0x10_64;
        if (v11 != 0 || v10 >= 1) {
            this->f0x10_64 = sub_140324c10(v11, (uint32_t)(v10 << 4), 8) /* likely */;
        }
    }
    return;
}
