/* sub_1416e3410 @ 0x1416e3410
 * 82 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e3420 sub_1416e30f0
 *   0x1416e342d (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i32@rax sub_1416e3410(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416e30f0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416e3410_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[5616];
    uint32_t f0x15f0_32;
    uint8_t _pad_0x15f4[4];
    uint64_t f0x15f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3410_0) == 5632, "");

// 0x1416e3410 sub_1416e3410 (82 bytes)
// likely: the result (heuristic)
int32_t sub_1416e3410(struct s_1416e3410_0 *a1, int32_t a2)
{
    uint64_t v1;

    sub_1416e30f0(a1);
    v1 = ((fn_t)*(uint64_u *)&g_1423a8770)((int64_t)a2, 8) /* likely */;
    if (v1 != 0) {
        a1->f0x15f8_64 = v1;
        a1->f0x15f0_32 = a2;
        return 0;
    }
    return 27;
}
