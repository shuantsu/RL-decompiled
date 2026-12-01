/* sub_1411d6b40 @ 0x1411d6b40
 * 220 bytes, 21 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d6b56 __chkstk
 *   0x1411d6be9 sub_14122e040
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f62e40 g_141f62e40 addr
 * interface:
 *   signature: i64@rax sub_1411d6b40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411d6530_0 (likely: the first parameter of 8 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1411d6b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6b40_32) == 26, "");

// 0x1411d6b40 sub_1411d6b40 (220 bytes)
// likely: the result (heuristic)
void *sub_1411d6b40(void *a1, uint64_t a2)
{
    struct s_1411d6b40_32 *v1;
    uint64_t v2;
    uint8_t v3, v4, v7, v8;
    void *v5, *v6;

    __chkstk();
    if (a2 == 0) {
        return NULL;
    }
    v1 = (struct s_1411d6b40_32 *)&g_141f62e40;
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)a1;
        v4 = v1->f0x18_16;
        if ((v4 & 8) != 0 && (v3 & 8) == 0) goto continue_b17;
        if ((v4 & 4) != 0 && (v3 & 4) == 0) goto continue_b17;
        if ((v4 & 0x20) != 0 && (v3 & 0x20) == 0) goto continue_b17;
        if ((v3 & 1) != 0) {
            v5 = (void *)v1->f0x10_64;
            if (v5 != NULL) {
                v6 = v5;
                do {
                    v7 = *(uint8_t *)v6;
                    v8 = *(uint8_t *)(v6 + (a2 - (uint64_t)v5));
                    if (v7 != v8) break;
                    v6 = v6 + 1;
                } while (v8 != 0);
                if (v7 == v8) break;
            }
        }
        if ((v3 & 2) == 0) goto continue_b17;
        if (v1->f0x8_64 != 0) {
            if ((uint32_t)sub_14122e040() == 0) break;
        }
    continue_b17:
        v2 = v2 + 1;
        if (v2 >= 54) {
            return NULL;
        }
        v1 = (void *)v1 + 32;
    }
    return (void *)v1;
}
