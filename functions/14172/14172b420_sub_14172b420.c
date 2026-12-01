/* sub_14172b420 @ 0x14172b420
 * 38 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14172b438 NxHeightFieldShapeDesc::NxHeightFieldShapeDesc (2)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14172b420(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct NxHeightFieldShapeDesc; /* likely: a class, its layout is in types.h */

// 0x14172b420 sub_14172b420 (38 bytes)
// likely: the result (heuristic)
struct NxHeightFieldShapeDesc *sub_14172b420(void *a1, struct NxHeightFieldShapeDesc *a2)
{
    uint32_t local_18;

    local_18 = 0;
    NxHeightFieldShapeDesc__ctor_2(a2, a1 + 40);
    return a2;
}
