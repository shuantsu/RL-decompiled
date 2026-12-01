/* sub_1400833c0 @ 0x1400833c0
 * 427 bytes, 3 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_1400833c0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {xmm0}; preserves {rax, r8, r10, r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400833c0 sub_1400833c0 (427 bytes)
// likely: the result (heuristic)
uint128_t sub_1400833c0(void *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2, v4;
    uint32_t v3;

    v1 = ((uint128_t)a3 << 96) | (((uint128_t)a3 << 64) | (((uint64_t)a3 << 32) | a3));
    v2 = v_eq32x4(v1, u128(0x100000001, 0x0));
    v3 = 8;
    do {
        v4 = (*(uint128_u *)a2 & v2) | (*(uint128_u *)(a2 + 32) & v_eq32x4(v1, u128(0x500000005, 0x400000004))) | (*(uint128_u *)(a2 + 64) & v_eq32x4(v1, u128(0x900000009, 0x800000008))) | (*(uint128_u *)(a2 + 96) & v_eq32x4(v1, u128(0xd0000000d, 0xc0000000c))) | ((*(uint128_u *)(a2 + 16) & v_eq32x4(v1, u128(0x300000003, 0x200000002))) | (*(uint128_u *)(a2 + 48) & v_eq32x4(v1, u128(0x700000007, 0x600000006))) | (*(uint128_u *)(a2 + 80) & v_eq32x4(v1, u128(0xb0000000b, 0xa0000000a))) | (*(uint128_u *)(a2 + 112) & v_eq32x4(v1, u128(0xf0000000f, 0xe0000000e))));
        *(uint64_u *)a1 = (uint64_t)v4 | (uint64_t)v_shuffle32x4(v4, v4, 2, 3, 0, 1);
        a2 = a2 + 128;
        a1 = a1 + 8;
        v3 = v3 - 1;
    } while (v3 != 0);
    return v2;
}
