/* sub_14126c6c0 @ 0x14126c6c0
 * source (likely, from 1 reporter call): crypto\bn\bn_blind.c:175
 * contains code of (likely; no name: none is this function's alone): BN_BLINDING_invert_ex (crypto\bn\bn_blind.c:175)
 * 621 bytes, 18 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126c6c8 __chkstk
 *   0x14126c6ea sub_1411f1920
 *   0x14126c702 sub_1411f1a40
 *   0x14126c711 sub_1411f1b40
 *   0x14126c901 sub_141267e60
 *   0x14126c921 sub_14127f790
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141f95390 "crypto\\bn\\bn_blind.c"
 *   0x141f953d0 "BN_BLINDING_invert_ex"
 * interface:
 *   signature: i32@rax sub_14126c6c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, r12, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14126c6c0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14126c6c0_1 * */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_14127f970_2 * */
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64; /* struct s_141268390_3 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126c6c0_2) == 56, "");

struct s_14126c6c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126c6c0_1) == 12, "");

struct s_14126c6c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126c6c0_0) == 16, "");

struct s_141268390_3; /* likely: accessed elsewhere (types.h) */

struct s_14127f970_2; /* likely: accessed elsewhere (types.h) */

// 0x14126c6c0 sub_14126c6c0 (621 bytes)
// likely: the result (heuristic)
int32_t sub_14126c6c0(struct s_14126c6c0_0 *a1, struct s_14126c6c0_1 *a2, struct s_14126c6c0_2 *a3, void *a4)
{
    uint32_t v1, v18;
    int32_t v2;
    uint128_t v3;
    uint64_t v4, v5, v6, v7, v8, v9, v12, v16, v17;
    void *v10, *v11, *v13, *v14, *v15;

    __chkstk();
    if (a2 == NULL) {
        a2 = (struct s_14126c6c0_1 *)a3->f0x8_64;
        if (a2 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\bn\\bn_blind.c", 175, "BN_BLINDING_invert_ex");
            sub_1411f1b40(3, 107, 0) /* likely */;
            return 0;
        }
    }
    if (a3->f0x30_64 == 0) {
        return sub_14127f790(a1, a1, a2, a3->f0x18_64, a4);
    }
    v1 = a2->f0x8_32;
    if ((int32_t)a1->f0xc_32 >= (int32_t)v1) {
        v2 = a1->f0x8_32;
        v3 = ((uint128_t)(uint64_t)v2 << 64) | (uint64_t)v2;
        if (v1 != 0) {
            if (v1 < 8) {
                v4 = 0;
            } else {
                v5 = a1->f0x0_64;
                if (v5 > (uint64_t)a1 || v5 - 8 + ((int64_t)(int32_t)v1 << 3) < (uint64_t)a1) {
                    v6 = 4;
                    v7 = 0;
                    v8 = 32;
                    do {
                        v9 = v6 - 2;
                        v8 = v8 + 64;
                        v4 = v7 + 8;
                        v10 = (void *)(v5 + v8);
                        v11 = v10 - 96;
                        v12 = v6 + 2;
                        *(uint128_u *)v11 = v_sub64x2(0, v_lshr64x2(v_sub64x2(v_add64x2(((uint128_t)v7 << 64) | v7, u128(0x1, 0x0)), v3), 63)) & *(uint128_u *)v11;
                        v13 = v10 - 80;
                        *(uint128_u *)v13 = v_sub64x2(0, v_lshr64x2(v_sub64x2(v_add64x2(((uint128_t)v9 << 64) | v9, u128(0x1, 0x0)), v3), 63)) & *(uint128_u *)v13;
                        v14 = v10 - 64;
                        *(uint128_u *)v14 = v_sub64x2(0, v_lshr64x2(v_sub64x2(v_add64x2(((uint128_t)v6 << 64) | v6, u128(0x1, 0x0)), v3), 63)) & *(uint128_u *)v14;
                        v15 = v10 - 48;
                        *(uint128_u *)v15 = v_sub64x2(0, v_lshr64x2(v_sub64x2(v_add64x2(((uint128_t)v12 << 64) | v12, u128(0x1, 0x0)), v3), 63)) & *(uint128_u *)v15;
                        v6 = v6 + 8;
                        v7 = v4;
                    } while (v7 < ((uint64_t)(int32_t)v1 & 0xfffffffffffffff8));
                } else {
                    v4 = 0;
                }
            }
            while (v4 < (uint64_t)(int32_t)v1) {
                v16 = a1->f0x0_64 + (v4 << 3);
                v17 = v4 + 1;
                *(uint64_u *)v16 = *(uint64_u *)v16 & -((v4 - v2) >> 63);
                v4 = v17;
            }
        }
        v18 = (uint64_t)((int32_t)v1 - (int64_t)v2) >> 63;
        a1->f0x8_32 = ((v18 - 1) & v1) | (-v18 & v2);
    }
    return sub_141267e60(a1, a1, a2, a3->f0x30_64, a4);
}
