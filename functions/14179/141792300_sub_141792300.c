/* sub_141792300 @ 0x141792300
 * 295 bytes, 15 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141792354 __chkstk
 *   0x14179236d (indirect)
 *   0x1417923be __chkstk
 *   0x1417923d6 sub_141791d70
 *   0x141792400 sub_141791de0
 *   0x14179240c __security_check_cookie
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141792300(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141792300 sub_141792300 (295 bytes)
// likely: that there is no result (heuristic)
void sub_141792300(uint32_t a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint64_t v1, v2, v3, v4, v5, v6;
    uint8_t local_38[32];
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_8 = rbp;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    shadow_3 = r14;
    v1 = a2;
    if (a1 > 255) {
        if (a1 > 0xffff) {
            sub_141791de0(a3, a2, a5, a4);
        } else {
            v2 = v1 << 1;
            v3 = v2 + 15;
            if (v3 <= v2) {
                v3 = 0xffffffffffffff0;
            }
            __chkstk();
            v4 = (uint64_t)local_38 - (v3 & 0xfffffffffffffff0) + 32;
            sub_141791d70(v4, a2, a5, a4);
            if (a2 != 0) {
                do {
                    *(uint32_u *)a3 = *(uint16_u *)v4;
                    v4 = v4 + 2;
                    a3 = a3 + 4;
                    v1 = v1 - 1;
                } while (v1 != 0);
            }
        }
    } else {
        v5 = v1 + 15;
        if (v5 <= v1) {
            v5 = 0xffffffffffffff0;
        }
        __chkstk();
        v6 = (uint64_t)local_38 - (v5 & 0xfffffffffffffff0) + 32;
        VCALL(a4, 6)(a4, v6, v1) /* likely */;
        if (a2 != 0) {
            do {
                *(uint32_u *)a3 = *(uint8_t *)v6;
                v6 = v6 + 1;
                a3 = a3 + 4;
                v1 = v1 - 1;
            } while (v1 != 0);
        }
    }
    return;
}
