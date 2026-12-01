/* sub_14116d080 @ 0x14116d080
 * 116 bytes, 8 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14116d0c3 sub_1411237a0
 *   0x14116d0e0 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142398528 g_142398528 read 8
 * interface:
 *   signature: void sub_14116d080(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14116d080_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14116d080_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14116d080_32 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116d080_0) == 28, "");

struct s_14116d080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14116d080_32) == 40, "");

// 0x14116d080 sub_14116d080 (116 bytes)
// likely: that there is no result (heuristic)
void sub_14116d080(struct s_14116d080_0 *a1)
{
    uint64_t v1, v3;
    struct s_14116d080_32 *v2;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_14116d080_32 *)a1->f0x0_64;
    if (v2 != NULL) {
        v3 = a1->f0x10_64;
        if (v3 != 0) {
            if (v2->f0x20_64 != 0) {
                sub_1411237a0(v2, v3, ((uint64_t)1 << ((uint8_t)a1->f0x18_32 & 0x3f) << 2) + 64);
            }
            a1->f0x10_64 = 0;
            a1->f0x8_64 = 0;
            return;
        }
    }
    ((fn_t)*(uint64_u *)&g_142398528)(v1) /* likely */;
    a1->f0x8_64 = 0;
    return;
}
