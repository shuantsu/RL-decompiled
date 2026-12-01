/* sub_141671360 @ 0x141671360
 * 124 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14167138c sub_141613380
 *   0x141671397 sub_14165b0c0
 *   0x1416713ac sub_1413c5580
 *   0x1416713cc sub_141681a80
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141671360(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141671360_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64; /* struct s_141613380_2 * */
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671360_0) == 40, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141671360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141671360_32) == 28, "");

// 0x141671360 sub_141671360 (124 bytes)
// likely: that there is no result (heuristic)
void sub_141671360(struct s_141671360_0 *a1, void *a2)
{
    struct s_141613380_2 *v1;
    struct s_141671360_32 *v2;
    uint32_t v3;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a1->f0x8_8 != 0) {
        v1 = (struct s_141613380_2 *)a1->f0x10_64;
        sub_14165b0c0(v1, sub_141613380(local_18, 1126, v1));
        v2 = (struct s_141671360_32 *)local_10;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (a1->f0x8_8 == 0) {
        if (a1->f0x20_64 != 0) {
            *(uint32_u *)a2 = *(uint32_u *)a1->f0x18_64;
            sub_141681a80((void *)a1 + 24, 0) /* likely */;
        }
    }
    return;
}
