/* class_14205c288::vf1 @ 0x1416b9590
 * name: class_14205c288::vf1 (vtable); C name class_14205c288__vf1
 * 49 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b95a4 sub_1403ec1b0
 * tail calls:
 *   sub_14138d280
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14205c288 (slot 1, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 1 of 0x14205c288 vtable_14205c288 [code]
 *   slot 1 of 0x14205c3f8 vtable_14205c3f8 [code]
 *   slot 1 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: void class_14205c288__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c288; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x30_64 */

struct s_1403ec1b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14138d280_0; /* likely: accessed elsewhere (types.h) */

// 0x1416b9590 class_14205c288__vf1 (49 bytes)
void class_14205c288__vf1(struct class_14205c288 *this, void *a2)
{
    uint64_t v1;
    struct s_14138d280_0 *v2;

    v1 = *(uint64_u *)a2;
    this->f0x8_64 = v1;
    sub_1403ec1b0(this->f0x30_64, v1);
    v2 = *(ptr_u *)a2;
    if (v2 == NULL) {
        return;
    }
    sub_14138d280(v2); return;
}
