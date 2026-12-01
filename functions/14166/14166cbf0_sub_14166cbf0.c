/* sub_14166cbf0 @ 0x14166cbf0
 * 208 bytes, 11 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166cc58 sub_141613380
 *   0x14166cc63 sub_14165b0c0
 *   0x14166cc73 sub_1413c5580
 *   0x14166cc85 sub_141576ad0
 * tail calls:
 *   sub_141576ff0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14166cbf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14166cbf0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14166cbf0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64; /* struct s_141613380_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166cbf0_3) == 88, "");

struct s_14166cbf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166cbf0_0) == 40, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14166cbf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166cbf0_32) == 28, "");

// 0x14166cbf0 sub_14166cbf0 (208 bytes)
// likely: that there is no result (heuristic)
void sub_14166cbf0(struct s_14166cbf0_0 *a1, uint64_t a2, uint64_t a3, struct s_14166cbf0_3 *a4)
{
    uint64_t v1, v2;
    void *v3;
    struct s_141613380_2 *v4;
    struct s_14166cbf0_32 *v5;
    uint32_t v6;
    uint8_t local_38[8];
    uint64_t local_30;

    if (a3 == 0) {
        sub_141576ff0((void *)a1 + 24, a2, a3); return;
    }
    v1 = 0;
    v2 = a2 << 5;
    do {
        if (v1 + a2 >= a1->f0x20_64) break;
        v3 = (void *)(a1->f0x18_64 + v2);
        if (a4->f0x48_8 != 0) {
            v4 = (struct s_141613380_2 *)a4->f0x50_64;
            sub_14165b0c0(v4, sub_141613380(local_38, 1126, v4));
            v5 = (struct s_14166cbf0_32 *)local_30;
            v6 = v5->f0x18_32;
            v5->f0x18_32 = v6 - 1;
            if (v6 == 1) {
                sub_1413c5580(v5);
            }
            if (a4->f0x48_8 != 0) goto continue_b8;
        }
        sub_141576ad0((void *)a4 + 88, v3);
    continue_b8:
        v1 = v1 + 1;
        v2 = v2 + 32;
    } while (v1 < a3);
    sub_141576ff0((void *)a1 + 24, a2, a3); return;
}
