/* sub_140013c20 @ 0x140013c20
 * 625 bytes, 3 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P5 2 loads from read-only memory folded
 * interface:
 *   signature: void sub_140013c20(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r8, r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140013c20 sub_140013c20 (625 bytes)
// likely: that there is no result (heuristic)
void sub_140013c20(void *a1, uint64_t a2, void *a3, uint32_t a4)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint128_t v3, v19;
    void *v18;
    uint8_t local_108[264];

    v1 = (uint64_t)local_108 & 0xfffffffffffffff0;
    v2 = v1 + 128;
    v3 = ((uint128_t)a4 << 96) | (((uint128_t)a4 << 64) | (((uint64_t)a4 << 32) | a4));
    *(uint128_u *)v1 = v_eq32x4(v3, u128(0x100000001, 0x0));
    v4 = v1 + 16;
    *(uint128_u *)v4 = v_eq32x4(v3, u128(0x300000003, 0x200000002));
    v5 = v1 + 32;
    *(uint128_u *)v5 = v_eq32x4(v3, u128(0x500000005, 0x400000004));
    v6 = v1 + 48;
    *(uint128_u *)v6 = v_eq32x4(v3, u128(0x700000007, 0x600000006));
    v7 = v1 + 64;
    *(uint128_u *)v7 = v_eq32x4(v3, u128(0x900000009, 0x800000008));
    v8 = v1 + 80;
    *(uint128_u *)v8 = v_eq32x4(v3, u128(0xb0000000b, 0xa0000000a));
    v9 = v1 + 96;
    *(uint128_u *)v9 = v_eq32x4(v3, u128(0xd0000000d, 0xc0000000c));
    v10 = v1 + 112;
    *(uint128_u *)v10 = v_eq32x4(v3, u128(0xf0000000f, 0xe0000000e));
    *(uint128_u *)v2 = v_eq32x4(v3, u128(0x1100000011, 0x1000000010));
    v11 = v1 + 144;
    *(uint128_u *)v11 = v_eq32x4(v3, u128(0x1300000013, 0x1200000012));
    v12 = v1 + 160;
    *(uint128_u *)v12 = v_eq32x4(v3, u128(0x1500000015, 0x1400000014));
    v13 = v1 + 176;
    *(uint128_u *)v13 = v_eq32x4(v3, u128(0x1700000017, 0x1600000016));
    v14 = v1 + 192;
    *(uint128_u *)v14 = v_eq32x4(v3, u128(0x1900000019, 0x1800000018));
    v15 = v1 + 208;
    *(uint128_u *)v15 = v_eq32x4(v3, u128(0x1b0000001b, 0x1a0000001a));
    v16 = v1 + 224;
    *(uint128_u *)v16 = v_eq32x4(v3, u128(0x1d0000001d, 0x1c0000001c));
    v17 = v1 + 240;
    *(uint128_u *)v17 = v_eq32x4(v3, u128(0x1f0000001f, 0x1e0000001e));
    v18 = a3 + 128;
    for (;;) {
        v19 = (*(uint128_u *)(v18 - 128) & *(uint128_u *)v1) | (*(uint128_u *)(v18 - 96) & *(uint128_u *)v5) | (*(uint128_u *)(v18 - 64) & *(uint128_u *)v7) | (*(uint128_u *)(v18 - 32) & *(uint128_u *)v9) | (*(uint128_u *)v18 & *(uint128_u *)v2) | (*(uint128_u *)(v18 + 32) & *(uint128_u *)v12) | (*(uint128_u *)(v18 + 64) & *(uint128_u *)v14) | (*(uint128_u *)(v18 + 96) & *(uint128_u *)v16) | ((*(uint128_u *)(v18 - 112) & *(uint128_u *)v4) | (*(uint128_u *)(v18 - 80) & *(uint128_u *)v6) | (*(uint128_u *)(v18 - 48) & *(uint128_u *)v8) | (*(uint128_u *)(v18 - 16) & *(uint128_u *)v10) | (*(uint128_u *)(v18 + 16) & *(uint128_u *)v11) | (*(uint128_u *)(v18 + 48) & *(uint128_u *)v13) | (*(uint128_u *)(v18 + 80) & *(uint128_u *)v15) | (*(uint128_u *)(v18 + 112) & *(uint128_u *)v17));
        *(uint64_u *)a1 = v_shuffle32x4(v19, v19, 2, 3, 0, 1) | v19;
        if ((uint32_t)a2 != 1) {
            v18 = v18 + 256;
            a1 = a1 + 8;
            a2 = (uint32_t)a2 - 1;
        } else {
            break;
        }
    }
    return;
}
