/* sub_1400517b0 @ 0x1400517b0
 * 246 bytes, 4 blocks, 51 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 10 loads from read-only memory folded
 * interface:
 *   signature: void sub_1400517b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result proven]
 *   summary: reads {rcx, rdx, r8, r10, xmm0, xmm9}; writes {}; preserves {rax, rcx, r9, r10, xmm0, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400517b0 sub_1400517b0 (246 bytes)
void sub_1400517b0(uint64_t a1, void *a2, void *a3)
{
    uint128_t xmm0; // = xmm0 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint64_t r10; // = r10 at entry
    uint128_t v1, v2, v3, v5, v6;
    void *v4;

    if (a1 != 0) {
        v1 = v_lshr32x4(~xmm9 & xmm0, 4);
        v2 = xmm0 & xmm9;
        v3 = pshufb(u128(0x8bb89face9dafdce, 0x4576516227143300), v1) ^ (pshufb(u128(0x4aed933482255bfc, 0xb6116fc87ed9a700), v2) ^ pshufb(pshufb(u128(0xcd5ef96a20b31487, 0xa23196054fdc7be8), v1) ^ (pshufb(u128(0x53859a4c994f5086, 0xd5031cca1fc9d600), v2) ^ pshufb(pshufb(u128(0xd993256f7e3482c8, 0x115beda7b6fc4a00), v1) ^ (pshufb(u128(0x3d653861cc94c99, 0x9a4fca1f8550d500), v2) ^ pshufb(pshufb(u128(0x5fdc69eaab289d1e, 0x41c277f4b5368300), v1) ^ pshufb(u128(0x740e3a45a1dbef9, 0xfeb91a5da3e44700), v2), u128(0xc0f0e0d080b0a09, 0x407060500030201))), u128(0xc0f0e0d080b0a09, 0x407060500030201))), u128(0xc0f0e0d080b0a09, 0x407060500030201)));
        v4 = a2 - 16;
    } else {
        v5 = pshufb(xmm0 ^ u128(0x5b5b5b5b5b5b5b5b, 0x5b5b5b5b5b5b5b5b), u128(0xc0f0e0d080b0a09, 0x407060500030201));
        v6 = pshufb(v5, u128(0xc0f0e0d080b0a09, 0x407060500030201));
        v3 = v5 ^ v6 ^ pshufb(v6, u128(0xc0f0e0d080b0a09, 0x407060500030201));
        v4 = a2 + 16;
    }
    *(uint128_u *)v4 = pshufb(v3, *(uint128_u *)(a3 + r10));
    return;
}
