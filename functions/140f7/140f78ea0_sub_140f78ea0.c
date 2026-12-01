/* sub_140f78ea0 @ 0x140f78ea0
 * 160 bytes, 10 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f78ef2 sub_14038f5c0
 * tail calls:
 *   sub_140e9e980
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140f78ea0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f77e40_0 (likely: the first parameter of 12 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140f78ea0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* struct s_140f78ea0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f78ea0_32) == 32, "");

// 0x140f78ea0 sub_140f78ea0 (160 bytes)
// likely: that there is no result (heuristic)
void sub_140f78ea0(uint64_t a1, void *a2, void *a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    struct s_140f78ea0_32 *v2, *v3, *v4;

    v1 = (void *)a5;
    v2 = *(ptr_u *)v1;
    for (; v2 != NULL; v1 = (uint64_t)&v2->f0x18_64, v2 = v2->f0x18_64) {
        if (a4 >= v2->f0x0_32) break;
    }
    v3 = *(ptr_u *)v1;
    if (v3 != NULL && a4 == v3->f0x0_32) {
        sub_140e9e980(*(uint64_u *)v1 + 8, a2, a3); return;
    }
    v4 = (struct s_140f78ea0_32 *)sub_14038f5c0(32) /* likely */;
    if (v4 != NULL) {
        v4->f0x0_32 = a4;
        v4->f0x8_64 = 0;
        v4->f0x10_64 = 0;
    }
    *(ptr_u *)v1 = v4;
    v4->f0x18_64 = (uint64_t)v3;
    sub_140e9e980(*(uint64_u *)v1 + 8, a2, a3); return;
}
