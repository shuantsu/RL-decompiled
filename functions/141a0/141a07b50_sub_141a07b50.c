/* sub_141a07b50 @ 0x141a07b50
 * 131 bytes, 9 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141a07b97 (indirect)
 *   0x141a07bb8 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f5ed8 g_1424f5ed8 read|write 8
 *   0x1424f5ee0 g_1424f5ee0 read|write 4,8
 * interface:
 *   signature: void sub_141a07b50()  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141a07b50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a07b50_32) == 12, "");

// 0x141a07b50 sub_141a07b50 (131 bytes)
// likely: that there is no result (heuristic)
void sub_141a07b50(void)
{
    int32_t v1;
    int64_t v2;
    struct s_141a07b50_32 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = *(uint32_u *)&g_1424f5ee0;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)(*(uint64_u *)&g_1424f5ed8 + (v2 << 3));
            if (v3 == NULL) goto continue_b5;
            v4 = v3->f0x8_32;
            v3->f0x8_32 = v4 - 1;
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1) /* likely */;
            }
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < v1);
    }
    *(uint64_u *)&g_1424f5ee0 = 0;
    v5 = *(uint64_u *)&g_1424f5ed8;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        *(uint64_u *)&g_1424f5ed8 = 0;
    }
    return;
}
