/* sub_14165c500 @ 0x14165c500
 * 189 bytes, 13 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165c566 (indirect)
 *   0x14165c5ab memmove (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14165c500(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14165c500_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165c500_0) == 240, "");

// 0x14165c500 sub_14165c500 (189 bytes)
// likely: that there is no result (heuristic)
void sub_14165c500(struct s_14165c500_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v6;
    void *v2, *v5;

    v1 = a1->f0xe0_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0xd8_64;
    v3 = 0;
    while (*(uint64_u *)v2 != a2) {
        v3 = v3 + 1;
        if (v3 >= v1) {
            return;
        }
        v2 = v2 + 8;
    }
    if (v1 == 1) {
        if ((a1->f0xe8_64 & 0xfffffffffffffffe) != 0) {
            v4 = a1->f0xd8_64;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_14251f348;
                VCALL(v5, 12)(v5, v4, v3) /* likely */;
                a1->f0xd8_64 = 0;
            }
            a1->f0xe8_64 = 0;
        }
        a1->f0xe0_64 = 0;
        return;
    }
    v6 = a1->f0xd8_64 + (v3 << 3);
    memmove(v6, v6 + 8, ((v1 - v3) << 3) - 8) /* likely */;
    a1->f0xe0_64 = a1->f0xe0_64 - 1;
    return;
}
