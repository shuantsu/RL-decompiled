/* sub_14138f860 @ 0x14138f860
 * 112 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138f87a sub_1413797e0
 *   0x14138f88f (indirect)
 *   0x14138f8a7 (indirect)
 *   0x14138f8bb sub_1413791d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14138f860(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413791d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14138f860_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f860_1) == 24, "");

struct s_14138f860_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f860_0) == 48, "");

struct s_14138f860_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_14138f860_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138f860_32) == 152, "");

// 0x14138f860 sub_14138f860 (112 bytes)
// likely: that there is no result (heuristic)
void sub_14138f860(struct s_14138f860_0 *a1, struct s_14138f860_1 *a2)
{
    struct s_14138f860_32 *v1;
    struct s_14138f860_1 *v2;

    v1 = (struct s_14138f860_32 *)sub_1413797e0(a1, 1024);
    if (a2 != NULL) {
        VCALL(&a2->f0x10_64, 1)((void *)a2 + 16) /* likely */;
    }
    v2 = (struct s_14138f860_1 *)v1->f0x90_64;
    if (v2 != NULL) {
        VCALL(&v2->f0x10_64, 2)((void *)v2 + 16) /* likely */;
    }
    v1->f0x90_64 = (uint64_t)a2;
    if (a1->f0x28_64 == 0) {
        sub_1413791d0(a1);
    }
    return;
}
