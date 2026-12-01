/* sub_1406d6700 @ 0x1406d6700
 * 43 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406d671d sub_1417096b8
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14206ed20 vtable_NxShapeDesc stored
 * destructor of class_141cf49d8 (deleting) [likely: installs, slot, frees, returns-this]
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141cf49d8 slot 0, class_141cf49f0 slot 0, NxBoxShapeDesc slot 0, NxTriangleMeshShapeDesc slot 0, NxConvexShapeDesc slot 0
 * vtable slots:
 *   slot 0 of 0x141cf49d8 vtable_141cf49d8 [code]
 *   slot 0 of 0x141cf49f0 vtable_141cf49f0 [code]
 *   slot 0 of 0x14206ed40 NxBoxShapeDesc [msvc]
 *   slot 0 of 0x14206ed60 NxTriangleMeshShapeDesc [msvc]
 *   slot 0 of 0x14206ed80 NxConvexShapeDesc [msvc]
 * interface:
 *   signature: i64@rax sub_1406d6700(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxShapeDesc; /* likely: a class, its layout is in types.h */

// 0x1406d6700 sub_1406d6700 (43 bytes)
// likely: the result (heuristic)
struct NxShapeDesc *sub_1406d6700(struct NxShapeDesc *a1, uint8_t a2)
{
    a1->vt = (void *)&vtable_NxShapeDesc;
    if ((a2 & 1) != 0) {
        sub_14038f780();
    }
    return a1;
}
