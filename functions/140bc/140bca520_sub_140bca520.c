/* sub_140bca520 @ 0x140bca520
 * 630 bytes, 33 blocks, 181 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bca558 sub_1402d7bd0
 *   0x140bca578 sub_140324c10
 *   0x140bca5aa sub_140bc9f50
 *   0x140bca5b4 sub_1403378d0
 *   0x140bca63e sub_1402d7bd0
 *   0x140bca65e sub_140324c10
 *   0x140bca6bc sub_1402d7bd0
 *   0x140bca6dd sub_140324c10
 *   0x140bca6f3 memmove (import)
 *   0x140bca732 sub_1402d7bd0
 *   0x140bca753 sub_140324c10
 *   0x140bca780 memmove (import)
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bca520(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bca520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bca520_0) == 128, "");

struct s_140bca520_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bca520_2) == 16, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bca520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint8_t _pad_0x78[56];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bca520_32) == 188, "");

// 0x140bca520 sub_140bca520 (630 bytes)
// likely: that there is no result (heuristic)
void sub_140bca520(struct s_140bca520_0 *a1, void *a2, struct s_140bca520_2 *a3)
{
    int32_t v1, v2, v3, v4, v8, v11, v12, v16, v19, v20, v21, v22, v24, v25, v28, v29, v30, v36, v37,
        v38;
    uint64_t v5, v6, v9, v13, v23, v27, v32, v33, v34, v35, v39, v40, v41;
    void *v7, *v15, *v17, *v26;
    struct s_140bca520_32 *v10;
    uint32_t v14, v18, v31;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = a1->f0x68_32;
    v2 = a1->f0x6c_32;
    v3 = v1 + 1;
    a1->f0x68_32 = v3;
    if (v3 > v2) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v3, (uint32_t)v2, 32);
        a1->f0x6c_32 = v4;
        v5 = a1->f0x60_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x60_64 = sub_140324c10(v5, (uint32_t)(v4 << 5), 8) /* likely */;
        }
    }
    v6 = ((int64_t)v1 << 5) + a1->f0x60_64;
    *(uint128_u *)v6 = *(uint128_u *)a2;
    v7 = a2 + 16;
    *(uint128_u *)(v6 + 16) = *(uint128_u *)v7;
    v8 = a1->f0x78_32;
    v9 = *(uint64_u *)a2;
    *(uint32_u *)shadow_0 = v8;
    v10 = (struct s_140bca520_32 *)sub_1403378d0(sub_140bc9f50(), 0);
    v11 = v10->f0xb8_32;
    if (v11 == 0) {
        v12 = 0;
    } else {
        v13 = v10->f0xb0_64;
        v14 = *(uint32_u *)(((v13 == 0 ? (uint64_t)v10 + 168 : 0) | v13) + ((((int64_t)v11 - 1) & (int32_t)v9) << 2));
        if (v14 == -1) {
            v12 = 0;
        } else {
            v15 = (void *)v10->f0x70_64;
            v16 = v14;
            for (;;) {
                v17 = v15 + (int64_t)v16 * 20;
                if (*(uint64_u *)v17 == v9) break;
                v18 = *(uint32_u *)(v17 + 12);
                if (v18 == -1) {
                    v12 = 0;
                    goto L_b12;
                }
                v16 = v18;
            }
            if (v17 == NULL) {
                v12 = 0;
            } else {
                v12 = *(uint32_u *)(v17 + 8);
            }
        }
    }
L_b12:
    v19 = a1->f0x78_32;
    v20 = a1->f0x7c_32;
    *(uint32_u *)&shadow_0[4] = v12;
    v21 = v19 + 1;
    a1->f0x78_32 = v21;
    if (v21 > v20) {
        v22 = (uint32_t)sub_1402d7bd0((uint32_t)v21, (uint32_t)v20, 16);
        a1->f0x7c_32 = v22;
        v23 = a1->f0x70_64;
        if (v23 != 0 || v22 >= 1) {
            a1->f0x70_64 = sub_140324c10(v23, (uint32_t)(v22 << 4), 8) /* likely */;
        }
    }
    *(uint128_u *)(a1->f0x70_64 + ((int64_t)v19 << 4)) = *(uint128_u *)v7;
    v24 = a3->f0x8_32;
    v25 = v24 - 1;
    if (v25 >= 0) {
        v26 = (void *)(a3->f0x0_64 + ((int64_t)v25 << 3));
        v27 = (uint32_t)v25;
        do {
            v28 = *(uint32_u *)(v26 + 4);
            if (v12 <= v28 && (v12 != v28 || v8 <= *(int32_u *)v26)) goto continue_140bca6a0;
            v29 = a3->f0xc_32;
            v30 = v24 + 1;
            a3->f0x8_32 = v30;
            v31 = v27 + 1;
            if (v30 > v29) {
                v32 = sub_1402d7bd0((uint32_t)v30, (uint32_t)v29, 8);
                a3->f0xc_32 = v32;
                v33 = a3->f0x0_64;
                if (v33 != 0 || (int32_t)v32 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v33, (uint32_t)(v32 << 3), 8) /* likely */;
                }
            }
            v34 = a3->f0x0_64;
            v35 = ((int64_t)(int32_t)v27 << 3) + 8;
            memmove(v34 + ((int64_t)(int32_t)(v31 + 1) << 3), v35 + v34, (int64_t)(int32_t)(v24 - v31) << 3, v34) /* likely */;
            *(uint64_u *)(v35 + a3->f0x0_64) = *(uint64_u *)shadow_0;
            return;
        continue_140bca6a0:
            v36 = (uint32_t)v27 - 1;
            v26 = v26 - 8;
            v27 = (uint32_t)v36;
        } while (v36 > -1);
    }
    v37 = a3->f0xc_32;
    v38 = v24 + 1;
    a3->f0x8_32 = v38;
    if (v38 > v37) {
        v39 = sub_1402d7bd0((uint32_t)v38, (uint32_t)v37, 8);
        a3->f0xc_32 = v39;
        v40 = a3->f0x0_64;
        if (v40 != 0 || (int32_t)v39 >= 1) {
            a3->f0x0_64 = sub_140324c10(v40, (uint32_t)(v39 << 3), 8) /* likely */;
        }
    }
    v41 = a3->f0x0_64;
    memmove(v41 + 8, v41, (int64_t)v24 << 3) /* likely */;
    *(uint64_u *)a3->f0x0_64 = *(uint64_u *)shadow_0;
    return;
}
