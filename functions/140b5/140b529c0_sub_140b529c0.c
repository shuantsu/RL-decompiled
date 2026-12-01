/* sub_140b529c0 @ 0x140b529c0
 * 294 bytes, 17 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b529e6 (indirect)
 *   0x140b52a09 (indirect)
 *   0x140b52a26 (indirect)
 *   0x140b52a49 (indirect)
 *   0x140b52a6c (indirect)
 *   0x140b52a8f (indirect)
 *   0x140b52ab2 (indirect)
 *   0x140b52ad5 (indirect)
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140b529c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b529c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b529c0_0) == 176, "");

// 0x140b529c0 sub_140b529c0 (294 bytes)
// likely: that there is no result (heuristic)
void sub_140b529c0(struct s_140b529c0_0 *a1)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16;

    v1 = a1->f0x70_64;
    a1->f0x70_64 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 225)(v2, v1) /* likely */;
    }
    v3 = a1->f0x88_64;
    a1->f0x88_64 = 0;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 227)(v4, v3) /* likely */;
    }
    v5 = a1->f0x78_64;
    a1->f0x78_64 = 0;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 225)(v6, v5) /* likely */;
    }
    v7 = a1->f0x90_64;
    a1->f0x90_64 = 0;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 227)(v8, v7) /* likely */;
    }
    v9 = a1->f0x80_64;
    a1->f0x80_64 = 0;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 225)(v10, v9) /* likely */;
    }
    v11 = a1->f0x98_64;
    a1->f0x98_64 = 0;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 227)(v12, v11) /* likely */;
    }
    v13 = a1->f0xa0_64;
    a1->f0xa0_64 = 0;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 225)(v14, v13) /* likely */;
    }
    v15 = a1->f0xa8_64;
    a1->f0xa8_64 = 0;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 227)(v16, v15) /* likely */;
    }
    return;
}
