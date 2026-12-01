/* sub_141404540 @ 0x141404540
 * 550 bytes, 40 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414045af sub_1413dac20
 *   0x1414045fa sub_1413dac20
 *   0x141404650 sub_1413dac20
 *   0x14140469d sub_1413dac20
 *   0x1414046ea sub_1413dac20
 *   0x141404735 sub_1413dac20
 * structure: 19 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141404540(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141404540_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141404540_32) == 24, "");

// 0x141404540 sub_141404540 (550 bytes)
// likely: the result (heuristic)
int32_t sub_141404540(void *a1, uint64_t a2)
{
    uint8_t v1;
    struct s_141404540_32 *v2, *v7, *v12, *v17, *v23, *v28;
    uint64_t v3, v4, v5, v6, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v24, v25, v26,
        v27, v29, v30, v31, v32;
    uint32_t v22;

    v1 = (uint8_t)a2 << 4;
    if ((uint32_t)(a2 + 2048) > 4095) {
        v2 = *(ptr_u *)a1;
        v3 = v2->f0x8_64 + 1;
        if (v3 >= v2->f0x8_64) {
            if (v3 > v2->f0x10_64) {
                v4 = (v3 >> 2) + v3;
                sub_1413dac20(v2, v2, v4);
            }
        } else if (v3 < v2->f0x10_64 >> 1) {
            v5 = v3;
            sub_1413dac20(v2, v2, v5);
        }
        v6 = v2->f0x0_64;
        v2->f0x8_64 = v3;
        *(uint8_t *)(v6 + v3 - 1) = v1 | 1;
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
        v23 = *(ptr_u *)a1;
        v24 = v23->f0x8_64 + 1;
        if (v24 >= v23->f0x8_64) {
            if (v24 > v23->f0x10_64) {
                v25 = (v24 >> 2) + v24;
                sub_1413dac20(v23, v23, v25);
            }
        } else if (v24 < v23->f0x10_64 >> 1) {
            v26 = v24;
            sub_1413dac20(v23, v23, v26);
        }
        v27 = v23->f0x0_64;
        v23->f0x8_64 = v24;
        *(uint8_t *)(v27 + v24 - 1) = v1;
        v28 = *(ptr_u *)a1;
        v29 = v28->f0x8_64 + 1;
        if (v29 >= v28->f0x8_64) {
            if (v29 > v28->f0x10_64) {
                v30 = (v29 >> 2) + v29;
                sub_1413dac20(v28, v28, v30);
            }
        } else if (v29 < v28->f0x10_64 >> 1) {
            v31 = v29;
            sub_1413dac20(v28, v28, v31);
        }
        v32 = v28->f0x0_64;
        v28->f0x8_64 = v29;
        *(uint8_t *)(v32 + v29 - 1) = (uint8_t)(a2 >> 4);
        v22 = 2;
    }
    return v22;
}
