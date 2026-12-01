/* sub_1409d1760 @ 0x1409d1760
 * 125 bytes, 8 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d178a sub_140b5e370
 *   0x1409d17c0 sub_140324c10
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409d1760(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409c5e60_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1409d1760_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d1760_0) == 16, "");

// 0x1409d1760 sub_1409d1760 (125 bytes)
// likely: that there is no result (heuristic)
void sub_1409d1760(struct s_1409d1760_0 *a1, int32_t a2)
{
    int32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = (uint32_t)v1;
        do {
            sub_140b5e370(a1->f0x0_64 + v2);
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)a2) {
        a1->f0xc_32 = a2;
        v4 = a1->f0x0_64;
        if (v4 != 0 || a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v4, (uint32_t)(a2 << 4), 8) /* likely */;
        }
    }
    return;
}
