/* sub_1410dc8c0 @ 0x1410dc8c0
 * 169 bytes, 8 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410dc8e4 sub_1410dc980
 *   0x1410dc8ed sub_1410dc980
 *   0x1410dc931 __chkstk
 *   0x1410dc946 sub_1410dc4c0
 *   0x1410dc952 sub_1410dce00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410dc8c0(i32 a0@rcx, i32 a1@rdx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, gs_base}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1410dc8c0 sub_1410dc8c0 (169 bytes)
// likely: the result (heuristic)
int32_t sub_1410dc8c0(uint32_t a1, uint32_t a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v2, v3, v4;
    uint8_t local_68[32];
    uint8_t local_48[40];
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    shadow_0 = rbx;
    shadow_1 = rsi;
    shadow_2 = rdi;
    if (a1 != 1) {
        v1 = sub_1410dc980(a2);
    } else {
        v1 = (uint32_t)sub_1410dc980(a2 >> 1) + 1;
    }
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    local_20 = v1;
    v2 = (uint64_t)(uint32_t)v1 << 2;
    local_18 = a1;
    local_1c = a2;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_68 - (v3 & 0xfffffffffffffff0) + 32;
    sub_1410dc4c0(v4, a1, a2);
    return sub_1410dce00(local_48, v4);
}
