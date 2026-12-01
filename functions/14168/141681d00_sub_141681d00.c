/* sub_141681d00 @ 0x141681d00
 * 230 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141681d35 sub_141613380
 *   0x141681d40 sub_14165b0c0
 *   0x141681d50 sub_1413c5580
 *   0x141681d66 sub_14140f200
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141681d00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141677da0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141681d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681d00_0) == 40, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141681d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681d00_32) == 28, "");

// 0x141681d00 sub_141681d00 (230 bytes)
// likely: the result (heuristic)
void *sub_141681d00(struct s_141681d00_0 *a1, void *a2, uint64_t a3)
{
    struct s_141613380_2 *v1;
    struct s_141681d00_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a1->f0x8_8 != 0) {
        v1 = (struct s_141613380_2 *)a1->f0x10_64;
        sub_14165b0c0(v1, sub_141613380(local_18, 1126, v1));
        v2 = (struct s_141681d00_32 *)local_10;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (a1->f0x8_8 != 0) {
        *(uint8_t *)a2 = 0;
    } else {
        v4 = a1->f0x20_64;
        sub_14140f200((void *)a1 + 24, a3);
        if (v4 >= a3) {
            *(uint8_t *)a2 = 1;
            return a2;
        }
        if (a3 - v4 >= 4) {
            do {
                v5 = v4 << 3;
                *(uint64_u *)(a1->f0x18_64 + v5) = 0;
                *(uint64_u *)(a1->f0x18_64 + v5 + 8) = 0;
                *(uint64_u *)(a1->f0x18_64 + v5 + 16) = 0;
                *(uint64_u *)(a1->f0x18_64 + v5 + 24) = 0;
                v4 = v4 + 4;
            } while (v4 < a3 - 3);
        }
        while (v4 < a3) {
            *(uint64_u *)(a1->f0x18_64 + (v4 << 3)) = 0;
            v4 = v4 + 1;
        }
        *(uint8_t *)a2 = 1;
    }
    return a2;
}
