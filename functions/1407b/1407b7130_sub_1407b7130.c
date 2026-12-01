/* sub_1407b7130 @ 0x1407b7130
 * 125 bytes, 8 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b719c sub_140324c10
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * globals:
 *   0x1424fe1c8 g_1424fe1c8 read|write 8
 *   0x1424fe1d0 g_1424fe1d0 read|write 4
 *   0x1424fe1d4 g_1424fe1d4 read|write 4
 * interface:
 *   signature: void sub_1407b7130()  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407b7130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b7130_32) == 52, "");

// 0x1407b7130 sub_1407b7130 (125 bytes)
// likely: that there is no result (heuristic)
void sub_1407b7130(void)
{
    uint64_t v1, v5;
    int32_t v2, v3, v4;

    if (*(int32_u *)&g_1424fe1d0 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v1 = v1 + 8;
            v3 = v2 + 1;
            *(uint32_u *)(*(uint64_u *)(v1 + *(uint64_u *)&g_1424fe1c8 - 8) + 48) = 0;
            v2 = v3;
        } while (v2 < *(int32_u *)&g_1424fe1d0);
    }
    v4 = *(uint32_u *)&g_1424fe1d4;
    *(uint32_u *)&g_1424fe1d0 = 0;
    if (v4 <= -1 && v4 != 0) {
        v5 = *(uint64_u *)&g_1424fe1c8;
        *(uint32_u *)&g_1424fe1d4 = 0;
        if (v5 != 0) {
            *(uint64_u *)&g_1424fe1c8 = sub_140324c10(v5, 0, 8) /* likely */;
        }
    }
    return;
}
