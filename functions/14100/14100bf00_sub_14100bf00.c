/* sub_14100bf00 @ 0x14100bf00
 * 172 bytes, 11 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100bf70 sub_14100c870
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14100bf00(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100bf00_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14100bf00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100bf00_0) == 308, "");

// 0x14100bf00 sub_14100bf00 (172 bytes)
// likely: that there is no result (heuristic)
void sub_14100bf00(struct s_14100bf00_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v7, v8;
    uint64_t v2, v4;
    void *v6, *v9;

    v1 = a1->f0x130_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 264;
    v3 = v1;
    for (;;) {
        v2 = v2 - 264;
        v4 = a1->f0x128_64 + v2;
        v5 = v3 - 1;
        v6 = (void *)(v4 + 260);
        v7 = *(uint32_u *)v6;
        v8 = v7 & 0xf00;
        if (v8 <= 768 && ((uint8_t)v7 != 0 || v8 == 768)) goto continue_b8;
        v9 = (void *)(v4 + 258);
        if (*(uint8_t *)v9 == 0) {
            *(uint32_u *)v6 = a2;
            *(uint8_t *)v9 = 0;
            *(uint8_t *)(a1->f0x128_64 + v2 + 258) = 1;
        } else {
            sub_14100c870(a1, v5);
        }
    continue_b8:
        if (v3 != 1) {
            v3 = v5;
        } else {
            break;
        }
    }
    return;
}
