/* sub_140995f20 @ 0x140995f20
 * 204 bytes, 10 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140995f30 sub_1408de020
 *   0x140995f73 sub_1408dfa80
 *   0x140995fd7 sub_14096a370
 * tail calls:
 *   sub_140981ba0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142500220 g_142500220 read 16
 * interface:
 *   signature: void sub_140995f20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_140995f20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140995f20_32 * */
    uint8_t _pad_0x288[112];
    uint64_t f0x2f8_64; /* struct s_14096a370_0 * */
    uint8_t _pad_0x300[56];
    uint64_t f0x338_64; /* pointer */
    uint8_t _pad_0x340[408];
    uint32_t f0x4d8_32;
    uint8_t _pad_0x4dc[612];
    uint64_t f0x740_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995f20_0) == 1864, "");

struct s_14096a370_0; /* likely: accessed elsewhere (types.h) */

struct s_140995f20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995f20_32) == 208, "");

// 0x140995f20 sub_140995f20 (204 bytes)
// likely: that there is no result (heuristic)
void sub_140995f20(struct s_140995f20_0 *a1, uint64_t a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2, v4;
    struct s_14096a370_0 *v3;

    v1 = (uint32_t)sub_1408de020(a1, a2);
    if (v1 == -1) {
        return;
    }
    v2 = ((int64_t)v1 << 5) + a1->f0x338_64 + 16;
    *(uint128_u *)v2 = *(uint128_u *)&g_142500220 & *(uint128_u *)v2;
    *(uint8_t *)(v1 + a1->f0x740_64) = 2;
    sub_1408dfa80(a1);
    a1->f0x4d8_32 = 0;
    if (a3 == 0) {
        return;
    }
    v3 = (struct s_14096a370_0 *)a1->f0x2f8_64;
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint64_u *)(*(uint64_u *)(a1->f0x280_64 + 200) + (int64_t)v1 * 80);
    if (a3 == 1) {
        sub_140981ba0(v3, v4, a1); return;
    }
    if (a3 == 2) {
        sub_14096a370(v3, 0, v4, a1);
    }
    return;
}
