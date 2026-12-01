/* sub_141622400 @ 0x141622400
 * 298 bytes, 26 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141622418 sub_141617a20
 *   0x14162245e sub_14166aaf0
 *   0x1416224dc sub_141610430
 * structure: 13 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141622400(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141622400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622400_32) == 16, "");

struct s_141622400_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622400_33) == 16, "");

struct s_141622400_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141622400_34) == 32, "");

// 0x141622400 sub_141622400 (298 bytes)
// likely: that there is no result (heuristic)
void sub_141622400(void *a1, void *a2, void *a3)
{
    struct s_141622400_32 *v1, *v6;
    uint64_t v2, v4, v5, v7, v9, v12, v14, v17;
    void *v3, *v8, *v11, *v15, *v18;
    uint128_t v10;
    struct s_141622400_33 *v13, *v16;
    uint8_t local_18[16];

    sub_141617a20(a1);
    v1 = *(ptr_u *)a3;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x0_64;
    if (v2 == 0) {
        return;
    }
    v3 = *(ptr_u *)a1;
    v4 = (v2 * 5) >> 2;
    if (v3 != NULL) {
        v5 = *(uint64_u *)v3;
    } else {
        v5 = 0;
    }
    if (v4 > v5) {
        sub_14166aaf0(a1, a2, v4);
    }
    v6 = *(ptr_u *)a3;
    if (v6 != NULL) {
        v7 = v6->f0x8_64;
        v8 = (void *)v6 + 16;
        v9 = 0;
        while (*(uint64_u *)v8 == -2) {
            v9 = v9 + 1;
            if (v9 > v7) break;
            v8 = v8 + 24;
        }
        *(ptr_u *)local_18 = a3;
        *(uint64_u *)&local_18[8] = v9;
        v10 = *(uint128_u *)local_18;
    } else {
        v10 = 0;
    }
    *(uint128_u *)local_18 = v10;
    v11 = *(ptr_u *)local_18;
    v12 = *(uint64_u *)&local_18[8];
    while (v11 != NULL) {
        v13 = *(ptr_u *)v11;
        if (v13 == NULL || (int64_t)v12 > (int64_t)v13->f0x8_64) break;
        v14 = v12 + 1;
        v15 = (void *)v13 + v14 * 24;
        sub_141610430(a1, a2, v15, *(uint32_u *)(*(uint64_u *)v15 + 28));
        v16 = *(ptr_u *)v11;
        v17 = v16->f0x8_64;
        if ((int64_t)v12 > (int64_t)v17) continue;
        if (v14 > v17) {
            v12 = v14;
            continue;
        }
        v18 = (void *)v16 + ((v14 + ((v12 + 2) << 1)) << 3);
        v12 = v14;
        while (*(uint64_u *)v18 == -2) {
            v12 = v12 + 1;
            if (v12 > v17) break;
            v18 = v18 + 24;
        }
    }
    return;
}
