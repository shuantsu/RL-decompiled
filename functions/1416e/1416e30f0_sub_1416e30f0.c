/* sub_1416e30f0 @ 0x1416e30f0
 * 137 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e312b sub_1416d77b0
 *   0x1416e3156 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 * interface:
 *   signature: void sub_1416e30f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e30f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416e30f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5616];
    uint32_t f0x15f0_32;
    uint8_t _pad_0x15f4[4];
    uint64_t f0x15f8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e30f0_0) == 5632, "");

struct s_1416d77b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416e30f0 sub_1416e30f0 (137 bytes)
// likely: that there is no result (heuristic)
void sub_1416e30f0(struct s_1416e30f0_0 *a1)
{
    int32_t v1, v3, v4;
    uint64_t v2;

    v1 = a1->f0x15f0_32;
    if (v1 == 0) {
        return;
    }
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            sub_1416d77b0(*(uint64_u *)(a1->f0x15f8_64 + v2));
            v2 = v2 + 8;
            v4 = v3 + 1;
            *(uint64_u *)(v2 + a1->f0x15f8_64 - 8) = 0;
            v3 = v4;
        } while (v3 < (int32_t)a1->f0x15f0_32);
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x15f8_64) /* likely */;
    a1->f0x15f8_64 = 0;
    a1->f0x15f0_32 = 0;
    return;
}
