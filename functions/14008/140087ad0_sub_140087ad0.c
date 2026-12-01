/* sub_140087ad0 @ 0x140087ad0
 * 344 bytes, 10 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140087c30, unwind sub_140087cb0
 * calls:
 *   0x140087b05 (indirect)
 *   0x140087b1e (indirect)
 *   0x140087b4b (indirect)
 *   0x140087b7b sub_14008e710
 *   0x140087c06 class_141c3bf80::class_141c3bf80 (2)
 *   0x140087c21 _CxxThrowException (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141ffec31 ": this object doesn't support a special last block"
 * globals:
 *   0x141c3bf80 g_141c3bf80 stored
 *   0x14229ca50 g_14229ca50 arg
 * interface:
 *   signature: i64@rax sub_140087ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140087ad0 sub_140087ad0 (344 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_140087ad0(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint128_t v9;
    uint64_t local_b8;
    uint128_t local_78;
    uint128_t local_68;
    uint64_t local_58;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = a5;
    if ((uint32_t)VCALL(a1, 4)(a1) /* likely */ != v1) {
        if (v1 == 0) {
            return a3;
        }
        VCALL(a1, 2)(a1, &local_58) /* likely */;
        v2 = local_48;
        v3 = local_40;
        if (v3 - v2 > 49) {
            local_48 = v2 + 50;
            if (v3 < 16) {
                v4 = (uint64_t)&local_58;
            } else {
                v4 = local_58;
            }
            v5 = v4 + v2;
            *(uint64_u *)(v5 + 32) = 0x206c616963657073;
            *(uint64_u *)((void *)(v5 + 32) + 8) = 0x6f6c62207473616c;
            *(uint64_u *)(v5 + 16) = 0x75732074276e7365;
            *(uint64_u *)((void *)(v5 + 16) + 8) = 0x20612074726f7070;
            *(uint64_u *)v5 = 0x6f2073696874203a;
            *(uint64_u *)((void *)v5 + 8) = 0x6f64207463656a62;
            *(uint16_u *)(v5 + 48) = 0x6b63;
            *(uint8_t *)(v5 + 50) = 0;
            v6 = (uint64_t)&local_58;
            v7 = (uint64_t)&local_48;
            v8 = (uint64_t)&local_40;
        } else {
            v6 = sub_14008e710(&local_58, 50, __noarg, ": this object doesn't support a special last block", 50);
            v7 = v6 + 16;
            v8 = v6 + 24;
        }
        v9 = *(uint128_u *)v6;
        local_68 = *(uint128_u *)(v6 + 16);
        local_78 = v9;
        *(uint64_u *)v7 = 0;
        *(uint64_u *)v8 = 15;
        *(uint8_t *)v6 = 0;
        class_141c3bf80__ctor_2((struct class_141c3bf80 *)&local_b8, 0, &local_78);
        local_b8 = (uint64_t)&g_141c3bf80;
        _CxxThrowException(&local_b8, &g_14229ca50) /* likely */;
        __trap("ud");
    }
    VCALL(a1, 8)(a1, a2, a4, v1) /* likely */;
    return v1;
}
