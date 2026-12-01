/* sub_1413f5990 @ 0x1413f5990
 * 95 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f59ac sub_1413f50b0
 *   0x1413f59bd (indirect)
 *   0x1413f59c9 sub_14135f720
 *   0x1413f59de (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_142012460 slot 32, class_14205a480 slot 32
 * vtable slots:
 *   slot 32 of 0x142012460 vtable_142012460 [code]
 *   slot 32 of 0x14205a480 vtable_14205a480 [code]
 * interface:
 *   signature: void sub_1413f5990(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142012460::vf29 at 0x1413f5f7a, through class_142012460::vf32
 */
struct class_142012460; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x30_64 */

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1413f5990 sub_1413f5990 (95 bytes)
// likely: that there is no result (heuristic)
void sub_1413f5990(struct class_142012460 *this)
{
    void *v1;
    struct s_14135f720_0 *v2;

    if (this->f0x20_64 == 0) {
        return;
    }
    sub_1413f50b0((void *)this + 80, (void *)this + 32);
    v1 = (void *)this->f0x18_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1) /* likely */;
    }
    v2 = (struct s_14135f720_0 *)this->f0x30_64;
    if (v2 != NULL) {
        sub_14135f720(v2);
    }
    this->f0x30_64 = 0;
    this->f0x20_64 = 0;
    this->vt->vf23_DumpTempAllocsToFile(this) /* likely */;
    return;
}
