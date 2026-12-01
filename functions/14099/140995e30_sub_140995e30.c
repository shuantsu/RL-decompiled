/* sub_140995e30 @ 0x140995e30
 * 225 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140995e7b sub_1408dfa80
 *   0x140995ebe sub_140981ba0
 * tail calls:
 *   sub_14096a370
 *   sub_1403963c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141cf7410 u"HideBone: Invalid BoneIndex"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x142500220 g_142500220 read 16
 * interface:
 *   signature: void sub_140995e30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary or a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_140995e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140995e30_32 * */
    uint8_t _pad_0x288[112];
    uint64_t f0x2f8_64; /* struct s_14096a370_0 * */
    uint8_t _pad_0x300[56];
    uint64_t f0x338_64; /* pointer */
    uint8_t _pad_0x340[408];
    uint32_t f0x4d8_32;
    uint8_t _pad_0x4dc[612];
    uint64_t f0x740_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995e30_0) == 1864, "");

struct s_14096a370_0; /* likely: accessed elsewhere (types.h) */

struct s_140995e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140995e30_32) == 208, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140995e30 sub_140995e30 (225 bytes)
// likely: that there is no result (heuristic)
void sub_140995e30(struct s_140995e30_0 *a1, int32_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4;
    struct s_14096a370_0 *v3;

    if (a2 == -1) {
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"HideBone: Invalid BoneIndex") /* likely */; return;
    }
    v1 = a2;
    v2 = (v1 << 5) + a1->f0x338_64 + 16;
    *(uint128_u *)v2 = *(uint128_u *)v2 & *(uint128_u *)&g_142500220;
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
    v4 = *(uint64_u *)(*(uint64_u *)(a1->f0x280_64 + 200) + v1 * 80);
    if (a3 != 1) {
        if (a3 == 2) {
            sub_14096a370(v3, 0, v4, a1); return;
        }
    } else {
        sub_140981ba0(v3, v4, a1);
    }
    return;
}
