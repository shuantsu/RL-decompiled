/* sub_1413f00b0 @ 0x1413f00b0
 * 126 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f00e7 (indirect)
 *   0x1413f00ff (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413f00b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f00b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f00b0_32) == 16, "");

// 0x1413f00b0 sub_1413f00b0 (126 bytes)
// likely: the result (heuristic)
void *sub_1413f00b0(void *a1, void *a2)
{
    struct s_1413f00b0_32 *v1, *v2;
    uint32_t v3;
    void *v4, *v5;

    v1 = *(ptr_u *)a2;
    if (v1 != NULL) {
        v1->f0x0_32 = v1->f0x0_32 + 1;
    }
    v2 = *(ptr_u *)a1;
    if (v2 != NULL) {
        v3 = v2->f0x0_32;
        v2->f0x0_32 = v3 - 1;
        if (v3 == 1) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v2->f0x8_64) /* likely */;
            v2->f0x8_64 = 0;
            v5 = *(ptr_u *)&g_14251f348;
            VCALL(v5, 12)(v5, v2) /* likely */;
            *(ptr_u *)a1 = v1;
            return a1;
        }
    }
    *(ptr_u *)a1 = v1;
    return a1;
}
