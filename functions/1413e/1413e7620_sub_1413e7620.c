/* sub_1413e7620 @ 0x1413e7620
 * 318 bytes, 28 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e767a sub_1413e50f0
 *   0x1413e76d5 sub_1413e50f0
 *   0x1413e772c sub_1413e50f0
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1413e7620(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e7620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e7620_32) == 32, "");

// 0x1413e7620 sub_1413e7620 (318 bytes)
// likely: the result (heuristic)
int32_t sub_1413e7620(void *a1, uint32_t a2)
{
    struct s_1413e7620_32 *v1, *v8;
    uint64_t v2, v4, v5, v6, v7, v10, v11, v12, v13, v14, v16, v17, v18, v19;
    void *v3, *v9;
    uint32_t v15;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64 + 1;
    v3 = (void *)v1->f0x18_64;
    if (a2 > 127) {
        if (v2 >= v1->f0x8_64) {
            if (v2 > v1->f0x10_64) {
                v4 = (v2 >> 2) + v2;
                sub_1413e50f0(v1, v3, v4);
            }
        } else if (v2 < v1->f0x10_64 >> 1) {
            v5 = v2;
            sub_1413e50f0(v1, v3, v5);
        }
        v6 = v1->f0x0_64 - 1;
        v1->f0x8_64 = v2;
        v7 = v6 + v2;
        if (v7 != 0) {
            *(uint8_t *)v7 = ((uint8_t)a2 << 1) | 1;
        }
        v8 = *(ptr_u *)a1;
        v9 = (void *)v8->f0x18_64;
        v10 = v8->f0x8_64 + 1;
        if (v10 >= v8->f0x8_64) {
            if (v10 > v8->f0x10_64) {
                v11 = (v10 >> 2) + v10;
                sub_1413e50f0(v8, v9, v11);
            }
        } else if (v10 < v8->f0x10_64 >> 1) {
            v12 = v10;
            sub_1413e50f0(v8, v9, v12);
        }
        v13 = v8->f0x0_64 - 1;
        v8->f0x8_64 = v10;
        v14 = v13 + v10;
        if (v14 != 0) {
            *(uint8_t *)v14 = (uint8_t)(a2 >> 7);
        }
        v15 = 2;
    } else {
        if (v2 >= v1->f0x8_64) {
            if (v2 > v1->f0x10_64) {
                v16 = (v2 >> 2) + v2;
                sub_1413e50f0(v1, v3, v16);
            }
        } else if (v2 < v1->f0x10_64 >> 1) {
            v17 = v2;
            sub_1413e50f0(v1, v3, v17);
        }
        v18 = v1->f0x0_64 - 1;
        v1->f0x8_64 = v2;
        v19 = v18 + v2;
        if (v19 != 0) {
            *(uint8_t *)v19 = (uint8_t)a2 << 1;
        }
        v15 = 1;
    }
    return v15;
}
