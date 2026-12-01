/* sub_140a9edc0 @ 0x140a9edc0
 * 448 bytes, 25 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a9ee00 (indirect)
 *   0x140a9ee27 (indirect)
 *   0x140a9ee46 (indirect)
 *   0x140a9ee65 (indirect)
 *   0x140a9ee84 (indirect)
 *   0x140a9ee9d (indirect)
 *   0x140a9eec9 (indirect)
 *   0x140a9eef0 (indirect)
 *   0x140a9ef0f (indirect)
 *   0x140a9ef2e (indirect)
 *   0x140a9ef4d (indirect)
 *   0x140a9ef66 (indirect)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140a9edc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a9edc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2776];
    uint64_t f0xad8_64; /* struct s_140a9edc0_32 * */
    uint8_t _pad_0xae0[56];
    uint32_t f0xb18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9edc0_0) == 2844, "");

struct s_140a9edc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1728];
    uint64_t f0x6c0_64;
    uint8_t _pad_0x6c8[8];
    uint64_t f0x6d0_64;
    uint8_t _pad_0x6d8[8];
    uint64_t f0x6e0_64;
    uint8_t _pad_0x6e8[8];
    uint64_t f0x6f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a9edc0_32) == 1784, "");

// 0x140a9edc0 sub_140a9edc0 (448 bytes)
// likely: that there is no result (heuristic)
void sub_140a9edc0(struct s_140a9edc0_0 *a1, uint32_t a2)
{
    struct s_140a9edc0_32 *v1, *v13;
    uint64_t v2, v5, v6, v9, v14, v17, v18, v21;
    bool v3, v15;
    void *v4, *v7, *v8, *v10, *v11, *v12, *v16, *v19, *v20, *v22, *v23, *v24;

    a1->f0xb18_32 = a2;
    v1 = (struct s_140a9edc0_32 *)a1->f0xad8_64;
    v2 = v1->f0x6e0_64;
    v3 = v2 == 0;
    if (!v3) {
        v4 = *(ptr_u *)&g_1424f43b0;
        VCALL(v4, 199)(v4, v2) /* likely */;
    }
    v5 = v1->f0x6c0_64;
    v6 = v1->f0x6e0_64;
    if (v5 != 0) {
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 199)(v7, v5) /* likely */;
    }
    v1->f0x6e0_64 = v5;
    if (v6 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 225)(v8, v6) /* likely */;
    }
    v9 = v1->f0x6c0_64;
    if (!v3) {
        v10 = *(ptr_u *)&g_1424f43b0;
        VCALL(v10, 199)(v10, v2) /* likely */;
    }
    v1->f0x6c0_64 = v2;
    if (v9 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 225)(v11, v9) /* likely */;
    }
    if (!v3) {
        v12 = *(ptr_u *)&g_1424f43b0;
        VCALL(v12, 225)(v12, v2) /* likely */;
    }
    v13 = (struct s_140a9edc0_32 *)a1->f0xad8_64;
    v14 = v13->f0x6f0_64;
    v15 = v14 == 0;
    if (!v15) {
        v16 = *(ptr_u *)&g_1424f43b0;
        VCALL(v16, 201)(v16, v14) /* likely */;
    }
    v17 = v13->f0x6d0_64;
    v18 = v13->f0x6f0_64;
    if (v17 != 0) {
        v19 = *(ptr_u *)&g_1424f43b0;
        VCALL(v19, 201)(v19, v17) /* likely */;
    }
    v13->f0x6f0_64 = v17;
    if (v18 != 0) {
        v20 = *(ptr_u *)&g_1424f43b0;
        VCALL(v20, 227)(v20, v18) /* likely */;
    }
    v21 = v13->f0x6d0_64;
    if (!v15) {
        v22 = *(ptr_u *)&g_1424f43b0;
        VCALL(v22, 201)(v22, v14) /* likely */;
    }
    v13->f0x6d0_64 = v14;
    if (v21 != 0) {
        v23 = *(ptr_u *)&g_1424f43b0;
        VCALL(v23, 227)(v23, v21) /* likely */;
    }
    if (!v15) {
        v24 = *(ptr_u *)&g_1424f43b0;
        VCALL(v24, 227)(v24, v14) /* likely */;
    }
    return;
}
