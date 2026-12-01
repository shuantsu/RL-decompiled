/* sub_1412faca0 @ 0x1412faca0
 * 262 bytes, 4 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412facb0 __chkstk
 *   0x1412facd6 sub_1400596c0
 *   0x1412facdd sub_140059650
 *   0x1412facee sub_141280270
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412faca0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax, xmm0}; preserves {r9, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412faca0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[35];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[328];
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412faca0_0) == 448, "");

struct s_1400596c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412faca0 sub_1412faca0 (262 bytes)
// likely: the result (heuristic)
int32_t sub_1412faca0(struct s_1412faca0_0 *a1, struct s_1400596c0_0 *a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14;
    uint64_t v3;
    uint128_t v5, v7, v9, v11, v13, v15, v16, v17, v18, v19, v20, v21;

    __chkstk();
    v1 = a3 << 3;
    v2 = (void *)a1 + 192;
    if ((a1->f0x3c_8 & 2) == 0) {
        v3 = sub_140059650(a2, v1, v2);
    } else {
        v3 = sub_1400596c0(a2, v1, v2);
    }
    v4 = (void *)a1 + 504;
    sub_141280270(v4);
    v5 = *(uint128_u *)v4;
    a1->f0x1b8_64 = 0xffffffffffffffff;
    v6 = (void *)a1 + 520;
    v7 = *(uint128_u *)v6;
    *(uint128_u *)((void *)a1 + 600) = v5;
    v8 = (void *)a1 + 536;
    v9 = *(uint128_u *)v8;
    a1->f0x60_32 = 1;
    *(uint128_u *)((void *)a1 + 616) = v7;
    a1->f0x68_64 = 36;
    v10 = (void *)a1 + 552;
    v11 = *(uint128_u *)v10;
    *(uint128_u *)((void *)a1 + 632) = v9;
    v12 = (void *)a1 + 568;
    v13 = *(uint128_u *)v12;
    *(uint128_u *)((void *)a1 + 648) = v11;
    v14 = (void *)a1 + 584;
    v15 = *(uint128_u *)v14;
    *(uint128_u *)((void *)a1 + 664) = v13;
    v16 = *(uint128_u *)v4;
    *(uint128_u *)((void *)a1 + 680) = v15;
    v17 = *(uint128_u *)v6;
    *(uint128_u *)((void *)a1 + 696) = v16;
    v18 = *(uint128_u *)v8;
    *(uint128_u *)((void *)a1 + 712) = v17;
    v19 = *(uint128_u *)v10;
    *(uint128_u *)((void *)a1 + 728) = v18;
    v20 = *(uint128_u *)v12;
    *(uint128_u *)((void *)a1 + 744) = v19;
    v21 = *(uint128_u *)v14;
    *(uint128_u *)((void *)a1 + 760) = v20;
    *(uint128_u *)((void *)a1 + 776) = v21;
    return ~(uint32_t)v3 >> 31;
}
