/* sub_1413f49d0 @ 0x1413f49d0
 * 476 bytes, 24 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f49eb sub_141374040
 *   0x1413f4a24 sub_141375120
 *   0x1413f4af2 (indirect)
 *   0x1413f4b31 sub_141374040
 *   0x1413f4b63 sub_141375120
 *   0x1413f4b76 sub_1413b6c50
 *   0x1413f4b98 (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413f49d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_1413f49d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[360];
    uint64_t f0x168_64; /* struct s_1413f49d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f49d0_0) == 368, "");

struct s_1413f49d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f49d0_32) == 16, "");

struct s_1413f49d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f49d0_33) == 24, "");

struct s_1413f49d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f49d0_34) == 16, "");

// 0x1413f49d0 sub_1413f49d0 (476 bytes)
// likely: that there is no result (heuristic)
void sub_1413f49d0(struct s_1413f49d0_0 *a1, void *a2)
{
    uint64_t v1, v4, v5, v10, v19, v20;
    void *v2, *v7, *v11, *v14, *v15, *v17, *v21, *v22, *v24;
    int64_t v3, v8;
    struct s_1413f49d0_32 *v6;
    struct s_1413f49d0_33 *v9;
    uint8_t v12, v13;
    uint32_t v16, v23;
    struct s_1413f49d0_34 *v18;
    uint8_t local_38[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    sub_141374040(&shadow_2, a2);
    if (a1->f0x168_64 == 0) {
        v1 = shadow_2;
        *(uint128_u *)local_38 = 0;
        v2 = *(ptr_u *)local_38;
        v3 = *(uint64_u *)&local_38[8];
    } else {
        v4 = shadow_2 & 0xfffffffffffffffc;
        v5 = sub_141375120(v4 + 12, *(uint64_u *)v4 & 0x7fffffffffffffff, 5381);
        v6 = (struct s_1413f49d0_32 *)a1->f0x168_64;
        v7 = (void *)v6 + 16;
        v8 = v6->f0x8_64 & v5;
        v9 = v7 + (v8 << 5);
        if (v9->f0x0_64 == -2) {
            v1 = shadow_2;
        } else if (v9->f0x8_64 != (uint64_t)v8) {
            v1 = shadow_2;
        } else {
            v1 = shadow_2;
            v3 = v8;
            for (;;) {
                if (v9->f0x8_64 == (uint64_t)v8) {
                    v10 = (v9->f0x10_64 & 0xfffffffffffffffc) + 12;
                    v11 = (void *)v10;
                    do {
                        v12 = *(uint8_t *)v11;
                        v13 = *(uint8_t *)(v11 + ((v1 & 0xfffffffffffffffc) + 12 - v10));
                        if (v12 != v13) break;
                        v11 = v11 + 1;
                    } while (v13 != 0);
                    if (v12 == v13) {
                        if (v3 < 0) {
                            *(uint128_u *)local_38 = 0;
                            v2 = *(ptr_u *)local_38;
                            v3 = *(uint64_u *)&local_38[8];
                            goto L_b15;
                        }
                        v2 = (void *)a1 + 360;
                        goto L_b15;
                    }
                }
                v3 = v9->f0x0_64;
                if (v3 == -1) break;
                v9 = v7 + (v3 << 5);
            }
        }
        *(uint128_u *)local_38 = 0;
        v2 = *(ptr_u *)local_38;
        v3 = *(uint64_u *)&local_38[8];
    }
L_b15:
    v14 = (void *)(v1 & 0xfffffffffffffffc);
    v15 = v14 + 8;
    v16 = *(uint32_u *)v15;
    *(uint32_u *)v15 = v16 - 1;
    if (v16 == 1) {
        v17 = *(ptr_u *)&g_14251f348;
        VCALL(v17, 12)(v17, v14) /* likely */;
    }
    if (v2 != NULL) {
        v18 = *(ptr_u *)v2;
        if (v18 != NULL && v3 <= (int64_t)v18->f0x8_64) {
            v19 = (v3 << 5) + (uint64_t)v18 + 40;
            *(uint32_u *)v19 = *(uint32_u *)v19 + 1;
            return;
        }
    }
    shadow_0 = 1;
    sub_141374040(&shadow_3, a2);
    v20 = shadow_3 & 0xfffffffffffffffc;
    *(ptr_u *)local_38 = &shadow_3;
    *(ptr_u *)&local_38[8] = &shadow_0;
    sub_1413b6c50((void *)a1 + 360, (void *)a1 + 360, local_38, sub_141375120(v20 + 12, *(uint64_u *)v20 & 0x7fffffffffffffff, 5381));
    v21 = (void *)(shadow_3 & 0xfffffffffffffffc);
    v22 = v21 + 8;
    v23 = *(uint32_u *)v22;
    *(uint32_u *)v22 = v23 - 1;
    if (v23 == 1) {
        v24 = *(ptr_u *)&g_14251f348;
        VCALL(v24, 12)(v24, v21) /* likely */;
    }
    return;
}
