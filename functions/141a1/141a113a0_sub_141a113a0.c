/* sub_141a113a0 @ 0x141a113a0
 * 107 bytes, 4 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a113cc sub_1417096b8
 *   0x141a11400 (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c99cd0 g_141c99cd0 addr|stored
 *   0x1422dc028 g_1422dc028 read|write|arg 8
 *   0x1422dc030 g_1422dc030 read|write 8
 *   0x1422dc038 g_1422dc038 write 8
 * interface:
 *   signature: void sub_141a113a0()  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141a113a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141a113a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a113a0_32) == 16, "");

struct s_141a113a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a113a0_33) == 16, "");

// 0x141a113a0 sub_141a113a0 (107 bytes)
// likely: that there is no result (heuristic)
void sub_141a113a0(void)
{
    struct s_141a113a0_32 *v1;
    struct s_141a113a0_33 *v2;

    *(ptr_u *)&g_1422dc028 = (void *)&g_141c99cd0;
    v1 = *(ptr_u *)&g_1422dc030;
    if (v1 == NULL) {
        v2 = (struct s_141a113a0_33 *)&g_141c99cd0;
    } else {
        do {
            v1 = (struct s_141a113a0_32 *)v1->f0x8_64;
            sub_14038f780();
            *(ptr_u *)&g_1422dc030 = v1;
        } while (v1 != NULL);
        v2 = *(ptr_u *)&g_1422dc028;
    }
    *(uint64_u *)&g_1422dc038 = 0;
    *(uint64_u *)&g_1422dc030 = 0;
    ((fn_t)v2->f0x8_64)(&g_1422dc028, 0, v2) /* likely */;
    return;
}
