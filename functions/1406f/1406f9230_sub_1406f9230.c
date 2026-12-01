/* sub_1406f9230 @ 0x1406f9230
 * 241 bytes, 12 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f9291 malloc (import)
 *   0x1406f92cb free (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406f9230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f9230_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f9230_0) == 24, "");

// 0x1406f9230 sub_1406f9230 (241 bytes)
// likely: that there is no result (heuristic)
void sub_1406f9230(struct s_1406f9230_0 *a1, uint64_t a2)
{
    void *v1, *v7, *v8, *v9, *v10, *v11, *v14;
    uint64_t v2, v3, v6, v12, v13;
    uint32_t v4, v5;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x10_64;
    if (v2 <= (uint64_t)v1) {
        v3 = a1->f0x0_64;
        v4 = ((int64_t)((uint64_t)v1 - v3) >> 3 << 1) + 2;
        if (v3 != 0) {
            v5 = (int64_t)(v2 - v3) >> 3;
        } else {
            v5 = 0;
        }
        if (v5 < v4) {
            v6 = (uint64_t)v4 << 3;
            v7 = (void *)malloc(v6, v3, v1) /* likely */;
            v8 = (void *)a1->f0x8_64;
            v9 = (void *)a1->f0x0_64;
            if (v9 == v8) {
                v10 = v7;
            } else {
                v10 = v7;
                for (;;) {
                    v11 = v9 + 8;
                    *(uint64_u *)v10 = *(uint64_u *)v9;
                    v10 = v10 + 8;
                    if (v11 != v8) {
                        v9 = v11;
                    } else {
                        v9 = v11;
                        break;
                    }
                }
            }
            v12 = a1->f0x0_64;
            if (v12 != 0) {
                free(v12, v9, v10, v8) /* likely */;
            }
            a1->f0x10_64 = v6 + (uint64_t)v7;
            v13 = a1->f0x8_64 - a1->f0x0_64;
            a1->f0x0_64 = (uint64_t)v7;
            v14 = v7 + ((uint64_t)(uint32_t)(v13 >> 3) << 3);
            a1->f0x8_64 = (uint64_t)v14;
            *(uint64_u *)v14 = a2;
            a1->f0x8_64 = a1->f0x8_64 + 8;
            return;
        }
    }
    *(uint64_u *)v1 = a2;
    a1->f0x8_64 = a1->f0x8_64 + 8;
    return;
}
