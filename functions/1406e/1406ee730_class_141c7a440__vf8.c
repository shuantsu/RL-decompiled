/* class_141c7a440::vf8 @ 0x1406ee730
 * name: class_141c7a440::vf8 (vtable); C name class_141c7a440__vf8
 * 273 bytes, 14 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406ee739 class_141c7a0e0::vf8
 *   0x1406ee798 sub_14097e0c0
 *   0x1406ee7eb sub_1402d7bd0
 *   0x1406ee813 sub_140324c10
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 * class: class_141c7a440 (slot 8, overrides class_141c7a0e0::vf8) [likely]
 * vtable slots:
 *   slot 8 of 0x141c7a440 vtable_141c7a440 [code]
 * interface:
 *   signature: i64@rax class_141c7a440__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a440; /* likely: a class, its layout is in types.h; fields used here: f0x1dc_32, f0x1f8_64, f0x200_64, f0x240_64, f0x248_64, f0x250_32, f0x254_32, f0x2d0_64, f0x2d8_32, f0x2e4_32 */

// 0x1406ee730 class_141c7a440__vf8 (273 bytes)
// likely: the result (heuristic)
uint64_t class_141c7a440__vf8(struct class_141c7a440 *this)
{
    int32_t v1, v2, v5;
    uint64_t v3, v6, v7, v8;
    uint32_t v4;

    class_141c7a0e0__vf8((struct class_141c7a0e0 *)this);
    if (*(uint32_u *)&g_1423b8e00 == 0 || (*(uint32_u *)&g_1423b0ce0 & 0x3fffe) != 0) {
        this->f0x1f8_64 = 0;
        this->f0x200_64 = 0;
        if ((int32_t)this->f0x2d8_32 >= 1) {
            v1 = 0;
            do {
                sub_14097e0c0((int64_t)v1 * 232 + (this->f0x2d0_64 + 16));
                v2 = v1 + 1;
                v1 = v2;
            } while (v1 < (int32_t)this->f0x2d8_32);
        }
    }
    v3 = this->f0x240_64;
    v4 = this->f0x2e4_32;
    this->f0x1dc_32 = v4;
    if (v3 == 0) {
        return v4;
    }
    if (this->f0x250_32 != 0) {
        return v4;
    }
    v5 = this->f0x254_32;
    this->f0x250_32 = 1;
    if (v5 <= 0) {
        v6 = sub_1402d7bd0(1, (uint32_t)v5, 8);
        this->f0x254_32 = v6;
        v7 = this->f0x248_64;
        if (v7 != 0 || (int32_t)v6 >= 1) {
            this->f0x248_64 = sub_140324c10(v7, (uint32_t)(v6 << 3), 8) /* likely */;
        }
    }
    v8 = this->f0x240_64;
    *(uint64_u *)this->f0x248_64 = v8;
    this->f0x240_64 = 0;
    return v8;
}
