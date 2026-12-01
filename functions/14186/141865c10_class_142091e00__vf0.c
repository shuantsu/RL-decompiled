/* class_142091e00::vf0 @ 0x141865c10
 * name: class_142091e00::vf0 (vtable); C name class_142091e00__vf0
 * 225 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141865c24 sub_141864b70
 *   0x141865c6a (indirect)
 *   0x141865cbc (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142091e00 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x142091e00 vtable_142091e00 [code]
 * interface:
 *   signature: i64@rax class_142091e00__vf0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142091e00; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64 */

struct s_141864b70_0; /* likely: accessed elsewhere (types.h) */

// 0x141865c10 class_142091e00__vf0 (225 bytes)
// likely: the result (heuristic)
uint64_t class_142091e00__vf0(struct class_142091e00 *this)
{
    uint64_t v1, v5, v6, v7, v9, v11;
    int64_t v2;
    void *v3, *v4, *v8, *v10;

    sub_141864b70(this->f0x10_64, this);
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        v2 = this->f0x28_64 - v1;
        if ((uint32_t)((uint64_t)v2 >> 3) > 3) {
            return v2 >> 3;
        }
    }
    v3 = *(ptr_u *)&g_1425578d0;
    v4 = (void *)VCALL(v3, 2)(v3, 32, 289) /* likely */;
    v5 = this->f0x18_64;
    v6 = v5 > this->f0x20_64 ? 0 : (this->f0x20_64 - v5 + 7) >> 3;
    v7 = 0;
    v8 = v4;
    while (v7 != v6) {
        v7 = v7 + 1;
        *(uint64_u *)v8 = *(uint64_u *)v5;
        v8 = v8 + 8;
        v5 = v5 + 8;
    }
    v9 = this->f0x18_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1425578d0;
        VCALL(v10, 5)(v10, v9, v8, v6) /* likely */;
    }
    this->f0x28_64 = (uint64_t)v4 + 32;
    v11 = (uint32_t)((this->f0x20_64 - this->f0x18_64) >> 3);
    this->f0x18_64 = (uint64_t)v4;
    this->f0x20_64 = (uint64_t)v4 + (v11 << 3);
    return v11;
}
