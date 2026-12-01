/* sub_141700a00 @ 0x141700a00
 * 205 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141700a53 sub_1416f69d0
 *   0x141700aa4 _errno (import)
 *   0x141700aba __security_check_cookie
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x142066638 "%d.%d.%d.%d"
 * interface:
 *   signature: i64@rax sub_141700a00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141700a00 sub_141700a00 (205 bytes)
// likely: the result (heuristic)
uint64_t sub_141700a00(void *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5, v6, v7;
    uint8_t v8;
    uint8_t local_28;

    v1 = *(uint8_t *)(a1 + 3);
    v2 = *(uint8_t *)(a1 + 2);
    v3 = *(uint8_t *)(a1 + 1);
    v4 = *(uint8_t *)a1;
    local_28 = 0;
    sub_1416f69d0(&local_28, 16, "%d.%d.%d.%d", v4, v3, v2, v1) /* likely */;
    v5 = 0xffffffffffffffff;
    for (;;) {
        v6 = v5 + 1;
        if (*(uint8_t *)((void *)&local_28 + v6) != 0) {
            v5 = v6;
        } else {
            break;
        }
    }
    if (v5 == -1 || v6 >= a3) {
        *(uint32_u *)_errno(&local_28) /* likely */ = 28;
        a2 = 0;
    } else {
        v7 = (uint64_t)&local_28;
        do {
            v8 = *(uint8_t *)v7;
            *(uint8_t *)(a2 - (uint64_t)&local_28 + v7) = v8;
            v7 = v7 + 1;
        } while (v8 != 0);
    }
    return a2;
}
