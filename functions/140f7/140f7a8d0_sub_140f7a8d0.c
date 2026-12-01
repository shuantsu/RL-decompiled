/* sub_140f7a8d0 @ 0x140f7a8d0
 * 623 bytes, 48 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f7a97a sub_140e9efd0
 *   0x140f7a9e6 memset (import)
 *   0x140f7ab39 sub_140f7bc00
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f7a8d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14010cce0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140f7a8d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7a8d0_1) == 16, "");

struct s_140f7a8d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f7a8d0_0) == 32, "");

// 0x140f7a8d0 sub_140f7a8d0 (623 bytes)
// likely: the result (heuristic)
uint64_t sub_140f7a8d0(struct s_140f7a8d0_0 *a1, struct s_140f7a8d0_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v13, v14, v15, v16, v17, v18, v21, v24, v25;
    uint8_t v9, v11;
    uint32_t v12, v28;
    void *v19, *v20, *v22, *v23;
    bool v26, v27;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a1->f0x0_64;
    v2 = ((int64_t)(a2->f0x0_64 - v1) >> 2 << 5) + a2->f0x8_64;
    if (a3 == 0) {
        return v2;
    }
    v3 = a1->f0x18_64;
    if (0x7fffffffffffffff - v3 < a3) {
        sub_140f7bc00();
        __trap("bp");
    }
    v4 = a1->f0x8_64;
    v5 = (a3 + 31 + v3) >> 5;
    local_18 = 0;
    v6 = (int64_t)(v4 - v1) >> 2;
    if (v5 >= v6) {
        if (v5 > v6) {
            if (v5 <= (uint64_t)((int64_t)(a1->f0x10_64 - v1) >> 2)) {
                v7 = v5 - v6;
                local_14 = 0;
                v8 = 0;
                for (;;) {
                    v9 = *(uint8_t *)((void *)&local_18 + v8);
                    v10 = v8 + 1;
                    v11 = *(uint8_t *)((void *)&local_14 + v10 - 1);
                    if (v9 != v11) {
                        v12 = (uint32_t)-(int32_t)(v9 < v11) | 1;
                        break;
                    }
                    if (v8 == 3) {
                        v12 = 0;
                        break;
                    }
                    v8 = v10;
                }
                if (v12 != 0) {
                    if (v5 != v6) {
                        v13 = v7 << 2;
                        v14 = v13;
                        memset(v4, 0, v13, &local_14) /* likely */;
                        v4 = v4 + v14;
                    }
                    a1->f0x8_64 = v4;
                } else {
                    v15 = v7 << 2;
                    v16 = v15;
                    memset(v4, 0, v15, &local_14) /* likely */;
                    v17 = v4 + v16;
                    a1->f0x8_64 = v17;
                }
            } else {
                sub_140e9efd0(a1, v5, &local_18);
            }
        }
    } else {
        a1->f0x8_64 = v1 + (v5 << 2);
    }
    v18 = a1->f0x18_64;
    if (v18 != 0) {
        v19 = (void *)a1->f0x0_64;
        if ((int64_t)v18 > -1 || v18 == 0) {
            v20 = v19 + (v18 >> 5 << 2);
        } else {
            v20 = v19 - ((~v18 >> 5 << 2) + 4);
        }
        v21 = v18 + a3;
        a1->f0x18_64 = v21;
        if ((int64_t)v21 > -1 || v21 == 0) {
            v22 = v19 + (v21 >> 5 << 2);
        } else {
            v22 = v19 - ((~v21 >> 5 << 2) + 4);
        }
        if ((int64_t)v2 > -1 || v2 == 0) {
            v23 = v19 + (v2 >> 5 << 2);
        } else {
            v23 = v19 - ((~v2 >> 5 << 2) + 4);
        }
        v24 = (uint32_t)v21 & 0x1f;
        v25 = (uint32_t)v18 & 0x1f;
        for (;;) {
            if (v23 == v20 && (v2 & 0x1f) == v25) {
                return v2;
            }
            v26 = v25 == 0;
            if (v26) {
                v25 = 31;
            } else {
                v25 = v25 - 1;
            }
            v20 = (void *)(v26 ? (uint64_t)v20 - 4 : (uint64_t)v20);
            v27 = v24 == 0;
            if (v27) {
                v24 = 31;
            } else {
                v24 = v24 - 1;
            }
            v22 = (void *)(v27 ? (uint64_t)v22 - 4 : (uint64_t)v22);
            v28 = *(uint32_u *)v22;
            if ((*(uint32_u *)v20 & ((uint32_t)1 << ((uint8_t)v25 & 0x1f))) == 0) {
                *(uint32_u *)v22 = v28 & ~((uint32_t)1 << ((uint32_t)v24 & 0x1f));
            } else {
                *(uint32_u *)v22 = v28 | ((uint32_t)1 << ((uint32_t)v24 & 0x1f));
            }
        }
    }
    a1->f0x18_64 = v18 + a3;
    return v2;
}
