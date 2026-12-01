/* sub_141406350 @ 0x141406350
 * 544 bytes, 40 blocks, 160 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414063c3 sub_1413dac20
 *   0x14140640e sub_1413dac20
 *   0x14140645a sub_1413dac20
 *   0x1414064a7 sub_1413dac20
 *   0x1414064f4 sub_1413dac20
 *   0x14140653f sub_1413dac20
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141406350(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141406350_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141406350_32) == 24, "");

// 0x141406350 sub_141406350 (544 bytes)
// likely: the result (heuristic)
int32_t sub_141406350(void *a1, uint64_t a2)
{
    struct s_141406350_32 *v1, *v7, *v12, *v17, *v26;
    uint8_t v2;
    uint64_t v3, v4, v5, v6, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25,
        v27, v28, v29, v30;
    uint32_t v22;

    v1 = *(ptr_u *)a1;
    v2 = (uint8_t)a2 << 4;
    v3 = v1->f0x8_64 + 1;
    if ((uint32_t)(a2 + 2048) > 4095) {
        if (v3 >= v1->f0x8_64) {
            if (v3 > v1->f0x10_64) {
                v4 = (v3 >> 2) + v3;
                sub_1413dac20(v1, v1, v4);
            }
        } else if (v3 < v1->f0x10_64 >> 1) {
            v5 = v3;
            sub_1413dac20(v1, v1, v5);
        }
        v6 = v1->f0x0_64;
        v1->f0x8_64 = v3;
        *(uint8_t *)(v6 + v3 - 1) = v2 | 3;
        v7 = *(ptr_u *)a1;
        v8 = v7->f0x8_64 + 1;
        if (v8 >= v7->f0x8_64) {
            if (v8 > v7->f0x10_64) {
                v9 = (v8 >> 2) + v8;
                sub_1413dac20(v7, v7, v9);
            }
        } else if (v8 < v7->f0x10_64 >> 1) {
            v10 = v8;
            sub_1413dac20(v7, v7, v10);
        }
        v11 = v7->f0x0_64;
        v7->f0x8_64 = v8;
        *(uint8_t *)(v11 + v8 - 1) = (uint8_t)(a2 >> 4);
        v12 = *(ptr_u *)a1;
        v13 = v12->f0x8_64 + 1;
        if (v13 >= v12->f0x8_64) {
            if (v13 > v12->f0x10_64) {
                v14 = (v13 >> 2) + v13;
                sub_1413dac20(v12, v12, v14);
            }
        } else if (v13 < v12->f0x10_64 >> 1) {
            v15 = v13;
            sub_1413dac20(v12, v12, v15);
        }
        v16 = v12->f0x0_64;
        v12->f0x8_64 = v13;
        *(uint8_t *)(v16 + v13 - 1) = (uint8_t)(a2 >> 12);
        v17 = *(ptr_u *)a1;
        v18 = v17->f0x8_64 + 1;
        if (v18 >= v17->f0x8_64) {
            if (v18 > v17->f0x10_64) {
                v19 = (v18 >> 2) + v18;
                sub_1413dac20(v17, v17, v19);
            }
        } else if (v18 < v17->f0x10_64 >> 1) {
            v20 = v18;
            sub_1413dac20(v17, v17, v20);
        }
        v21 = v17->f0x0_64;
        v17->f0x8_64 = v18;
        *(uint8_t *)(v21 + v18 - 1) = (uint8_t)(a2 >> 20);
        v22 = 3;
    } else {
        if (v3 >= v1->f0x8_64) {
            if (v3 > v1->f0x10_64) {
                v23 = (v3 >> 2) + v3;
                sub_1413dac20(v1, v1, v23);
            }
        } else if (v3 < v1->f0x10_64 >> 1) {
            v24 = v3;
            sub_1413dac20(v1, v1, v24);
        }
        v25 = v1->f0x0_64;
        v1->f0x8_64 = v3;
        *(uint8_t *)(v25 + v3 - 1) = v2 | 2;
        v26 = *(ptr_u *)a1;
        v27 = v26->f0x8_64 + 1;
        if (v27 >= v26->f0x8_64) {
            if (v27 > v26->f0x10_64) {
                v28 = (v27 >> 2) + v27;
                sub_1413dac20(v26, v26, v28);
            }
        } else if (v27 < v26->f0x10_64 >> 1) {
            v29 = v27;
            sub_1413dac20(v26, v26, v29);
        }
        v30 = v26->f0x0_64;
        v26->f0x8_64 = v27;
        *(uint8_t *)(v30 + v27 - 1) = (uint8_t)(a2 >> 4);
        v22 = 2;
    }
    return v22;
}
