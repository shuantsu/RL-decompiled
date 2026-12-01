/* sub_1412dd1f0 @ 0x1412dd1f0
 * 357 bytes, 12 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dd1fc __chkstk
 *   0x1412dd280 memmove (import)
 *   0x1412dd2f3 (indirect)
 *   0x1412dd345 __security_check_cookie
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_1412dd1f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412dd1f0 sub_1412dd1f0 (357 bytes)
// likely: the result (heuristic)
uint64_t sub_1412dd1f0(uint64_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    void *v6;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;

    __chkstk();
    v1 = a5;
    v2 = a6;
    v3 = v1 - 8;
    local_68 = a2;
    if (((uint8_t)v3 & 7) != 0 || v1 - 24 > 0x7ffffff0) {
        v3 = 0;
    } else {
        *(uint64_u *)local_60 = *(uint64_u *)a4;
        memmove(a3, a4 + 8, v3) /* likely */;
        v4 = (v3 >> 3) * 6;
        v5 = 6;
        do {
            if (v1 == 8) goto continue_b8;
            v6 = a3 - 8 + v3;
            v7 = ((v1 - 9) >> 3) + 1;
            do {
                *(uint8_t *)&local_60[7] = *(uint8_t *)&local_60[7] ^ (uint8_t)v4;
                if (v4 >= 256) {
                    *(uint8_t *)&local_60[6] = *(uint8_t *)&local_60[6] ^ (uint8_t)(v4 >> 8);
                    *(uint8_t *)&local_60[5] = *(uint8_t *)&local_60[5] ^ (uint8_t)(v4 >> 16);
                    *(uint8_t *)&local_60[4] = *(uint8_t *)&local_60[4] ^ (uint8_t)(v4 >> 24);
                }
                local_58 = *(uint64_u *)v6;
                ((fn_t)v2)(local_60, local_60, a1) /* likely */;
                v4 = v4 - 1;
                *(uint64_u *)v6 = local_58;
                v6 = v6 - 8;
                v7 = v7 - 1;
            } while (v7 != 0);
        continue_b8:
            v5 = v5 - 1;
        } while (v5 != 0);
        *(uint64_u *)local_68 = *(uint64_u *)local_60;
    }
    return v3;
}
