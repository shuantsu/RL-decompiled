/* class_141c95bb0::vf8 @ 0x140774cf0
 * name: class_141c95bb0::vf8 (vtable); C name class_141c95bb0__vf8
 * 114 bytes, 9 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140774cf9 sub_1403b2430
 *   0x140774d14 sub_14076b510
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e18 g_1423b8e18 read 4
 * class: class_141c95bb0 (slot 8, overrides sub_1403b2430) [likely]
 * vtable slots:
 *   slot 8 of 0x141c95bb0 vtable_141c95bb0 [code]
 * interface:
 *   signature: void class_141c95bb0__vf8(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95bb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0xc8_64, f0xd0_32 */

// 0x140774cf0 class_141c95bb0__vf8 (114 bytes)
// likely: that there is no result (heuristic)
void class_141c95bb0__vf8(struct class_141c95bb0 *this)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;

    sub_1403b2430(this);
    if (*(uint32_u *)&g_1423b8e18 == 0) {
        if (!((this->f0x10_32 >> 9) & 1)) {
            sub_14076b510(this);
        }
    }
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        if (v1 < 0 || v1 >= (int32_t)this->f0xd0_32) break;
        v2 = (int64_t)v1 * 96 + this->f0xc8_64;
        v3 = (*(uint32_u *)(v2 + 8) >> 27) & 1;
        *(uint32_u *)(v2 + 80) = 0;
        *(uint32_u *)(v2 + 76) = v3;
        v1 = v1 + 1;
    }
    return;
}
