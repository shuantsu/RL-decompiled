/* sub_1413db190 @ 0x1413db190
 * 344 bytes, 25 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413db1df sub_1413dac20
 *   0x1413db22b sub_1413dac20
 *   0x1413db277 sub_1413dac20
 *   0x1413db2c3 sub_1413dac20
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413db190(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413db190_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413db190_32) == 24, "");

// 0x1413db190 sub_1413db190 (344 bytes)
// likely: that there is no result (heuristic)
void sub_1413db190(void *a1, float a2)
{
    struct s_1413db190_32 *v1, *v6, *v11, *v16;
    uint64_t v2, v3, v4, v5, v7, v8, v9, v10, v12, v13, v14, v15, v17, v18, v19, v20;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64 + 1;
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
    *(uint8_t *)(v5 + v2 - 1) = (uint8_t)as_u32(a2);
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
    *(uint8_t *)(v10 + v7 - 1) = (uint8_t)(as_u32(a2) >> 8);
    v11 = *(ptr_u *)a1;
    v12 = v11->f0x8_64 + 1;
    if (v12 >= v11->f0x8_64) {
        if (v12 > v11->f0x10_64) {
            v13 = (v12 >> 2) + v12;
            sub_1413dac20(v11, v11, v13);
        }
    } else if (v12 < v11->f0x10_64 >> 1) {
        v14 = v12;
        sub_1413dac20(v11, v11, v14);
    }
    v15 = v11->f0x0_64;
    v11->f0x8_64 = v12;
    *(uint8_t *)(v15 + v12 - 1) = (uint8_t)(as_u32(a2) >> 16);
    v16 = *(ptr_u *)a1;
    v17 = v16->f0x8_64 + 1;
    if (v17 >= v16->f0x8_64) {
        if (v17 > v16->f0x10_64) {
            v18 = (v17 >> 2) + v17;
            sub_1413dac20(v16, v16, v18);
        }
    } else if (v17 < v16->f0x10_64 >> 1) {
        v19 = v17;
        sub_1413dac20(v16, v16, v19);
    }
    v20 = v16->f0x0_64;
    v16->f0x8_64 = v17;
    *(uint8_t *)(v17 + v20 - 1) = (uint8_t)(as_u32(a2) >> 24);
    return;
}
