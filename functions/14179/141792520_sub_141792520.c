/* sub_141792520 @ 0x141792520
 * 323 bytes, 17 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141792576 __chkstk
 *   0x14179258f (indirect)
 *   0x1417925da __chkstk
 *   0x1417925f4 (indirect)
 *   0x141792648 __security_check_cookie
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_141792520(i16 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r10, r11, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141792520 sub_141792520 (323 bytes)
// likely: that there is no result (heuristic)
void sub_141792520(uint16_t a1, uint32_t a2, void *a3, void *a4, uint8_t a5)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r14; // = r14 at entry
    uint64_t v1, v2, v3, v4, v5, v6, v8, v10, v11;
    uint8_t v7;
    void *v9;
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
        v2 = v1 << 1;
        v3 = v2 + 15;
        if (v3 <= v2) {
            v3 = 0xffffffffffffff0;
        }
        __chkstk();
        v4 = (uint64_t)local_38 - (v3 & 0xfffffffffffffff0) + 32;
        VCALL(a4, 6)(a4, v4, a2 << 1) /* likely */;
        if (a5 != 0) {
            if (a2 == 0) {
                return;
            }
            v5 = v4;
            v6 = v1;
            do {
                v7 = *(uint8_t *)v5;
                v8 = v5 + 1;
                *(uint8_t *)v5 = *(uint8_t *)v8;
                *(uint8_t *)v8 = v7;
                v5 = v5 + 2;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        if (a2 != 0) {
            v9 = a3;
            do {
                *(uint16_u *)v9 = *(uint16_u *)(v9 + (v4 - (uint64_t)a3));
                v9 = v9 + 2;
                v1 = v1 - 1;
            } while (v1 != 0);
        }
    } else {
        v10 = v1 + 15;
        if (v10 <= v1) {
            v10 = 0xffffffffffffff0;
        }
        __chkstk();
        v11 = (uint64_t)local_38 - (v10 & 0xfffffffffffffff0) + 32;
        VCALL(a4, 6)(a4, v11, v1) /* likely */;
        if (a2 != 0) {
            do {
                *(uint16_u *)a3 = *(uint8_t *)v11;
                v11 = v11 + 1;
                a3 = a3 + 2;
                v1 = v1 - 1;
            } while (v1 != 0);
        }
    }
    return;
}
