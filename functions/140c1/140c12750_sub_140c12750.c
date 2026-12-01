/* sub_140c12750 @ 0x140c12750
 * 313 bytes, 23 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c127b0 (indirect)
 *   0x140c127e2 sub_140324820
 *   0x140c127fb sub_140324820
 *   0x140c12814 sub_140324820
 *   0x140c1282c sub_140324820
 *   0x140c1285d sub_140324c10
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140c12750(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c12750_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140c12750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c12750_0) == 144, "");

// 0x140c12750 sub_140c12750 (313 bytes)
// likely: the result (heuristic)
int32_t sub_140c12750(struct s_140c12750_0 *a1)
{
    uint64_t v1, v3, v7, v8, v9, v11, v13, v15, v16, v17;
    int32_t v2, v5, v6;
    void *v4, *v10, *v12, *v14;

    if ((int32_t)a1->f0x88_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = v1 + a1->f0x80_64;
            if (*(uint8_t *)(v3 + 16) == 1) {
                return 0;
            }
            v4 = *(ptr_u *)(v3 + 80);
            if (v4 != NULL) {
                VCALL(v4, 0)(v4, 1) /* likely */;
            }
            v5 = v2 + 1;
            v1 = v1 + 88;
            v2 = v5;
        } while (v2 < (int32_t)a1->f0x88_32);
    }
    v6 = a1->f0x88_32;
    if (v6 >= 1) {
        v7 = 0;
        v8 = v6;
        do {
            v9 = a1->f0x80_64 + v7;
            *(uint64_u *)(v9 + 64) = 0;
            v10 = (void *)(v9 + 56);
            v11 = *(uint64_u *)v10;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
                *(uint64_u *)v10 = 0;
            }
            *(uint64_u *)(v9 + 48) = 0;
            v12 = (void *)(v9 + 40);
            v13 = *(uint64_u *)v12;
            if (v13 != 0) {
                sub_140324820(v13) /* likely */;
                *(uint64_u *)v12 = 0;
            }
            *(uint64_u *)(v9 + 32) = 0;
            v14 = (void *)(v9 + 24);
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_140324820(v15) /* likely */;
                *(uint64_u *)v14 = 0;
            }
            *(uint64_u *)(v9 + 8) = 0;
            v16 = *(uint64_u *)v9;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            v7 = v7 + 88;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    a1->f0x88_32 = 0;
    if (a1->f0x8c_32 != 0) {
        a1->f0x8c_32 = 0;
        v17 = a1->f0x80_64;
        if (v17 != 0) {
            a1->f0x80_64 = sub_140324c10(v17, 0, 8) /* likely */;
        }
    }
    return 1;
}
