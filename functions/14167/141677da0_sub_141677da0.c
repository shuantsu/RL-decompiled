/* sub_141677da0 @ 0x141677da0
 * 240 bytes, 18 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141677dcc sub_141613380
 *   0x141677dd7 sub_14165b0c0
 *   0x141677de7 sub_1413c5580
 *   0x141677e4a sub_14138d9d0
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141677da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141677da0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141677da0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141677da0_0) == 56, "");

struct s_141677da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141677da0_1) == 36, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141677da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141677da0_32) == 28, "");

// 0x141677da0 sub_141677da0 (240 bytes)
// likely: that there is no result (heuristic)
void sub_141677da0(struct s_141677da0_0 *a1, struct s_141677da0_1 *a2)
{
    struct s_141613380_2 *v1;
    struct s_141677da0_32 *v2;
    uint32_t v3;
    uint64_t v4, v6, v8, v9, v10;
    void *v5, *v7, *v11;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a1->f0x8_8 != 0) {
        v1 = (struct s_141613380_2 *)a1->f0x10_64;
        sub_14165b0c0(v1, sub_141613380(local_18, 1126, v1));
        v2 = (struct s_141677da0_32 *)local_10;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (a1->f0x8_8 != 0) {
        return;
    }
    if (a2->f0x20_32 == 0) {
        return;
    }
    v4 = 0;
    do {
        v5 = (void *)a2->f0x18_64;
        v6 = a1->f0x20_64 + 1;
        v7 = (void *)a1->f0x30_64;
        if (v6 >= a1->f0x20_64) {
            if (v6 > a1->f0x28_64) {
                v8 = (v6 >> 2) + v6;
                sub_14138d9d0((void *)a1 + 24, v7, v8);
            }
        } else if (v6 < a1->f0x28_64 >> 1) {
            v9 = v6;
            sub_14138d9d0((void *)a1 + 24, v7, v9);
        }
        v10 = a1->f0x18_64 - 8;
        a1->f0x20_64 = v6;
        v11 = (void *)(v10 + (v6 << 3));
        if (v11 != NULL) {
            *(uint64_u *)v11 = *(uint64_u *)(v5 + (v4 << 3));
        }
        v4 = v4 + 1;
    } while (v4 < a2->f0x20_32);
    return;
}
