/* sub_1405b9610 @ 0x1405b9610
 * 75 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405b9636 sub_1403a9c70
 *   0x1405b9649 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fc590 g_1424fc590 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141b7eaa0 slot 84, class_141b7f138 slot 84, class_141b7f7d0 slot 84, class_141b7fe68 slot 84, class_141b8eca0 slot 84, class_141b8f358 slot 84, class_141b8fa10 slot 84, class_141b99500 slot 84, … (240 in all)
 * vtable slots:
 *   slot 84 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 84 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 84 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 84 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 84 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 84 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 84 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 84 of 0x141b99500 vtable_141b99500 [code]
 *   slot 84 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 84 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 84 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 84 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 84 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 84 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 84 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 84 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: i8@rax sub_1405b9610(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h */

// 0x1405b9610 sub_1405b9610 (75 bytes)
// likely: the result (heuristic)
int8_t sub_1405b9610(struct class_141b7eaa0 *this)
{
    void *v1;
    uint64_t v2, v3;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)(uint64_t)this->vt;
    v2 = *(uint64_u *)&g_1424fc590;
    shadow_0 = 0;
    v3 = *(uint64_u *)(v1 + 536);
    ((fn_t)v3)(this, sub_1403a9c70(this, v2, 0), &shadow_0, 0) /* likely */;
    return shadow_0;
}
