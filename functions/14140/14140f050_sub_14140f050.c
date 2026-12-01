/* sub_14140f050 @ 0x14140f050
 * 116 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14140f07f (indirect)
 *   0x14140f0b5 memmove (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14140f050(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14138d9d0_0 (likely: the first parameter of 28 functions, structs.tsv)
 */
struct s_14140f050_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140f050_0) == 24, "");

// 0x14140f050 sub_14140f050 (116 bytes)
// likely: that there is no result; parameter a2 (heuristic)
void sub_14140f050(struct s_14140f050_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;

    v1 = a1->f0x8_64;
    if (v1 != 1) {
        v2 = a1->f0x0_64 + (a2 << 3);
        memmove(v2, v2 + 8, ((v1 - a2) << 3) - 8) /* likely */;
        a1->f0x8_64 = a1->f0x8_64 - 1;
        return;
    }
    if ((a1->f0x10_64 & 0xfffffffffffffffe) != 0) {
        v3 = a1->f0x0_64;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v3, v1) /* likely */;
            a1->f0x0_64 = 0;
        }
        a1->f0x10_64 = 0;
    }
    a1->f0x8_64 = 0;
    return;
}
