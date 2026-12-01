/* sub_1416fcff0 @ 0x1416fcff0
 * 315 bytes, 22 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fd005 (indirect)
 *   0x1416fd01f (indirect)
 *   0x1416fd03a (indirect)
 *   0x1416fd056 (indirect)
 *   0x1416fd072 (indirect)
 *   0x1416fd08a (indirect)
 *   0x1416fd0a2 (indirect)
 *   0x1416fd0ba (indirect)
 *   0x1416fd0d2 (indirect)
 *   0x1416fd0ea (indirect)
 *   0x1416fd0fc sub_1416fded0
 *   0x1416fd104 (indirect)
 * structure: 19 ifs, 0 switches, 0 loops, 8 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 *   0x1423a8770 g_1423a8770 read 8
 * interface:
 *   signature: i64@rax sub_1416fcff0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416fcc40_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1416fcff0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fcff0_0) == 100, "");

struct s_1416fcff0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fcff0_16) == 100, "");

// 0x1416fcff0 sub_1416fcff0 (315 bytes)
// likely: the result (heuristic)
struct s_1416fcff0_16 *sub_1416fcff0(struct s_1416fcff0_0 *a1)
{
    struct s_1416fcff0_16 *v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;

    v1 = (struct s_1416fcff0_16 *)((fn_t)*(uint64_u *)&g_1423a8770)(104, 1) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        v3 = ((fn_t)*(uint64_u *)&g_1423a8768)(v2) /* likely */;
        v1->f0x0_64 = v3;
        if (v3 == 0) goto L_b19;
    }
    v4 = a1->f0x8_64;
    if (v4 != 0) {
        v5 = ((fn_t)*(uint64_u *)&g_1423a8768)(v4) /* likely */;
        v1->f0x8_64 = v5;
        if (v5 == 0) goto L_b19;
    }
    v6 = a1->f0x10_64;
    if (v6 != 0) {
        v7 = ((fn_t)*(uint64_u *)&g_1423a8768)(v6) /* likely */;
        v1->f0x10_64 = v7;
        if (v7 == 0) goto L_b19;
    }
    v8 = a1->f0x18_64;
    if (v8 != 0) {
        v9 = ((fn_t)*(uint64_u *)&g_1423a8768)(v8) /* likely */;
        v1->f0x18_64 = v9;
        if (v9 == 0) goto L_b19;
    }
    v10 = a1->f0x20_64;
    if (v10 != 0) {
        v11 = ((fn_t)*(uint64_u *)&g_1423a8768)(v10) /* likely */;
        v1->f0x20_64 = v11;
        if (v11 == 0) goto L_b19;
    }
    v12 = a1->f0x30_64;
    if (v12 != 0) {
        v13 = ((fn_t)*(uint64_u *)&g_1423a8768)(v12) /* likely */;
        v1->f0x30_64 = v13;
        if (v13 == 0) goto L_b19;
    }
    v14 = a1->f0x38_64;
    if (v14 != 0) {
        v15 = ((fn_t)*(uint64_u *)&g_1423a8768)(v14) /* likely */;
        v1->f0x38_64 = v15;
        if (v15 == 0) goto L_b19;
    }
    v16 = a1->f0x40_64;
    if (v16 != 0) {
        v17 = ((fn_t)*(uint64_u *)&g_1423a8768)(v16) /* likely */;
        v1->f0x40_64 = v17;
        if (v17 == 0) goto L_b19;
    }
    v18 = a1->f0x48_64;
    if (v18 == 0) {
        v1->f0x60_32 = a1->f0x60_32;
        return v1;
    }
    v19 = ((fn_t)*(uint64_u *)&g_1423a8768)(v18) /* likely */;
    v1->f0x48_64 = v19;
    if (v19 != 0) {
        v1->f0x60_32 = a1->f0x60_32;
        return v1;
    }
L_b19:
    sub_1416fded0(v1);
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    return NULL;
}
