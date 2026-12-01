/* sub_140085df0 @ 0x140085df0
 * 277 bytes, 8 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140085f10, unwind sub_140085f90
 * calls:
 *   0x140085e0f (indirect)
 *   0x140085e27 (indirect)
 *   0x140085e37 (indirect)
 *   0x140085e68 sub_14008e710
 *   0x140085ee3 class_141c3bf80::class_141c3bf80 (2)
 *   0x140085efe _CxxThrowException (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141ffebad ": this object requires an IV"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: void sub_140085df0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140085df0 sub_140085df0 (277 bytes)
// likely: that there is no result (heuristic)
void sub_140085df0(void *a1)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    uint128_t v9;
    uint64_t local_98;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    if ((int32_t)VCALL(a1, 7)(a1) /* likely */ >= 4) {
        return;
    }
    v1 = (void *)VCALL(a1, 13)(a1) /* likely */;
    VCALL(v1, 2)(v1, &local_38) /* likely */;
    v2 = local_28;
    v3 = local_20;
    if (v3 - v2 > 27) {
        local_28 = v2 + 28;
        if (v3 < 16) {
            v4 = (uint64_t)&local_38;
        } else {
            v4 = local_38;
        }
        v5 = v4 + v2;
        *(uint64_u *)(v5 + 12) = 0x7269757165722074;
        *(uint64_u *)((void *)(v5 + 12) + 8) = 0x5649206e61207365;
        *(uint64_u *)v5 = 0x6f2073696874203a;
        *(uint64_u *)((void *)v5 + 8) = 0x6572207463656a62;
        *(uint8_t *)(v5 + 28) = 0;
        v6 = (uint64_t)&local_38;
        v7 = (uint64_t)&local_28;
        v8 = (uint64_t)&local_20;
    } else {
        v6 = sub_14008e710(&local_38, 28, __noarg, ": this object requires an IV", 28);
        v7 = v6 + 16;
        v8 = v6 + 24;
    }
    v9 = *(uint128_u *)v6;
    local_48 = *(uint128_u *)(v6 + 16);
    local_58 = v9;
    *(uint64_u *)v7 = 0;
    *(uint64_u *)v8 = 15;
    *(uint8_t *)v6 = 0;
    class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_98, 1, &local_58);
    local_98 = (uint64_t)&g_141c3bf80;
    _CxxThrowException(&local_98, &g_14229ca10) /* likely */;
    __trap("ud");
}
