/* sub_14121d7b0 @ 0x14121d7b0
 * 198 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121d7bb __chkstk
 *   0x14121d7d3 sub_1411ec540
 *   0x14121d829 sub_1411ec790
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14121d7b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, gs_base}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14121d7b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14121d7b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121d7b0_0) == 144, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14121d7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121d7b0_32) == 24, "");

// 0x14121d7b0 sub_14121d7b0 (198 bytes)
// likely: the result (heuristic)
int32_t sub_14121d7b0(struct s_14121d7b0_0 *a1, uint64_t a2, void *a3)
{
    int32_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    struct s_14121d7b0_32 *v5;

    __chkstk();
    v1 = (uint32_t)sub_1411ec540(a1->f0x88_64);
    if (v1 <= 0) {
        return 0;
    }
    if (a2 == 0 && a3 == NULL) {
        return 1;
    }
    if (v1 < 1) {
        return 1;
    }
    v2 = 0;
    v3 = a3;
    v4 = v1;
    do {
        v5 = (struct s_14121d7b0_32 *)sub_1411ec790(a1->f0x88_64, v2);
        if (a2 != 0) {
            *(uint64_u *)(v3 + (a2 - (uint64_t)a3)) = v5->f0x8_64;
        }
        if (a3 != NULL) {
            *(uint64_u *)v3 = v5->f0x10_64;
        }
        v2 = v2 + 1;
        v3 = v3 + 8;
        v4 = v4 - 1;
    } while (v4 != 0);
    return 1;
}
