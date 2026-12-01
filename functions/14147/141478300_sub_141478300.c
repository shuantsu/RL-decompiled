/* sub_141478300 @ 0x141478300
 * 139 bytes, 12 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141478351 sub_141477a40
 *   0x141478364 sub_1414770e0
 * tail calls:
 *   sub_14147a220
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141478300(i64 a0@rcx)  [parameters at least these (a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141478300_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141478300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[132];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141478300_0) == 152, "");

// 0x141478300 sub_141478300 (139 bytes)
void sub_141478300(struct s_141478300_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = a1->f0x0_64;
    if (v1 == 0) {
        return;
    }
    if (v1 >= a1->f0x8_64) {
        return;
    }
    if (a1->f0x94_32 == 0) {
        a1->f0x94_32 = (uint32_t)*(uint16_u *)(v1 + 4) >> 12;
    }
    a1->f0x0_64 = v1 + 8;
    if ((*(uint16_u *)(v1 + 12) & 0xf000) != 0 && a1->f0x94_32 != 0) {
        v2 = (void *)a1 + 24;
        if ((uint8_t)sub_141477a40(v2) == 0) {
            sub_1414770e0(v2, a1->f0x94_32);
            a1->f0x94_32 = 0;
        }
    }
    sub_14147a220(a1); return;
}
