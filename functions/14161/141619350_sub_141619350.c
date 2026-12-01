/* sub_141619350 @ 0x141619350
 * 127 bytes, 7 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141619384 (indirect)
 *   0x1416193b8 sub_141650390
 * tail calls:
 *   sub_1416192e0
 *   sub_1416192e0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141619350(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141619350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint64_t f0x80_64;
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141619350_0) == 144, "");

// 0x141619350 sub_141619350 (127 bytes)
// likely: that there is no result (heuristic)
void sub_141619350(struct s_141619350_0 *a1)
{
    uint32_t v1, v3;
    void *v2, *v4;

    v1 = a1->f0x70_32;
    if ((uint8_t)(v1 & 0x1f) < 10) {
        sub_1416192e0(a1); return;
    }
    if (((uint8_t)(v1 >> 9) & 1) != 0) {
        v2 = (void *)a1->f0x78_64;
        v3 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v3 - 1;
        if (v3 == 1) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v2) /* likely */;
        }
        a1->f0x70_32 = a1->f0x70_32 & 0xfffffde0;
        a1->f0x78_64 = 0;
        a1->f0x80_64 = 0;
        a1->f0x88_64 = 0;
        sub_1416192e0(a1); return;
    }
    sub_141650390((void *)a1 + 112);
    sub_1416192e0(a1); return;
}
