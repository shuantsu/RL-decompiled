/* sub_141266670 @ 0x141266670
 * 156 bytes, 1 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141266677 __chkstk
 *   0x1412666f5 ossl_pw_get_passphrase
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f7b380 "info"
 * interface:
 *   signature: i32@rax sub_141266670(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141266670 sub_141266670 (156 bytes)
// likely: the result (heuristic)
int32_t sub_141266670(void *a1, int32_t a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1;
    uint8_t local_68[8];
    uint64_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    __chkstk();
    local_58 = (uint64_t)"info";
    local_48 = a5;
    *(uint64_u *)local_68 = 0;
    local_50 = 4;
    local_40 = 0;
    local_38 = 0xffffffffffffffff;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_18 = 0;
    local_10 = 0;
    v1 = ossl_pw_get_passphrase(a1, (int64_t)a2, local_68, &local_58, a3, a4);
    return (uint32_t)v1 != 0 ? *(uint32_u *)local_68 : 0xffffffff;
}
