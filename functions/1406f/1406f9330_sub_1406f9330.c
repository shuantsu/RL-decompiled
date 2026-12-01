/* sub_1406f9330 @ 0x1406f9330
 * 161 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f9367 malloc (import)
 *   0x1406f939b free (import)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406f9330(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1406f9330_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f9330_0) == 24, "");

// 0x1406f9330 sub_1406f9330 (161 bytes)
// likely: that there is no result (heuristic)
void sub_1406f9330(struct s_1406f9330_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v9, v10;
    uint32_t v2;
    void *v4, *v5, *v6, *v7, *v8;

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        v2 = (int64_t)(a1->f0x10_64 - v1) >> 3;
    } else {
        v2 = 0;
    }
    if (v2 >= a2) {
        return;
    }
    v3 = (uint64_t)a2 << 3;
    v4 = (void *)malloc(v3) /* likely */;
    v5 = (void *)a1->f0x8_64;
    v6 = (void *)a1->f0x0_64;
    if (v6 == v5) {
        v7 = v4;
    } else {
        v7 = v4;
        for (;;) {
            v8 = v6 + 8;
            *(uint64_u *)v7 = *(uint64_u *)v6;
            v7 = v7 + 8;
            if (v8 != v5) {
                v6 = v8;
            } else {
                v6 = v8;
                break;
            }
        }
    }
    v9 = a1->f0x0_64;
    if (v9 != 0) {
        free(v9, v6, v7, v5) /* likely */;
    }
    a1->f0x10_64 = v3 + (uint64_t)v4;
    v10 = (uint32_t)((a1->f0x8_64 - a1->f0x0_64) >> 3);
    a1->f0x0_64 = (uint64_t)v4;
    a1->f0x8_64 = (uint64_t)v4 + (v10 << 3);
    return;
}
