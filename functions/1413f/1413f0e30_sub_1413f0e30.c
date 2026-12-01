/* sub_1413f0e30 @ 0x1413f0e30
 * 435 bytes, 38 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f0ecb sub_1413ef250
 *   0x1413f0f6c sub_1413f2d90
 * structure: 19 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413f0e30(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f0e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413f0e30_32 * */
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0e30_0) == 36, "");

struct s_1413f0e30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0e30_32) == 16, "");

struct s_1413f0e30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f0e30_33) == 16, "");

// 0x1413f0e30 sub_1413f0e30 (435 bytes)
// likely: the result (heuristic)
int8_t sub_1413f0e30(struct s_1413f0e30_0 *a1, uint8_t a2)
{
    struct s_1413f0e30_32 *v1, *v12, *v14, *v17, *v19, *v20;
    void *v2, *v6, *v8, *v11;
    uint64_t v3, v4, v5, v10, v13, v15, v16, v18, v21;
    struct s_1413f0e30_33 *v7, *v9;
    uint8_t local_18[16];

    v1 = (struct s_1413f0e30_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        *(uint128_u *)local_18 = 0;
        v2 = *(ptr_u *)local_18;
        v3 = *(uint64_u *)&local_18[8];
        v4 = 0;
    } else {
        v4 = v1->f0x0_64;
        v5 = v1->f0x8_64;
        v6 = (void *)v1 + 16;
        v3 = 0;
        while (*(uint64_u *)v6 == -2) {
            v3 = v3 + 1;
            if (v3 > v5) break;
            v6 = v6 + 24;
        }
        *(ptr_u *)local_18 = (void *)a1 + 16;
        *(uint64_u *)&local_18[8] = v3;
        v2 = (void *)a1 + 16;
    }
    while (v2 != NULL) {
        v7 = *(ptr_u *)v2;
        if (v7 == NULL || (int64_t)v3 > (int64_t)v7->f0x8_64) break;
        v8 = (void *)v7 + v3 * 24 + 32;
        if (*(uint32_u *)*(uint64_u *)v8 == 1) {
            sub_1413ef250(local_18, v8);
            v2 = *(ptr_u *)local_18;
            v3 = *(uint64_u *)&local_18[8];
        }
        v9 = *(ptr_u *)v2;
        v10 = v9->f0x8_64;
        if ((int64_t)v3 > (int64_t)v10) continue;
        v3 = v3 + 1;
        *(uint64_u *)&local_18[8] = v3;
        if (v3 > v10) continue;
        v11 = (void *)v9 + v3 * 24 + 16;
        while (*(uint64_u *)v11 == -2) {
            v3 = v3 + 1;
            *(uint64_u *)&local_18[8] = v3;
            if (v3 > v10) break;
            v11 = v11 + 24;
        }
    }
    if (a2 == 0) {
        v12 = (struct s_1413f0e30_32 *)a1->f0x10_64;
        if (v12 != NULL) {
            v13 = v12->f0x0_64;
        } else {
            v13 = 0;
        }
        v14 = (struct s_1413f0e30_32 *)a1->f0x10_64;
        v15 = (v13 * 5) >> 2;
        if (v14 != NULL) {
            v16 = v14->f0x0_64;
        } else {
            v16 = 0;
        }
        if (v15 > v16) {
            sub_1413f2d90((void *)a1 + 16, (void *)a1 + 16, v15);
        }
    }
    v17 = (struct s_1413f0e30_32 *)a1->f0x10_64;
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v18 = v17->f0x0_64;
    }
    v19 = (struct s_1413f0e30_32 *)a1->f0x10_64;
    if (v18 < a1->f0x20_32) {
        if (v19 == NULL || v19->f0x0_64 <= 100) {
            a1->f0x20_32 = 100;
        }
    } else if (v19 != NULL) {
        a1->f0x20_32 = (uint32_t)v19->f0x0_64 + 10;
    } else {
        a1->f0x20_32 = 10;
    }
    v20 = (struct s_1413f0e30_32 *)a1->f0x10_64;
    if (v20 == NULL) {
        v21 = 0;
    } else {
        v21 = v20->f0x0_64;
    }
    return v4 != v21;
}
