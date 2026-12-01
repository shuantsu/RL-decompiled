/* sub_140891ea0 @ 0x140891ea0
 * 376 bytes, 25 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140891ec6 (indirect)
 *   0x140891ee1 (indirect)
 *   0x140891efe (indirect)
 *   0x140891f1b (indirect)
 *   0x140891f38 (indirect)
 *   0x140891f55 (indirect)
 *   0x140891f72 (indirect)
 *   0x140891f8f (indirect)
 *   0x140891fac (indirect)
 *   0x140891fc9 (indirect)
 *   0x140891fe6 (indirect)
 *   0x140892003 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140891ea0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140891ea0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140891ea0_0) == 97, "");

// 0x140891ea0 sub_140891ea0 (376 bytes)
// likely: that there is no result (heuristic)
void sub_140891ea0(struct s_140891ea0_0 *a1)
{
    uint64_t v1, v3, v5, v7, v9, v11, v13, v15, v17, v19, v21, v23;
    void *v2, *v4, *v6, *v8, *v10, *v12, *v14, *v16, *v18, *v20, *v22, *v24;

    v1 = a1->f0x30_64;
    a1->f0x30_64 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 227)(v2, v1) /* likely */;
    }
    v3 = a1->f0x0_64;
    a1->f0x0_64 = 0;
    if (v3 != 0) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 225)(v4, v3) /* likely */;
    }
    v5 = a1->f0x38_64;
    a1->f0x38_64 = 0;
    if (v5 != 0) {
        v6 = *(ptr_u *)&g_1424f43b0;
        VCALL(v6, 227)(v6, v5) /* likely */;
    }
    v7 = a1->f0x8_64;
    a1->f0x8_64 = 0;
    if (v7 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 225)(v8, v7) /* likely */;
    }
    v9 = a1->f0x40_64;
    a1->f0x40_64 = 0;
    if (v9 != 0) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 227)(v10, v9) /* likely */;
    }
    v11 = a1->f0x10_64;
    a1->f0x10_64 = 0;
    if (v11 != 0) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 225)(v12, v11) /* likely */;
    }
    v13 = a1->f0x48_64;
    a1->f0x48_64 = 0;
    if (v13 != 0) {
        v14 = *(ptr_u *)&g_1424f43b0;
        VCALL(v14, 227)(v14, v13) /* likely */;
    }
    v15 = a1->f0x18_64;
    a1->f0x18_64 = 0;
    if (v15 != 0) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 225)(v16, v15) /* likely */;
    }
    v17 = a1->f0x50_64;
    a1->f0x50_64 = 0;
    if (v17 != 0) {
        v18 = *(ptr_u *)&g_1424f43b0;
        VCALL(v18, 227)(v18, v17) /* likely */;
    }
    v19 = a1->f0x20_64;
    a1->f0x20_64 = 0;
    if (v19 != 0) {
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 225)(v20, v19) /* likely */;
    }
    v21 = a1->f0x58_64;
    a1->f0x58_64 = 0;
    if (v21 != 0) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 227)(v22, v21) /* likely */;
    }
    v23 = a1->f0x28_64;
    a1->f0x28_64 = 0;
    if (v23 != 0) {
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 225)(v24, v23) /* likely */;
    }
    a1->f0x60_8 = 0;
    return;
}
