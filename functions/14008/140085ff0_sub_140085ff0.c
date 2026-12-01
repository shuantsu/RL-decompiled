/* sub_140085ff0 @ 0x140085ff0
 * 289 bytes, 9 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140086120, unwind sub_1400861a0
 * calls:
 *   0x140086014 (indirect)
 *   0x14008602c (indirect)
 *   0x14008603c (indirect)
 *   0x14008606d sub_14008e710
 *   0x1400860ef class_141c3bf80::class_141c3bf80 (2)
 *   0x14008610a _CxxThrowException (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * strings:
 *   0x141ffebca ": this object cannot use a null IV"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: void sub_140085ff0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140085ff0 sub_140085ff0 (289 bytes)
// likely: that there is no result (heuristic)
void sub_140085ff0(void *a1, uint64_t a2)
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
    if (a2 != 0) {
        return;
    }
    if ((uint32_t)VCALL(a1, 7)(a1) /* likely */ != 2) {
        return;
    }
    v1 = (void *)VCALL(a1, 13)(a1) /* likely */;
    VCALL(v1, 2)(v1, &local_38) /* likely */;
    v2 = local_28;
    v3 = local_20;
    if (v3 - v2 > 33) {
        local_28 = v2 + 34;
        if (v3 < 16) {
            v4 = (uint64_t)&local_38;
        } else {
            v4 = local_38;
        }
        v5 = v4 + v2;
        *(uint64_u *)(v5 + 16) = 0x65737520746f6e6e;
        *(uint64_u *)((void *)(v5 + 16) + 8) = 0x206c6c756e206120;
        *(uint64_u *)v5 = 0x6f2073696874203a;
        *(uint64_u *)((void *)v5 + 8) = 0x6163207463656a62;
        *(uint16_u *)(v5 + 32) = 0x5649;
        *(uint8_t *)(v5 + 34) = 0;
        v6 = (uint64_t)&local_38;
        v7 = (uint64_t)&local_28;
        v8 = (uint64_t)&local_20;
    } else {
        v6 = sub_14008e710(&local_38, 34, __noarg, ": this object cannot use a null IV", 34);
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
