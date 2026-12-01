/* sub_140982080 @ 0x140982080
 * 271 bytes, 11 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409820d1 sub_1409a2140
 *   0x1409820ec sub_1409bfc40
 *   0x14098213b sub_140981d50
 *   0x140982153 sub_1409bfba0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i32@rax sub_140982080(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140981d50_1; /* likely: accessed elsewhere (types.h) */

struct s_140982080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[108];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982080_0) == 249, "");

struct s_1409a2140_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bfc40_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bfc40_1; /* likely: accessed elsewhere (types.h) */

struct s_140981d50_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bfba0_0; /* likely: accessed elsewhere (types.h) */

struct s_1409bfba0_1; /* likely: accessed elsewhere (types.h) */

// 0x140982080 sub_140982080 (271 bytes)
// likely: the result (heuristic)
int32_t sub_140982080(struct s_140982080_0 *a1, struct s_140981d50_1 *a2)
{
    uint32_t v1, v5;
    uint64_t v2, v6;
    int32_t v3, v4, v7, v8;

    if ((int32_t)a1->f0x88_32 < 1) {
        v1 = 0;
    } else {
        v2 = 0;
        v3 = 0;
        v1 = 0;
        do {
            if ((uint32_t)sub_1409a2140(*(uint64_u *)(v2 + a1->f0x80_64), a2, 0) != 0) {
                sub_1409bfc40(*(uint64_u *)&g_1424ffc98, *(uint64_u *)(v2 + a1->f0x80_64));
                *(uint64_u *)(v2 + a1->f0x80_64) = 0;
                v1 = 1;
            }
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < (int32_t)a1->f0x88_32);
    }
    v5 = (a1->f0xf8_8 & 1) == 0 ? 1 : v1;
    if ((int32_t)a1->f0x78_32 < 1) {
        return v5;
    }
    v6 = 0;
    v7 = 0;
    do {
        if ((uint32_t)sub_140981d50(*(uint64_u *)(v6 + a1->f0x70_64), a2) != 0) {
            sub_1409bfba0(*(uint64_u *)&g_1424ffc98, *(uint64_u *)(v6 + a1->f0x70_64));
            *(uint64_u *)(v6 + a1->f0x70_64) = 0;
            v5 = 1;
        }
        v8 = v7 + 1;
        v6 = v6 + 8;
        v7 = v8;
    } while (v7 < (int32_t)a1->f0x78_32);
    return v5;
}
