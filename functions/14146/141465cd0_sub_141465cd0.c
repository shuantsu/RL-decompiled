/* sub_141465cd0 @ 0x141465cd0
 * 130 bytes, 12 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141465d0d sub_141466240
 *   0x141465d1a sub_14135f720
 *   0x141465d35 sub_14135f720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141465cd0(i64 a0@rcx, i64 a1@rdx, i16 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e0a10_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141465cd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[18];
    uint16_t f0x12_16;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64; /* struct s_141465cd0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465cd0_0) == 48, "");

struct s_141465cd0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141465cd0_1) == 12, "");

// 0x141465cd0 sub_141465cd0 (130 bytes)
// likely: that there is no result (heuristic)
void sub_141465cd0(struct s_141465cd0_0 *a1, struct s_141465cd0_1 *a2, uint16_t a3)
{
    struct s_141465cd0_1 *v1, *v3, *v4;
    bool v2;

    v1 = (struct s_141465cd0_1 *)a1->f0x28_64;
    v2 = v1 == NULL;
    if (!v2 && v1 != a2) {
        if (!v2) {
            v1->f0x8_32 = v1->f0x8_32 + 1;
        }
        v3 = (struct s_141465cd0_1 *)a1->f0x28_64;
        sub_141466240(v3, a1);
        if (v3 != NULL) {
            sub_14135f720(v3);
        }
    }
    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v4 = (struct s_141465cd0_1 *)a1->f0x28_64;
    if (v4 != NULL) {
        sub_14135f720(v4);
    }
    a1->f0x28_64 = (uint64_t)a2;
    a1->f0x12_16 = a3;
    return;
}
