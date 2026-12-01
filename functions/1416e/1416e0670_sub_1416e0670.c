/* sub_1416e0670 @ 0x1416e0670
 * 120 bytes, 9 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e0695 sub_1416e01a0
 *   0x1416e06bf sub_1416df970
 *   0x1416e06c7 (indirect)
 *   0x1416e06d7 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416e0670(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e0670_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416e0670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1416e0670_32 * */
    uint64_t f0x10_64; /* struct s_1416e0670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0670_0) == 24, "");

struct s_1416e0670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0670_32) == 64, "");

struct s_1416e0670_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0670_33) == 24, "");

// 0x1416e0670 sub_1416e0670 (120 bytes)
// likely: that there is no result (heuristic)
void sub_1416e0670(struct s_1416e0670_0 *a1)
{
    struct s_1416e0670_32 *v1;
    struct s_1416e0670_33 *v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1416e0670_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v1->f0x38_64 = 0;
        sub_1416e01a0(a1->f0x8_64);
        a1->f0x8_64 = 0;
    }
    while (a1->f0x10_64 != 0) {
        v2 = (struct s_1416e0670_33 *)a1->f0x10_64;
        a1->f0x10_64 = v2->f0x10_64;
        sub_1416df970(v2);
        ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)() /* likely */;
    return;
}
