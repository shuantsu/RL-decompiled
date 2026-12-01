/* sub_1413b55a0 @ 0x1413b55a0
 * 115 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b55d7 (indirect)
 *   0x1413b55eb (indirect)
 *   0x1413b55f7 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_1420125d0 slot 20, class_142012898 slot 19, class_142012938 slot 20
 * vtable slots:
 *   slot 20 of 0x1420125d0 vtable_1420125d0 [code]
 *   slot 19 of 0x142012898 vtable_142012898 [code]
 *   slot 20 of 0x142012938 vtable_142012938 [code]
 * interface:
 *   signature: i64@rax sub_1413b55a0(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1413b55a0 sub_1413b55a0 (115 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t sub_1413b55a0(void *a1, uint64_t a2, uint64_t a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t local_38;
    uint128_t local_30;
    uint64_t local_20;
    uint32_t local_18;

    v1 = *(ptr_u *)a1;
    local_38 = 0;
    local_20 = 0;
    local_30 = 0;
    local_18 = 0;
    v2 = (void *)VTCALL(v1, 5)(a1, a2, &local_38) /* likely */;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = VCALL(v2, 12)(v2, a3) /* likely */;
    VCALL(v2, 2)(v2) /* likely */;
    return v3;
}
