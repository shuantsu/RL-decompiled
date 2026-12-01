/* sub_140a8b4c0 @ 0x140a8b4c0
 * 66 bytes, 4 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a8b4f6 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f4bb4 g_1424f4bb4 read 4
 *   0x1424f4bb8 g_1424f4bb8 read 4
 * interface:
 *   signature: void sub_140a8b4c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a8b4c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2816];
    uint64_t f0xb00_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a8b4c0_0) == 2824, "");

// 0x140a8b4c0 sub_140a8b4c0 (66 bytes)
// likely: that there is no result (heuristic)
void sub_140a8b4c0(struct s_140a8b4c0_0 *a1)
{
    void *v1;

    if (*(uint32_u *)&g_1424f4bb4 == 0 || *(uint32_u *)&g_1424f4bb8 == 1) {
        v1 = *(ptr_u *)&g_1424f43b0;
        VCALL(v1, 153)(v1, a1->f0xb00_64, 0) /* likely */;
    }
    return;
}
