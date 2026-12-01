/* sub_140411bf0 @ 0x140411bf0
 * 170 bytes, 13 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140411c0c (indirect)
 *   0x140411c26 (indirect)
 *   0x140411c40 (indirect)
 *   0x140411c5a (indirect)
 *   0x140411c74 (indirect)
 *   0x140411c8d (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140411bf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140411bf0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140411bf0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140411bf0_0) == 48, "");

// 0x140411bf0 sub_140411bf0 (170 bytes)
// likely: that there is no result (heuristic)
void sub_140411bf0(struct s_140411bf0_0 *a1)
{
    uint64_t v1, v3, v5, v7, v9, v11;
    void *v2, *v4, *v6, *v8, *v10, *v12;

    v1 = a1->f0x28_64;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 232)(v2, v1) /* likely */;
    }
    v3 = a1->f0x20_64;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 234)(v4, v3) /* likely */;
    }
    v5 = a1->f0x18_64;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 235)(v6, v5) /* likely */;
    }
    v7 = a1->f0x10_64;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 233)(v8, v7) /* likely */;
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 236)(v10, v9) /* likely */;
    }
    v11 = a1->f0x0_64;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 237)(v12, v11) /* likely */;
    }
    return;
}
