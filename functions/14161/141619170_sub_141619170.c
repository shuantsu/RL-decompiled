/* sub_141619170 @ 0x141619170
 * 121 bytes, 7 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416191aa (indirect)
 *   0x1416191c6 sub_141650390
 *   0x1416191d2 sub_14154f150
 * tail calls:
 *   sub_141619030
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141619170(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141619170_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[376];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[4];
    uint64_t f0x180_64; /* pointer */
    uint64_t f0x188_64;
    uint64_t f0x190_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141619170_0) == 408, "");

// 0x141619170 sub_141619170 (121 bytes)
// likely: that there is no result (heuristic)
void sub_141619170(struct s_141619170_0 *a1)
{
    uint32_t v1, v3;
    void *v2, *v4;

    v1 = a1->f0x178_32;
    if ((uint8_t)(v1 & 0x1f) < 10) {
        sub_14154f150((void *)a1 + 328);
        sub_141619030(a1); return;
    }
    if (((uint8_t)(v1 >> 9) & 1) == 0) {
        sub_141650390((void *)a1 + 376);
    } else {
        v2 = (void *)a1->f0x180_64;
        v3 = *(uint32_u *)v2;
        *(uint32_u *)v2 = v3 - 1;
        if (v3 == 1) {
            v4 = *(ptr_u *)&g_14251f348;
            VCALL(v4, 12)(v4, v2) /* likely */;
        }
        a1->f0x178_32 = a1->f0x178_32 & 0xfffffde0;
        a1->f0x180_64 = 0;
        a1->f0x188_64 = 0;
        a1->f0x190_64 = 0;
    }
    sub_14154f150((void *)a1 + 328);
    sub_141619030(a1); return;
}
