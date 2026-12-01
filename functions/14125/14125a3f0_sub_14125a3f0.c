/* sub_14125a3f0 @ 0x14125a3f0
 * 43 bytes, 5 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125a3fa __chkstk
 *   0x14125a413 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14125a3f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14125a380_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_14125a3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14125a3f0_32 * */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125a3f0_0) == 56, "");

struct s_14125a3f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125a3f0_32) == 32, "");

// 0x14125a3f0 sub_14125a3f0 (43 bytes)
// likely: that there is no result (heuristic)
void sub_14125a3f0(struct s_14125a3f0_0 *a1, void *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        __chkstk();
        v1 = *(uint64_u *)(a1->f0x28_64 + 24);
        if (v1 != 0) {
            ((fn_t)v1)(a1->f0x30_64, a2) /* likely */;
        }
    }
    return;
}
