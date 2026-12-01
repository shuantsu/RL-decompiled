/* sub_1412dce60 @ 0x1412dce60
 * 361 bytes, 12 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412dce6c __chkstk
 *   0x1412dcee1 memmove (import)
 *   0x1412dcf35 (indirect)
 *   0x1412dcfb9 __security_check_cookie
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fc8f60 g_141fc8f60 addr
 * interface:
 *   signature: i64@rax sub_1412dce60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely), i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14128a8c0_32 (likely: the first parameter of 4 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1412dce60 sub_1412dce60 (361 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_1412dce60(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v5, v6, v8;
    void *v4, *v7;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;

    __chkstk();
    v1 = a5;
    v2 = a6;
    local_58 = (uint64_t)a3;
    if (((uint8_t)v1 & 7) != 0 || v1 - 16 > 0x7ffffff0) {
        v3 = 0;
    } else {
        v4 = a3 + 8;
        memmove(v4, a4, v1) /* likely */;
        *(uint64_u *)local_50 = *(uint64_u *)(a2 != NULL ? (uint64_t)a2 : (uint64_t)&g_141fc8f60);
        v5 = 1;
        v6 = 6;
        do {
            if (v1 == 0) goto continue_b8;
            v7 = v4;
            v8 = ((v1 - 1) >> 3) + 1;
            do {
                local_48 = *(uint64_u *)v7;
                ((fn_t)v2)(local_50, local_50, a1) /* likely */;
                *(uint8_t *)&local_50[7] = *(uint8_t *)&local_50[7] ^ (uint8_t)v5;
                if (v5 >= 256) {
                    *(uint8_t *)&local_50[6] = *(uint8_t *)&local_50[6] ^ (uint8_t)(v5 >> 8);
                    *(uint8_t *)&local_50[5] = *(uint8_t *)&local_50[5] ^ (uint8_t)(v5 >> 16);
                    *(uint8_t *)&local_50[4] = *(uint8_t *)&local_50[4] ^ (uint8_t)(v5 >> 24);
                }
                v5 = v5 + 1;
                *(uint64_u *)v7 = local_48;
                v7 = v7 + 8;
                v8 = v8 - 1;
            } while (v8 != 0);
        continue_b8:
            v6 = v6 - 1;
        } while (v6 != 0);
        *(uint64_u *)local_58 = *(uint64_u *)local_50;
        v3 = v1 + 8;
    }
    return v3;
}
