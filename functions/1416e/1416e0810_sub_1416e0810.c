/* sub_1416e0810 @ 0x1416e0810
 * 105 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e0837 (indirect)
 *   0x1416e084d (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i32@rax sub_1416e0810(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416df970_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1416e0810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0810_0) == 120, "");

// 0x1416e0810 sub_1416e0810 (105 bytes)
// likely: the result (heuristic)
int32_t sub_1416e0810(struct s_1416e0810_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a1 == NULL) {
        return (uint64_t)a1 + 43;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x70_64) /* likely */;
    a1->f0x70_64 = 0;
    if (a2 != 0) {
        v1 = ((fn_t)*(uint64_u *)&g_1423a8768)(a2) /* likely */;
        a1->f0x70_64 = v1;
        if (v1 == 0) {
            return 27;
        }
    }
    return 0;
}
