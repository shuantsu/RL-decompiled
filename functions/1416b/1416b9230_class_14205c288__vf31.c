/* class_14205c288::vf31 @ 0x1416b9230
 * name: class_14205c288::vf31 (vtable); C name class_14205c288__vf31
 * 210 bytes, 4 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b9254 ImmGetContext (import)
 *   0x1416b9263 sub_1413987a0
 *   0x1416b928a sub_141379df0
 *   0x1416b92c0 ImmSetCompositionStringW (import)
 *   0x1416b92d1 ImmReleaseContext (import)
 *   0x1416b92df sub_141379dd0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14200c368 g_14200c368 addr
 * class: class_14205c288 (slot 31, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 31 of 0x14205c288 vtable_14205c288 [code]
 *   slot 31 of 0x14205c3f8 vtable_14205c3f8 [code]
 *   slot 31 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: i8@rax class_14205c288__vf31(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c288; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x1416b9230 class_14205c288__vf31 (210 bytes)
// likely: the result (heuristic)
int8_t class_14205c288__vf31(struct class_14205c288 *this, void *a2)
{
    uint64_t v1, v2, v4;
    uint8_t v3;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = ImmGetContext(this->f0x28_64) /* likely */;
    v2 = sub_1413987a0(a2, 0xffffffffffffffff);
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    sub_141379df0(&local_28, a2);
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = local_28;
        v3 = (uint32_t)ImmSetCompositionStringW(v1, 9, v4 != 0 ? v4 : (uint64_t)&g_14200c368, (uint32_t)(v2 << 1), 0, 0) /* likely */ != 0;
        ImmReleaseContext(this->f0x28_64, v1) /* likely */;
    }
    sub_141379dd0(&local_28);
    return v3;
}
