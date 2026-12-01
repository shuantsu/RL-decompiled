/* sub_1414d8a10 @ 0x1414d8a10
 * 89 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d8a34 sub_1413c5580
 *   0x1414d8a44 sub_1414e0210
 *   0x1414d8a51 sub_1414d8df0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414d8a10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d8a10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8a10_32) == 28, "");

// 0x1414d8a10 sub_1414d8a10 (89 bytes)
// likely: the result (heuristic)
void *sub_1414d8a10(void *a1, void *a2)
{
    struct s_1414d8a10_32 *v1, *v2;
    uint32_t v3;

    v1 = *(ptr_u *)a2;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = *(ptr_u *)a1;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_1413c5580(v2);
    }
    *(ptr_u *)a1 = v1;
    sub_1414e0210(a1 + 8, a2 + 8);
    sub_1414d8df0(a1 + 32, a2 + 32);
    return a1;
}
