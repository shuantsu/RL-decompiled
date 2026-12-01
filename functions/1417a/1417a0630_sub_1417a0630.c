/* sub_1417a0630 @ 0x1417a0630
 * 435 bytes, 20 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a0668 sub_141747170
 *   0x1417a0683 (indirect)
 *   0x1417a069e memset (import)
 *   0x1417a06a3 sub_141747170
 *   0x1417a06bf (indirect)
 *   0x1417a07ab sub_141747170
 *   0x1417a07b9 (indirect)
 *   0x1417a07c7 sub_141747170
 *   0x1417a07d5 (indirect)
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1417a0630(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a0630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a0630_0) == 12, "");

// 0x1417a0630 sub_1417a0630 (435 bytes)
// likely: the result (heuristic)
int32_t sub_1417a0630(struct s_1417a0630_0 *a1, int32_t a2)
{
    int64_t v1, v13;
    uint64_t v2, v7, v23;
    int32_t v3, v4, v21;
    void *v5, *v6, *v8, *v9, *v10, *v12, *v15, *v16, *v17, *v19, *v24, *v26, *v27;
    uint32_t v11, v18, v20, v25;
    struct s_1417a0630_0 *v14;
    float v22;

    v1 = a2;
    if (a2 < 2) {
        v2 = 1;
    } else {
        v3 = 1;
        do {
            v4 = v3 << 1;
            v3 = v4;
        } while (a2 > v3);
        v2 = (uint32_t)v4;
    }
    v5 = (void *)sub_141747170();
    v6 = (void *)VCALL(v5, 0)(v5, (int64_t)(int32_t)(v2 + v1) << 2, 1) /* likely */;
    v7 = (int64_t)(int32_t)v2 << 2;
    v8 = v6 + v7;
    memset(v6, 0xffffffff, v7) /* likely */;
    v9 = (void *)sub_141747170();
    v10 = (void *)VCALL(v9, 0)(v9, v1 << 2, 1) /* likely */;
    if (a2 < 1) {
        v11 = 0;
    } else {
        v12 = (void *)a1 + 8;
        v11 = 0;
        v13 = 0;
        v14 = a1;
        v15 = v8;
        do {
            v16 = v12 - 4;
            v17 = v12 - 8;
            v18 = (*(uint32_u *)v16 * 11 - *(uint32_u *)v12 * 17 + *(uint32_u *)v17) & 0x7fffffff;
            v19 = v6 + ((uint64_t)(((((v18 >> 10) ^ v18) >> 12) ^ v18) & (uint32_t)(v2 - 1)) << 2);
            v20 = *(uint32_u *)v19;
            if (v20 == -1) {
                v21 = v20;
            } else {
                v22 = *(float_u *)v17;
                v21 = v20;
                for (;;) {
                    v23 = v21;
                    v24 = (void *)a1 + v23 * 12;
                    if (f32_lessgreater(v22, *(float_u *)v24)) goto continue_b9;
                    if (!f32_lessgreater(*(float_u *)v16, *(float_u *)(v24 + 4))) {
                        if (!f32_lessgreater(*(float_u *)v12, *(float_u *)(v24 + 8))) break;
                    }
                continue_b9:
                    v25 = *(uint32_u *)(v8 + (v23 << 2));
                    if (v25 == -1) {
                        v21 = v25;
                        break;
                    }
                    v21 = v25;
                }
            }
            *(uint32_u *)(v10 + (v13 << 2)) = v11;
            if (v21 == -1) {
                v14->f0x0_64 = *(uint64_u *)v17;
                v14->f0x8_32 = *(uint32_u *)v12;
                *(uint32_u *)v15 = *(uint32_u *)v19;
                *(uint32_u *)v19 = v11;
                v11 = v11 + 1;
                v14 = (void *)v14 + 12;
                v15 = v15 + 4;
            }
            v13 = v13 + 1;
            v12 = v12 + 12;
        } while (v13 < v1);
    }
    if (v10 != NULL) {
        v26 = (void *)sub_141747170();
        VCALL(v26, 3)(v26, v10) /* likely */;
    }
    if (v6 != NULL) {
        v27 = (void *)sub_141747170();
        VCALL(v27, 3)(v27, v6) /* likely */;
    }
    return v11;
}
