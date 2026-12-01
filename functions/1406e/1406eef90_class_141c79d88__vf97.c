/* class_141c79d88::vf97 @ 0x1406eef90
 * name: class_141c79d88::vf97 (vtable); C name class_141c79d88__vf97
 * 63 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406eefae sub_1403197c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141c79d88 (slot 97, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 97 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 97 of 0x141e151f8 vtable_141e151f8 [code]
 *   slot 97 of 0x141e67020 vtable_141e67020 [code]
 *   slot 97 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: void class_141c79d88__vf97()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406eef90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint32_t f0x3a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406eef90_32) == 932, "");

// 0x1406eef90 class_141c79d88__vf97 (63 bytes)
// likely: that there is no result (heuristic)
void class_141c79d88__vf97(void)
{
    struct s_1406eef90_32 *v1;
    uint32_t v2;
    bool v3;

    v1 = *(ptr_u *)&g_1424ffc98;
    v2 = v1->f0x3a0_32;
    if (v2 != 0) {
        v3 = v2 == 0;
    } else {
        sub_1403197c0(0);
        v1 = *(ptr_u *)&g_1424ffc98;
        v3 = v1->f0x3a0_32 == 0;
    }
    v1->f0x3a0_32 = v3;
    return;
}
