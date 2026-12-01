/* sub_14108f910 @ 0x14108f910
 * 470 bytes, 27 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108f94b sub_14108f3b0
 *   0x14108f977 sub_141098430
 *   0x14108f9a3 sub_140fe2950
 *   0x14108f9dd sub_141098040
 *   0x14108fa14 sub_140fe2950
 *   0x14108fa46 sub_140fe2950
 *   0x14108fa84 sub_140fe2950
 *   0x14108faa7 sub_1410976e0
 *   0x14108facd sub_140fe2950
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: void sub_14108f910(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14108f3b0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14108f910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14108f910_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108f910_0) == 40, "");

struct s_14108f910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1410976e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108f910_32) == 136, "");

struct s_1410976e0_0; /* likely: accessed elsewhere (types.h) */

struct s_140fe2950_0; /* likely: accessed elsewhere (types.h) */

// 0x14108f910 sub_14108f910 (470 bytes)
// likely: that there is no result (heuristic)
void sub_14108f910(struct s_14108f910_0 *a1, int32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7;
    int32_t v8;
    uint32_t local_58;
    uint32_t local_54;
    uint8_t local_50[40];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if (a4 == 0) {
        return;
    }
    sub_14108f3b0(a1, (uint32_t)a2, local_50, a6);
    v1 = a5;
    if ((a4 >> 13) & 1) {
        sub_141098430(*(uint64_u *)(a1->f0x20_64 + 128), v1, local_50, (uint32_t)a2, a3);
    }
    if ((a4 >> 10) & 1 && a2 <= 0 && (int32_t)(a2 + a3) >= 1) {
        sub_140fe2950(*(uint64_u *)&g_142517c18, v1, 1024, local_50);
    }
    sub_141098040(*(uint64_u *)(a1->f0x20_64 + 128), (uint32_t)a2, a3, &shadow_3, &local_58, &local_54);
    if ((a4 >> 9) & 1 && shadow_3 != 0) {
        v2 = 0;
        do {
            sub_140fe2950(*(uint64_u *)&g_142517c18, v1, 512, local_50);
            v3 = v2 + 1;
            v2 = v3;
        } while (v2 < shadow_3);
    }
    if ((a4 >> 8) & 1 && local_58 != 0) {
        v4 = 0;
        do {
            sub_140fe2950(*(uint64_u *)&g_142517c18, v1, 256, local_50);
            v5 = v4 + 1;
            v4 = v5;
        } while (v4 < local_58);
    }
    if ((a4 >> 12) & 1 && local_54 != 0) {
        v6 = 0;
        do {
            sub_140fe2950(*(uint64_u *)&g_142517c18, v1, 4096, local_50);
            v7 = v6 + 1;
            v6 = v7;
        } while (v6 < local_54);
    }
    if ((a4 >> 11) & 1) {
        v8 = (uint32_t)sub_1410976e0(*(uint64_u *)(a1->f0x20_64 + 128));
        if (v8 >= a2 && v8 < (int32_t)(a2 + a3)) {
            sub_140fe2950(*(uint64_u *)&g_142517c18, v1, 2048, local_50);
        }
    }
    return;
}
