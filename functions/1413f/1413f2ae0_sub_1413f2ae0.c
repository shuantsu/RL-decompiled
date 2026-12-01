/* sub_1413f2ae0 @ 0x1413f2ae0
 * 284 bytes, 20 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f2b7c (indirect)
 *   0x1413f2b92 sub_1413ef250
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1413f2ae0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413f2ae0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413f2ae0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2ae0_0) == 24, "");

struct s_1413f2ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2ae0_32) == 16, "");

struct s_1413f2ae0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f2ae0_33) == 16, "");

// 0x1413f2ae0 sub_1413f2ae0 (284 bytes)
// likely: that there is no result (heuristic)
void sub_1413f2ae0(struct s_1413f2ae0_0 *a1, void *a2)
{
    struct s_1413f2ae0_32 *v1;
    uint64_t v2, v4, v7, v8, v10, v11;
    void *v3, *v5, *v12;
    struct s_1413f2ae0_33 *v6, *v9;
    uint8_t local_18[16];

    v1 = (struct s_1413f2ae0_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = (void *)v1 + 16;
        v4 = 0;
        while (*(uint64_u *)v3 == -2) {
            v4 = v4 + 1;
            if (v4 > v2) break;
            v3 = v3 + 24;
        }
        *(ptr_u *)local_18 = (void *)a1 + 16;
        *(uint64_u *)&local_18[8] = v4;
        v5 = (void *)a1 + 16;
    } else {
        *(uint128_u *)local_18 = 0;
        v5 = *(ptr_u *)local_18;
        v4 = *(uint64_u *)&local_18[8];
    }
    while (v5 != NULL) {
        v6 = *(ptr_u *)v5;
        if (v6 == NULL || (int64_t)v4 > (int64_t)v6->f0x8_64) break;
        v7 = v4 * 24;
        v8 = *(uint64_u *)((void *)v6 + v7 + 32);
        if (v8 == 0) {
            sub_1413ef250(local_18, *(uint64_u *)v5 + 32 + v7);
            v5 = *(ptr_u *)local_18;
            v4 = *(uint64_u *)&local_18[8];
        } else if ((uint8_t)VCALL(a2, 1)(a2, v8) /* likely */ == 0) {
            sub_1413ef250(local_18, *(uint64_u *)v5 + 32 + v7);
            v5 = *(ptr_u *)local_18;
            v4 = *(uint64_u *)&local_18[8];
        }
        v9 = *(ptr_u *)v5;
        v10 = v9->f0x8_64;
        if ((int64_t)v4 > (int64_t)v10) continue;
        v11 = v4 + 1;
        *(uint64_u *)&local_18[8] = v11;
        if (v11 > v10) {
            v4 = v11;
            continue;
        }
        v12 = (void *)v9 + ((v11 + ((v4 + 2) << 1)) << 3);
        v4 = v11;
        while (*(uint64_u *)v12 == -2) {
            v4 = v4 + 1;
            *(uint64_u *)&local_18[8] = v4;
            if (v4 > v10) break;
            v12 = v12 + 24;
        }
    }
    return;
}
