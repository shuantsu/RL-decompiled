/* sub_1408d3640 @ 0x1408d3640
 * 385 bytes, 28 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408d3675 sub_140906ef0
 *   0x1408d373c sub_1402d7bd0
 *   0x1408d3762 sub_140324c10
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408d3640(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408d3640_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408d3640_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408d3640_32 * */
    uint8_t _pad_0x288[632];
    uint64_t f0x500_64; /* pointer */
    uint32_t f0x508_32;
    uint32_t f0x50c_32;
    uint64_t f0x510_64; /* pointer */
    uint32_t f0x518_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d3640_0) == 1308, "");

struct s_1408d3640_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408d3640_32) == 208, "");

// 0x1408d3640 sub_1408d3640 (385 bytes)
// likely: that there is no result (heuristic)
void sub_1408d3640(struct s_1408d3640_0 *a1, uint64_t a2, uint32_t a3)
{
    int64_t v1, v11;
    uint64_t v2, v3, v5, v6, v12, v13, v18, v20;
    struct s_1408d3640_32 *v4;
    void *v7, *v9, *v21;
    int32_t v8, v14, v15, v16, v17, v22;
    uint32_t v10, v19;
    uint8_t local_18[16];

    *(uint64_u *)local_18 = a2;
    if (a3 == 0) {
        v1 = 0;
        v2 = 0;
    } else {
        if (a2 == 0) {
            v3 = 0xffffffff;
        } else {
            v4 = (struct s_1408d3640_32 *)a1->f0x280_64;
            if (v4 == NULL) {
                v3 = 0xffffffff;
            } else {
                v3 = sub_140906ef0(v4, a2);
            }
        }
        if ((uint32_t)v3 == -1 || (int32_t)v3 < 1) {
            v5 = 0;
            v6 = 0;
        } else {
            v7 = *(ptr_u *)(a1->f0x280_64 + 200);
            v6 = *(uint64_u *)(v7 + (int64_t)*(int32_u *)(v7 + (int64_t)(int32_t)v3 * 80 + 64) * 80);
            v5 = v6 >> 32;
        }
        v1 = 0;
        v2 = (v5 << 32) | (uint32_t)v6;
    }
    v8 = a1->f0x508_32;
    *(uint64_u *)&local_18[8] = v2;
    if (v8 >= 1) {
        v9 = (void *)a1->f0x500_64;
        v10 = v1;
        v11 = v1;
        do {
            v12 = *(uint64_u *)v9;
            if (a2 != v12 && v2 != v12) goto continue_1408d3701;
            v13 = *(uint64_u *)(v9 + 8);
            if (a2 == v13 || v2 == v13) {
                if (v10 == -1) break;
                return;
            }
        continue_1408d3701:
            v11 = v11 + 1;
            v9 = v9 + 16;
            v10 = v10 + 1;
        } while (v11 < v8);
    }
    v14 = a1->f0x508_32;
    v15 = a1->f0x50c_32;
    v16 = v14 + 1;
    a1->f0x508_32 = v16;
    if (v16 > v15) {
        v17 = (uint32_t)sub_1402d7bd0((uint32_t)v16, (uint32_t)v15, 16);
        a1->f0x50c_32 = v17;
        v18 = a1->f0x500_64;
        if (v18 != 0 || v17 >= 1) {
            a1->f0x500_64 = sub_140324c10(v18, (uint32_t)(v17 << 4), 8) /* likely */;
        }
    }
    *(uint128_u *)(a1->f0x500_64 + ((int64_t)v14 << 4)) = *(uint128_u *)local_18;
    if ((int32_t)a1->f0x518_32 < 1) {
        return;
    }
    v19 = v1;
    for (;;) {
        v20 = v1 + a1->f0x510_64;
        if (*(uint8_t *)(v20 + 20) == 0) {
            v21 = (void *)(v20 + 16);
            *(uint32_u *)v21 = *(uint32_u *)v21 | 1;
        }
        v22 = v19 + 1;
        if (v22 >= (int32_t)a1->f0x518_32) {
            return;
        }
        v1 = v1 + 32;
        v19 = v22;
    }
}
