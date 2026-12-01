/* sub_1415661f0 @ 0x1415661f0
 * 287 bytes, 20 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141566230 (indirect)
 *   0x1415662b8 (indirect)
 * structure: 11 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415661f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_1415661f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64; /* struct s_1415661f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415661f0_0) == 96, "");

struct s_1415661f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415661f0_32) == 16, "");

struct s_1415661f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415661f0_33) == 16, "");

// 0x1415661f0 sub_1415661f0 (287 bytes)
// likely: that there is no result (heuristic)
void sub_1415661f0(struct s_1415661f0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v5, v7, v10, v12, v14;
    struct s_1415661f0_32 *v4;
    void *v6, *v9, *v15;
    uint128_t v8;
    struct s_1415661f0_33 *v11, *v13;
    uint8_t local_18[16];

    v1 = a1->f0x40_64;
    if (v1 != 0) {
        v2 = 0;
        v3 = 0;
        do {
            VCALL(a2, 1)(a2, (uint32_t)v2, (v3 << 5) + a1->f0x38_64) /* likely */;
            v2 = (uint32_t)v2 + 1;
            v3 = v2;
        } while (v3 < v1);
    }
    v4 = (struct s_1415661f0_32 *)a1->f0x58_64;
    if (v4 != NULL) {
        v5 = v4->f0x8_64;
        v6 = (void *)v4 + 16;
        v7 = 0;
        while (*(uint64_u *)v6 == -2) {
            v7 = v7 + 1;
            if (v7 > v5) break;
            v6 = v6 + 56;
        }
        *(ptr_u *)local_18 = (void *)a1 + 88;
        *(uint64_u *)&local_18[8] = v7;
        v8 = *(uint128_u *)local_18;
    } else {
        v8 = 0;
    }
    *(uint128_u *)local_18 = v8;
    v9 = *(ptr_u *)local_18;
    v10 = *(uint64_u *)&local_18[8];
    while (v9 != NULL) {
        v11 = *(ptr_u *)v9;
        if (v11 == NULL || (int64_t)v10 > (int64_t)v11->f0x8_64) break;
        v12 = v10 * 56;
        VCALL(a2, 1)(a2, *(uint32_u *)((void *)v11 + v12 + 32), (void *)v11 + 40 + v12) /* likely */;
        v13 = *(ptr_u *)v9;
        v14 = v13->f0x8_64;
        if ((int64_t)v10 > (int64_t)v14) continue;
        v10 = v10 + 1;
        if (v10 > v14) continue;
        v15 = (void *)v13 + (v10 * 56 + 16);
        while (*(uint64_u *)v15 == -2) {
            v10 = v10 + 1;
            if (v10 > v14) break;
            v15 = v15 + 56;
        }
    }
    return;
}
