/* sub_140a807b0 @ 0x140a807b0
 * 567 bytes, 19 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a807c7 sub_140596e20
 *   0x140a807fd sub_140a9ce90
 *   0x140a80809 sub_140a94170
 *   0x140a80822 sub_140a8fd30
 *   0x140a80846 (indirect)
 *   0x140a80859 (indirect)
 *   0x140a8085f sub_140450250
 *   0x140a80878 (indirect)
 *   0x140a8087b sub_14041a790
 *   0x140a80894 (indirect)
 *   0x140a80897 sub_14041a690
 *   0x140a808b0 (indirect)
 *   0x140a808bf sub_140a8fd90
 *   0x140a808ff sub_14054c000
 *   0x140a80918 sub_140494460
 *   0x140a80928 sub_140a81470
 *   0x140a80951 sub_14049d660
 *   0x140a80987 sub_140a76400
 *   0x140a8099d sub_140521200
 *   0x140a809c7 sub_140526870
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142505eb0 g_142505eb0 arg
 * interface:
 *   signature: void sub_140a807b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a807b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[12];
    uint64_t f0x98_64; /* pointer */
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[108];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a807b0_0) == 280, "");

struct s_140526870_0; /* likely: accessed elsewhere (types.h) */

// 0x140a807b0 sub_140a807b0 (567 bytes)
// likely: that there is no result (heuristic)
void sub_140a807b0(struct s_140a807b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v8, v10;
    void *v2, *v3, *v5, *v7, *v9;
    uint32_t v11;
    bool v12;
    int32_t v13, v14, v15, v16, v18, v19;
    struct s_140526870_0 *v17;
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_140596e20(a1);
    if (a2 != 0) {
        local_28 = 0;
        local_20 = a1->f0x110_32;
        local_1c = a1->f0x114_32;
        sub_140a9ce90(&g_142505eb0, &local_28, 1) /* likely */;
    }
    if ((uint32_t)sub_140a94170() != 0) {
        v1 = sub_140a8fd30(&g_142505eb0, 52);
        shadow_0 = 0;
        v2 = *(ptr_u *)&g_1424f43b0;
        VCALL(v2, 153)(v2, *(uint64_u *)v1, 0) /* likely */;
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 155)(v3, 1) /* likely */;
        v4 = sub_140450250();
        v5 = *(ptr_u *)&g_1424f43b0;
        VCALL(v5, 149)(v5, v4) /* likely */;
        v6 = sub_14041a790();
        v7 = *(ptr_u *)&g_1424f43b0;
        VCALL(v7, 91)(v7, v6) /* likely */;
        v8 = sub_14041a690();
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 151)(v9, v8) /* likely */;
        v10 = sub_140a8fd90(&g_142505eb0, 51);
        sub_14054c000(-1.0f, -1.0f, 0.0, 1.0f, 0x3f800000, 0x3f800000, 0x3f800000, 0, v10, 1);
    }
    v11 = a1->f0x84_32;
    v12 = a1->f0x88_32 != 0;
    if (v12 || v11 != 0) {
        sub_140494460();
    }
    sub_140a81470(a1, 4, 0);
    if (v12 || v11 != 0) {
        if ((int32_t)a1->f0xa0_32 >= 1) {
            v13 = 0;
            do {
                sub_14049d660((int64_t)v13 * 5248 + a1->f0x98_64);
                v14 = v13 + 1;
                v13 = v14;
            } while (v13 < (int32_t)a1->f0xa0_32);
        }
    }
    if ((int32_t)a1->f0xa0_32 >= 1) {
        v15 = 0;
        do {
            sub_140a76400(a1, (int64_t)v15 * 5248 + a1->f0x98_64, 0);
            v16 = v15 + 1;
            v15 = v16;
        } while (v15 < (int32_t)a1->f0xa0_32);
    }
    v17 = (struct s_140526870_0 *)sub_140521200();
    if (v17 != NULL && (int32_t)a1->f0xa0_32 >= 1) {
        v18 = 0;
        do {
            sub_140526870(v17, (int64_t)v18 * 5248 + a1->f0x98_64);
            v19 = v18 + 1;
            v18 = v19;
        } while (v18 < (int32_t)a1->f0xa0_32);
    }
    return;
}
