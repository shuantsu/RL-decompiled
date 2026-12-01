/* sub_14054d350 @ 0x14054d350
 * 132 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054d38f sub_140553770
 *   0x14054d398 sub_140555770
 *   0x14054d3a1 sub_140553280
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f6a00 g_1424f6a00 addr
 *   0x1424f6a68 g_1424f6a68 addr
 * interface:
 *   signature: void sub_14054d350(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140505450_1 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140553770_1; /* likely: accessed elsewhere (types.h) */

struct s_14054d350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[196];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054d350_32) == 200, "");

// 0x14054d350 sub_14054d350 (132 bytes)
// likely: that there is no result (heuristic)
void sub_14054d350(struct s_140553770_1 *a1)
{
    int64_t v1;
    struct s_14054d350_32 *v2;
    void *v3;

    v1 = (uint64_t)&g_1424f6a00;
    do {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL) {
            v3 = (void *)v2 + 112;
            sub_140553770(v3, a1);
            sub_140555770(v3);
            sub_140553280(v3);
            v2->f0xc4_32 = 1;
        }
        v1 = v1 + 8;
    } while (v1 < (int64_t)&g_1424f6a68);
    return;
}
