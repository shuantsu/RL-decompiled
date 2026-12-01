/* sub_14135dc00 @ 0x14135dc00
 * 101 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135dc1e (indirect)
 *   0x14135dc2e sub_1413950a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_14135dc00(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14135dc00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135dc00_32) == 64, "");

// 0x14135dc00 sub_14135dc00 (101 bytes)
// likely: the result (heuristic)
void *sub_14135dc00(void *a1)
{
    void *v1;
    struct s_14135dc00_32 *v2;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct s_14135dc00_32 *)VCALL(v1, 10)(v1, 64, 0) /* likely */;
    if (v2 == NULL) {
        *(uint64_u *)a1 = 0;
        return a1;
    }
    sub_1413950a0(v2, 0) /* likely */;
    v2->f0x28_64 = 0;
    v2->f0x38_64 = 0;
    v2->f0x30_64 = 0;
    *(ptr_u *)a1 = v2;
    return a1;
}
