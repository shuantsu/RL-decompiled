/* sub_14157cbb0 @ 0x14157cbb0
 * 377 bytes, 20 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14157cbd9 sub_1413741d0
 *   0x14157cc15 sub_141374e20
 *   0x14157cc4f sub_14154ab40
 *   0x14157ccab sub_1416262d0
 *   0x14157cd04 sub_1413c4fb0
 *   0x14157cd15 sub_1413743b0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 * interface:
 *   signature: i64@rax sub_14157cbb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141556f00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14157cbb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14157cbb0_32 * */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[16];
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157cbb0_0) == 160, "");

struct s_14157cbb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14157cbb0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157cbb0_32) == 136, "");

struct s_14157cbb0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14157cbb0_35 * */
    uint8_t _pad_0x18[32];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157cbb0_33) == 64, "");

struct s_14157cbb0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157cbb0_34) == 24, "");

struct s_14157cbb0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_1413c4fb0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157cbb0_35) == 512, "");

struct s_1413c4fb0_0; /* likely: accessed elsewhere (types.h) */

struct s_14157cbb0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14157cbb0_36) == 28, "");

// 0x14157cbb0 sub_14157cbb0 (377 bytes)
// likely: the result (heuristic)
void *sub_14157cbb0(struct s_14157cbb0_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v5, v7;
    struct s_14157cbb0_34 *v3;
    int64_t v4;
    uint32_t v6;
    struct s_14157cbb0_36 *v8;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    sub_1413741d0(&local_58, *(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 56));
    if (a1->f0x40_64 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            if (v1 != 0) {
                sub_141374e20(&local_58, *(uint64_u *)*(uint64_u *)a3, 0xffffffffffffffff);
            }
            shadow_1 = v1;
            if (v1 >= a1->f0x80_64) {
                if (v1 < a1->f0x48_64) {
                    v3 = (void *)a1 + 88;
                } else if (v1 > a1->f0x50_64) {
                    v3 = (void *)a1 + 88;
                } else {
                    v4 = sub_14154ab40((void *)a1 + 152, &shadow_1);
                    if (v4 < 0) {
                        v5 = 0;
                    } else {
                        v5 = a1->f0x98_64 + 32 + v4 * 56;
                    }
                    v3 = (struct s_14157cbb0_34 *)(v5 == 0 ? 0 : v5 + 8);
                    if (v3 == NULL) {
                        v3 = (void *)a1 + 88;
                    }
                }
            } else {
                v3 = (struct s_14157cbb0_34 *)(a1->f0x78_64 + v2);
            }
            v6 = v3->f0x0_32 & 0x1f;
            if (v6 != 0 && (v6 - 12 > 3 || v3->f0x10_64 != 0)) {
                if (*(uint8_t *)sub_1416262d0(v3, shadow_0, &local_58) == 0) break;
            }
            v1 = v1 + 1;
            v2 = v2 + 32;
        } while (v1 < a1->f0x40_64);
    }
    v7 = local_58;
    v8 = (struct s_14157cbb0_36 *)sub_1413c4fb0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 16) + 504), v7 != 0 ? v7 : (uint64_t)&g_141f45ceb, local_50);
    *(ptr_u *)a2 = v8;
    v8->f0x18_32 = v8->f0x18_32 + 1;
    sub_1413743b0(&local_58);
    return a2;
}
