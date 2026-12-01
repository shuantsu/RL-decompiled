/* sub_1416edbf0 @ 0x1416edbf0
 * 63 bytes, 4 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416edc0a (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 * interface:
 *   signature: i32@rax sub_1416edbf0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416edbf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2928];
    uint64_t f0xb70_64;
    uint8_t _pad_0xb78[1336];
    uint64_t f0x10b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416edbf0_0) == 4280, "");

// 0x1416edbf0 sub_1416edbf0 (63 bytes)
// likely: the result (heuristic)
int32_t sub_1416edbf0(struct s_1416edbf0_0 *a1)
{
    uint64_t v1;

    if (a1->f0x10b0_64 == 0) {
        v1 = ((fn_t)*(uint64_u *)&g_1423a8750)(a1->f0xb70_64) /* likely */;
        a1->f0x10b0_64 = v1;
        if (v1 == 0) {
            return 27;
        }
    }
    return 0;
}
