/* sub_14098dac0 @ 0x14098dac0
 * 197 bytes, 10 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14098db06 sub_1402790b0
 *   0x14098db15 sub_1402790b0
 *   0x14098db31 (indirect)
 *   0x14098db49 (indirect)
 *   0x14098db6a (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14098dac0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14098dac0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14098dac0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1402790b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098dac0_1) == 480, "");

struct s_14098dac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_1402790b0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14098dac0_0) == 480, "");

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x14098dac0 sub_14098dac0 (197 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_14098dac0(struct s_14098dac0_0 *a1, struct s_14098dac0_1 *a2, uint32_t a3)
{
    struct s_1402790b0_0 *v1;
    void *v2, *v4;
    uint64_t v3;
    uint32_t v5;

    if (a2 == NULL) {
        return;
    }
    if ((void *)a2 == a1) {
        return;
    }
    v1 = (struct s_1402790b0_0 *)a1->f0x1d8_64;
    if (v1 == NULL) {
        return;
    }
    if (a2->f0x1d8_64 == 0) {
        return;
    }
    v2 = (void *)sub_1402790b0(v1);
    v3 = sub_1402790b0(a2->f0x1d8_64);
    if (v2 != NULL && v3 != 0) {
        v4 = (void *)VCALL(v2, 1)(v2) /* likely */;
        v5 = (uint32_t)VCALL(v4, 42)(v4, v2, v3) /* likely */;
        VCALL(v4, 41)(v4, v2, v3, a3 == 0 ? v5 & 0xfffffffe : v5 | 1) /* likely */;
    }
    return;
}
