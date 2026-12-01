/* sub_141194b00 @ 0x141194b00
 * 208 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141194b3a (indirect)
 *   0x141194bb0 (indirect)
 *   0x141194bc1 __security_check_cookie
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x142398540 g_142398540 read 8
 * interface:
 *   signature: void sub_141194b00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141194b00 sub_141194b00 (208 bytes)
// likely: that there is no result (heuristic)
void sub_141194b00(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3, v7, v8;
    bool v2;
    uint32_t v4, v5;
    int64_t v6;
    uint8_t local_98[48];
    uint64_t local_68;
    uint8_t local_48[32];

    v1 = a6;
    if (a5 != 0) {
        v2 = v1 != 0;
        local_68 = v2 ? v1 : local_68;
        v3 = a7;
        if (v3 == 0) {
            v4 = v2;
        } else {
            *(uint64_u *)(local_98 + ((uint64_t)v2 << 3) + 48) = v3;
            v4 = (uint32_t)v2 + 1;
        }
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = 0;
            v5 = 0;
            v7 = (uint64_t)local_48;
            do {
                v8 = *(uint64_u *)(local_98 + (v6 << 3) + 48);
                if (v8 != 0) {
                    *(uint64_u *)v7 = v8;
                    v5 = v5 + 1;
                    v7 = v7 + 8;
                }
                v6 = v6 + 1;
            } while (v6 < (int64_t)(uint64_t)v4);
        }
        *(uint64_u *)a1 = ((fn_t)*(uint64_u *)&g_142398540)(a2, a3, local_48, v5, a4) /* likely */;
    } else {
        ((fn_t)a2)(a3, v1) /* likely */;
    }
    return;
}
