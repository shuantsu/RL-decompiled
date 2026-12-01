/* class_141e60970::vf101 @ 0x140e4c560
 * name: class_141e60970::vf101 (vtable); C name class_141e60970__vf101
 * 160 bytes, 11 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4c573 class_141b7eaa0::vf101
 *   0x140e4c5ac sub_14072ec30
 *   0x140e4c5f2 sub_140324c10
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141e60970 (slot 101, overrides class_141b7eaa0::vf101) [likely]
 * vtable slots:
 *   slot 101 of 0x141e60970 vtable_141e60970 [code]
 * interface:
 *   signature: void class_141e60970__vf101(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e60970; /* likely: a class, its layout is in types.h; fields used here: f0x278_64, f0x280_32, f0x284_32 */

struct s_14072ec30_1; /* likely: accessed elsewhere (types.h) */

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

// 0x140e4c560 class_141e60970__vf101 (160 bytes)
// likely: that there is no result (heuristic)
void class_141e60970__vf101(struct class_141e60970 *this)
{
    uint64_t v1, v6;
    int32_t v2, v4;
    struct s_14072ec30_1 *v3;
    uint32_t v5;

    class_141b7eaa0__vf101((struct class_141b7eaa0 *)this);
    if ((int32_t)this->f0x280_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + this->f0x278_64);
            if (v3 != NULL) {
                sub_14072ec30(*(uint64_u *)&g_1424ffc98, v3, 0, 1);
            }
            v4 = v2 + 1;
            v1 = v1 + 8;
            v2 = v4;
        } while (v2 < (int32_t)this->f0x280_32);
    }
    v5 = this->f0x284_32;
    this->f0x280_32 = 0;
    if (v5 != 0) {
        this->f0x284_32 = 0;
        v6 = this->f0x278_64;
        if (v6 != 0) {
            this->f0x278_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    return;
}
