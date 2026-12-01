/* class_1420251b0::vf23 @ 0x141642a10
 * name: class_1420251b0::vf23 (vtable); C name class_1420251b0__vf23
 * 102 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141642a2c (indirect)
 *   0x141642a5c sub_141642a90
 * tail calls:
 *   sub_14161e4d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420251b0 (slot 23, introduced; also inherited by 26 classes)
 * vtable slots:
 *   slot 23 of 0x1420251b0 vtable_1420251b0 [code]
 *   slot 23 of 0x1420275a8 vtable_1420275a8 [code]
 *   slot 23 of 0x142027fc0 vtable_142027fc0 [code]
 *   slot 23 of 0x142028ff8 vtable_142028ff8 [code]
 *   slot 23 of 0x142029140 vtable_142029140 [code]
 *   slot 23 of 0x14202fbb0 vtable_14202fbb0 [code]
 *   slot 23 of 0x142030200 vtable_142030200 [code]
 *   slot 23 of 0x1420304a0 vtable_1420304a0 [code]
 *   slot 23 of 0x142030568 vtable_142030568 [code]
 *   slot 23 of 0x142030f20 vtable_142030f20 [code]
 *   slot 23 of 0x1420320d0 vtable_1420320d0 [code]
 *   slot 23 of 0x1420321e8 vtable_1420321e8 [code]
 *   slot 23 of 0x142036c38 vtable_142036c38 [code]
 *   slot 23 of 0x142037130 vtable_142037130 [code]
 *   slot 23 of 0x142037630 vtable_142037630 [code]
 *   slot 23 of 0x14203d620 vtable_14203d620 [code]
 * interface:
 *   signature: void class_1420251b0__vf23(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x141642a10 class_1420251b0__vf23 (102 bytes)
// likely: that there is no result (heuristic)
void class_1420251b0__vf23(struct class_1420251b0 *this, void *a2)
{
    struct class_1420251b0 *v1;
    uint8_t local_18[16];

    v1 = (struct class_1420251b0 *)this->f0x40_64;
    if (v1 != NULL) {
        v1->vt->vf23(v1) /* likely */;
    }
    *(uint32_u *)&local_18[8] = 0;
    *(ptr_u *)local_18 = (void *)sub_1416269e0;
    *(uint128_u *)local_18 = *(uint128_u *)local_18;
    sub_141642a90(this, a2, local_18);
    sub_14161e4d0(this, a2); return;
}
