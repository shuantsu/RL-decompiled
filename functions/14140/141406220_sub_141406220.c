/* sub_141406220 @ 0x141406220
 * 301 bytes, 22 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141406279 sub_1413dac20
 *   0x1414062d1 sub_1413dac20
 *   0x141406321 sub_1413dac20
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141406220(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141406220_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406220_32) == 24, "");

// 0x141406220 sub_141406220 (301 bytes)
// likely: the result (heuristic)
int32_t sub_141406220(void *a1, uint32_t a2)
{
    struct s_141406220_32 *v1, *v6;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v12, v13, v14;
    uint32_t v11;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64 + 1;
    if (a2 > 127) {
        if (v2 >= v1->f0x8_64) {
            if (v2 > v1->f0x10_64) {
                v3 = (v2 >> 2) + v2;
                sub_1413dac20(v1, v1, v3);
            }
        } else if (v2 < v1->f0x10_64 >> 1) {
            v4 = v2;
            sub_1413dac20(v1, v1, v4);
        }
        v5 = v1->f0x0_64;
        v1->f0x8_64 = v2;
        *(uint8_t *)(v5 + v2 - 1) = ((uint8_t)a2 << 1) | 1;
        v6 = *(ptr_u *)a1;
        v7 = v6->f0x8_64 + 1;
        if (v7 >= v6->f0x8_64) {
            if (v7 > v6->f0x10_64) {
                v8 = (v7 >> 2) + v7;
                sub_1413dac20(v6, v6, v8);
            }
        } else if (v7 < v6->f0x10_64 >> 1) {
            v9 = v7;
            sub_1413dac20(v6, v6, v9);
        }
        v10 = v6->f0x0_64;
        v6->f0x8_64 = v7;
        *(uint8_t *)(v10 + v7 - 1) = (uint8_t)(a2 >> 7);
        v11 = 2;
    } else {
        if (v2 >= v1->f0x8_64) {
            if (v2 > v1->f0x10_64) {
                v12 = (v2 >> 2) + v2;
                sub_1413dac20(v1, v1, v12);
            }
        } else if (v2 < v1->f0x10_64 >> 1) {
            v13 = v2;
            sub_1413dac20(v1, v1, v13);
        }
        v14 = v1->f0x0_64;
        v1->f0x8_64 = v2;
        *(uint8_t *)(v2 + v14 - 1) = (uint8_t)a2 << 1;
        v11 = 1;
    }
    return v11;
}
