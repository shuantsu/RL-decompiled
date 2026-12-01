/* sub_1415986c0 @ 0x1415986c0
 * 101 bytes, 9 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141598713 sub_141543270
 * tail calls:
 *   sub_14159c130
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415986c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415986c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1415986c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1415986c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415986c0_0) == 104, "");

struct s_1415986c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415986c0_32) == 228, "");

struct s_1415986c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415986c0_33) == 36, "");

// 0x1415986c0 sub_1415986c0 (101 bytes)
// likely: that there is no result (heuristic)
void sub_1415986c0(struct s_1415986c0_0 *a1, void *a2)
{
    struct s_1415986c0_33 *v1;
    uint32_t v2;

    if (*(uint32_u *)(a1->f0x60_64 + 224) != 0) {
        sub_14159c130(a1, a2, 0); return;
    }
    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return;
    }
    if (((uint8_t)(uint64_t)v1 & 1) != 0) {
        *(ptr_u *)a2 = (void *)v1 - 1;
        *(uint64_u *)a2 = 0;
        return;
    }
    v2 = v1->f0x20_32;
    if ((v2 & 0x3fffff) != 0) {
        v1->f0x20_32 = v2 - 1;
        sub_141543270(v1);
    }
    *(uint64_u *)a2 = 0;
    return;
}
