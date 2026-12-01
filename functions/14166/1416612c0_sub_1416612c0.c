/* sub_1416612c0 @ 0x1416612c0
 * 159 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141661332 sub_141613380
 *   0x141661344 sub_14165ad40
 *   0x141661354 sub_1413c5580
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025580 g_142025580 arg
 * interface:
 *   signature: void sub_1416612c0(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416612c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_1416612c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416612c0_0) == 80, "");

struct s_1416612c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_1416612c0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416612c0_32) == 24, "");

struct s_1416612c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416612c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416612c0_33) == 48, "");

struct s_1416612c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416612c0_34) == 124, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416612c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416612c0_35) == 28, "");

// 0x1416612c0 sub_1416612c0 (159 bytes)
// likely: that there is no result (heuristic)
void sub_1416612c0(struct s_1416612c0_0 *a1)
{
    struct s_1416612c0_32 *v1;
    bool v2;
    struct s_1416612c0_33 *v3, *v5;
    struct s_1416612c0_34 *v4, *v6;
    struct s_1416612c0_35 *v7;
    uint32_t v8;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = (struct s_1416612c0_32 *)a1->f0x48_64;
    v2 = (v1->f0x0_32 & 0x1f) - 12 > 3;
    if (!v2) {
        v3 = (struct s_1416612c0_33 *)v1->f0x10_64;
        if (v3 != NULL) {
            v4 = (struct s_1416612c0_34 *)v3->f0x28_64;
            if (v4->f0x78_32 == 13) {
                if ((~(v4->f0x70_8 >> 5) & 1) != 0) {
                    return;
                }
            }
        }
    }
    if (!v2) {
        v5 = (struct s_1416612c0_33 *)v1->f0x10_64;
        if (v5 != NULL) {
            v6 = (struct s_1416612c0_34 *)v5->f0x28_64;
            if (v6->f0x78_32 == 14) {
                if ((~(v6->f0x70_8 >> 5) & 1) != 0) {
                    return;
                }
            }
        }
    }
    sub_14165ad40(a1, sub_141613380(local_18, 1123, a1), &g_142025580);
    v7 = (struct s_1416612c0_35 *)local_10;
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 != 1) {
        return;
    }
    sub_1413c5580(v7);
    return;
}
