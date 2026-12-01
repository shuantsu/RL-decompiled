/* sub_14054de70 @ 0x14054de70
 * 92 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054de96 sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f6ad0 g_1424f6ad0 read|write|addr|indexed 8
 * interface:
 *   signature: i64@rax sub_14054de70(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14054de70_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054de70_16) == 9, "");

// 0x14054de70 sub_14054de70 (92 bytes)
// likely: the result (heuristic)
void *sub_14054de70(int32_t a1)
{
    uint64_t v1;
    struct s_14054de70_16 *v2;

    v1 = ((int64_t)a1 << 3) + (uint64_t)g_1424f6ad0;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v2 = (struct s_14054de70_16 *)sub_14038f5c0(16) /* likely */;
        if (v2 != NULL) {
            v2->f0x0_64 = 0;
            v2->f0x8_8 = a1;
            *(ptr_u *)v1 = v2;
            return (void *)v2;
        }
        *(ptr_u *)v1 = v2;
    }
    return (void *)v2;
}
