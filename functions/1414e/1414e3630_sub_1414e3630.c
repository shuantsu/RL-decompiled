/* sub_1414e3630 @ 0x1414e3630
 * 91 bytes, 3 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e364f sub_1413f0e30
 *   0x1414e365e sub_1413f0c70
 *   0x1414e366b sub_1414f1570
 *   0x1414e3676 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e3630(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414e3630_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1414e3630_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414e3630_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3630_0) == 40, "");

struct s_1414e3630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414f1570_0 * */
    uint64_t f0x28_64; /* struct s_1413f0c70_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e3630_32) == 48, "");

struct s_1413f0c70_0; /* likely: accessed elsewhere (types.h) */

struct s_1414f1570_0; /* likely: accessed elsewhere (types.h) */

// 0x1414e3630 sub_1414e3630 (91 bytes)
// likely: that there is no result (heuristic)
void sub_1414e3630(struct s_1414e3630_0 *a1, void *a2)
{
    struct s_1413f0c70_0 *v1;

    v1 = *(ptr_u *)(a1->f0x10_64 + 40);
    if (v1 != NULL) {
        sub_1413f0e30(v1, 1);
        sub_1413f0c70(*(uint64_u *)(a1->f0x10_64 + 40), 1);
    }
    sub_1414f1570(*(uint64_u *)(a1->f0x10_64 + 32));
    a1->f0x20_64 = VCALL(a2, 20)(a2) /* likely */;
    return;
}
