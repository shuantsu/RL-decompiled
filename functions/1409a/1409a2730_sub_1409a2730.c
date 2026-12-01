/* sub_1409a2730 @ 0x1409a2730
 * 167 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a2739 sub_1408de020
 *   0x1409a278b sub_1408dfa80
 *   0x1409a27c7 sub_14096a370
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x142500220 g_142500220 read 16
 * interface:
 *   signature: void sub_1409a2730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1409a2730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1409a2730_32 * */
    uint8_t _pad_0x288[112];
    uint64_t f0x2f8_64; /* struct s_14096a370_0 * */
    uint8_t _pad_0x300[56];
    uint64_t f0x338_64; /* pointer */
    uint8_t _pad_0x340[408];
    uint32_t f0x4d8_32;
    uint8_t _pad_0x4dc[612];
    uint64_t f0x740_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2730_0) == 1864, "");

struct s_14096a370_0; /* likely: accessed elsewhere (types.h) */

struct s_1409a2730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a2730_32) == 208, "");

// 0x1409a2730 sub_1409a2730 (167 bytes)
// likely: that there is no result (heuristic)
void sub_1409a2730(struct s_1409a2730_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2;
    struct s_14096a370_0 *v3;

    v1 = (uint32_t)sub_1408de020(a1, a2);
    if (v1 != -1) {
        v2 = ((int64_t)v1 << 5) + a1->f0x338_64 + 16;
        *(uint128_u *)v2 = ((*(uint128_u *)v2 ^ u128(0x3f8000003f800000, 0x3f8000003f800000)) & *(uint128_u *)&g_142500220) ^ u128(0x3f8000003f800000, 0x3f8000003f800000);
        *(uint8_t *)(v1 + a1->f0x740_64) = 1;
        sub_1408dfa80(a1);
        v3 = (struct s_14096a370_0 *)a1->f0x2f8_64;
        a1->f0x4d8_32 = 0;
        if (v3 != NULL) {
            sub_14096a370(v3, 1, *(uint64_u *)(*(uint64_u *)(a1->f0x280_64 + 200) + (int64_t)v1 * 80), a1);
        }
    }
    return;
}
