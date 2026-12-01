/* sub_1414e00d0 @ 0x1414e00d0
 * 313 bytes, 28 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e00e8 sub_1414d7190
 *   0x1414e012e sub_141537960
 *   0x1414e01b8 sub_1414ca5b0
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e00d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414e00d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e00d0_32) == 16, "");

struct s_1414e00d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e00d0_33) == 16, "");

// 0x1414e00d0 sub_1414e00d0 (313 bytes)
// likely: that there is no result (heuristic)
void sub_1414e00d0(void *a1, void *a2, void *a3)
{
    struct s_1414e00d0_32 *v1, *v6;
    uint64_t v2, v4, v5, v7, v9, v12, v16, v18;
    void *v3, *v8, *v11, *v14, *v19;
    uint128_t v10;
    struct s_1414e00d0_33 *v13, *v17;
    uint32_t v15;
    uint8_t local_18[16];

    sub_1414d7190(a1);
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
        sub_141537960(a1, a2, v4);
    }
    v6 = *(ptr_u *)a3;
    if (v6 != NULL) {
        v7 = v6->f0x8_64;
        v8 = (void *)v6 + 16;
        v9 = 0;
        while (*(uint64_u *)v8 == -2) {
            v9 = v9 + 1;
            if (v9 > v7) break;
            v8 = v8 + 64;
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
        v14 = (void *)v13 + 32 + (v12 << 6);
        v15 = *(uint32_u *)v14;
        if ((v15 >> 17) & 1) {
            v16 = v15 ^ (uint64_t)*(uint32_u *)(v14 + 8);
        } else {
            v16 = v15;
        }
        sub_1414ca5b0(a1, a2, v14, v16);
        v17 = *(ptr_u *)v11;
        v18 = v17->f0x8_64;
        if ((int64_t)v12 > (int64_t)v18) continue;
        v12 = v12 + 1;
        if (v12 > v18) continue;
        v19 = (void *)v17 + ((v12 << 6) + 16);
        while (*(uint64_u *)v19 == -2) {
            v12 = v12 + 1;
            if (v12 > v18) break;
            v19 = v19 + 64;
        }
    }
    return;
}
