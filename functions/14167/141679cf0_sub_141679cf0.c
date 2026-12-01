/* sub_141679cf0 @ 0x141679cf0
 * 126 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141679d44 sub_141637f00
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141679cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141678050_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141679cf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141679cf0_0) == 40, "");

// 0x141679cf0 sub_141679cf0 (126 bytes)
// likely: that there is no result (heuristic)
void sub_141679cf0(struct s_141679cf0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t v4;

    v1 = a1->f0x20_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = (void *)(a1->f0x18_64 + v2);
        v4 = *(uint32_u *)v3;
        if ((uint8_t)(v4 & 0x1f) >= 11 && ((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141637f00(a2, v3, a3);
        }
        v2 = v2 + 32;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}
