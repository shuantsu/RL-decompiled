/* sub_141681680 @ 0x141681680
 * 182 bytes, 13 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416816ac sub_141613380
 *   0x1416816b7 sub_14165b0c0
 *   0x1416816c7 sub_1413c5580
 *   0x141681708 sub_14138d9d0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141681680(i64 a0@rcx, f64 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141681680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64; /* struct s_141613380_2 * */
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681680_0) == 120, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141681680_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681680_32) == 28, "");

// 0x141681680 sub_141681680 (182 bytes)
// likely: that there is no result (heuristic)
void sub_141681680(struct s_141681680_0 *a1, double a2)
{
    struct s_141613380_2 *v1;
    struct s_141681680_32 *v2;
    uint32_t v3;
    void *v4, *v9;
    uint64_t v5, v6, v7, v8;
    uint8_t local_28[8];
    uint64_t local_20;

    if (a1->f0x48_8 != 0) {
        v1 = (struct s_141613380_2 *)a1->f0x50_64;
        sub_14165b0c0(v1, sub_141613380(local_28, 1126, v1));
        v2 = (struct s_141681680_32 *)local_20;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (a1->f0x48_8 != 0) {
        return;
    }
    v4 = (void *)a1->f0x70_64;
    v5 = a1->f0x60_64 + 1;
    if (v5 >= a1->f0x60_64) {
        if (v5 > a1->f0x68_64) {
            v6 = (v5 >> 2) + v5;
            sub_14138d9d0((void *)a1 + 88, v4, v6);
        }
    } else if (v5 < a1->f0x68_64 >> 1) {
        v7 = v5;
        sub_14138d9d0((void *)a1 + 88, v4, v7);
    }
    v8 = a1->f0x58_64 - 8;
    a1->f0x60_64 = v5;
    v9 = (void *)(v8 + (v5 << 3));
    if (v9 != NULL) {
        *(double_u *)v9 = a2;
    }
    return;
}
