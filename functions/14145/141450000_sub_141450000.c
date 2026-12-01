/* sub_141450000 @ 0x141450000
 * 93 bytes, 7 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141450017 sub_14144e520
 *   0x14145002d sub_1413f0ff0
 *   0x14145003f (indirect)
 *   0x14145004f (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141450000(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141450000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141450000_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141450000_32) == 32, "");

struct s_141450000_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141450000_33) == 4, "");

// 0x141450000 sub_141450000 (93 bytes)
// likely: that there is no result (heuristic)
void sub_141450000(void *a1)
{
    struct s_141450000_32 *v1;
    struct s_141450000_33 *v2;
    uint32_t v3;
    void *v4, *v5;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        return;
    }
    sub_14144e520((void *)v1 + 32);
    v2 = (struct s_141450000_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = v2->f0x0_32;
        v2->f0x0_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413f0ff0(v2);
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v2) /* likely */;
        }
    }
    v5 = *(ptr_u *)&g_14251f348;
    VCALL(v5, 12)(v5, v1) /* likely */;
    return;
}
