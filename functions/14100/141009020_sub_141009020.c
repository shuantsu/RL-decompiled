/* sub_141009020 @ 0x141009020
 * 241 bytes, 14 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141009088 (indirect)
 *   0x1410090e8 (indirect)
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141009020(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i8 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141009020_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* struct s_141009020_0 * */
    uint64_t f0x78_64; /* struct s_141009020_0 * */
    uint8_t _pad_0x80[16];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[52];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141009020_0) == 205, "");

// 0x141009020 sub_141009020 (241 bytes)
// likely: that there is no result (heuristic)
void sub_141009020(struct s_141009020_0 *a1, void *a2, void *a3, uint8_t a4)
{
    bool v1;
    struct s_141009020_0 *v2, *v3, *v5;
    uint64_t v4;

    v1 = (a1->f0xcc_8 & 0x40) == 0;
    v2 = v1 ? a1 : NULL;
    v3 = v1 ? NULL : a1;
    v4 = 0;
    while (v2 != NULL) {
        if ((*(uint64_u *)a3 & (~v4 | 0x2000060000002f)) == 0) break;
        VCALL(v2, 69)(v2) /* likely */;
        v4 = v4 | v2->f0x90_64;
        if (a4 != 0 && v3 == NULL) {
            v3 = (struct s_141009020_0 *)v2->f0x78_64;
        }
        v2 = (struct s_141009020_0 *)v2->f0x70_64;
    }
    while (v3 != NULL) {
        if ((*(uint64_u *)a3 & (~v4 | 0x2000000000e03f)) == 0) break;
        VCALL(v3, 69)(v3) /* likely */;
        v5 = (struct s_141009020_0 *)v3->f0x78_64;
        v4 = v4 | v3->f0x90_64;
        v3 = v5;
    }
    return;
}
