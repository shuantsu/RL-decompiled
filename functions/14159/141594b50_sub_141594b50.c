/* sub_141594b50 @ 0x141594b50
 * 156 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141594bc2 sub_141637f00
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141594b50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141593190_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141594b50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594b50_0) == 12, "");

// 0x141594b50 sub_141594b50 (156 bytes)
// likely: that there is no result (heuristic)
void sub_141594b50(struct s_141594b50_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5, v6;

    v1 = (void *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (((uint32_t)a1->f0xa_16 + 31) >> 5 << 2) + (uint64_t)v1;
    if (a1->f0x8_16 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)(v2 + v3 * 40);
        v5 = *(uint32_u *)v4;
        if ((uint8_t)(v5 & 0x1f) >= 11 && ((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141637f00(a2, v4, a3);
        }
        v6 = (uint32_t)v3 + 1;
        v3 = v6;
    } while (v6 < a1->f0x8_16);
    return;
}
