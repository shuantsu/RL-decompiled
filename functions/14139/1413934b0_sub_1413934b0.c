/* sub_1413934b0 @ 0x1413934b0
 * 541 bytes, 26 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14139351b sub_1413bf670
 *   0x141393557 (indirect)
 *   0x141393562 sub_141374040
 *   0x141393580 sub_141375120
 *   0x14139363a sub_1413743d0
 *   0x141393648 sub_1413743d0
 *   0x14139365d sub_1413928a0
 *   0x141393682 (indirect)
 * structure: 14 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413934b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cbf6b0_1 (likely: the first parameter of 64 functions, structs.tsv)
 */
struct s_1413934b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1413934b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413934b0_0) == 32, "");

struct s_1413934b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413934b0_32) == 16, "");

struct s_1413934b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413934b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413934b0_33) == 72, "");

struct s_1413934b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_1413934b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413934b0_34) == 296, "");

struct s_1413934b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1413934b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413934b0_35) == 32, "");

struct s_1413934b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413934b0_36) == 16, "");

struct s_1413934b0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413934b0_37) == 24, "");

// 0x1413934b0 sub_1413934b0 (541 bytes)
// likely: that there is no result (heuristic)
void sub_1413934b0(struct s_1413934b0_0 *a1, void *a2)
{
    struct s_1413934b0_32 *v1;
    uint64_t v2, v4, v7, v8, v13, v15;
    uint32_t v3, v22;
    struct s_1413934b0_35 *v5;
    void *v6, *v10, *v16, *v19, *v20, *v21, *v23;
    struct s_1413934b0_36 *v9;
    int64_t v11, v14;
    struct s_1413934b0_37 *v12;
    uint8_t v17, v18;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1413934b0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x8_64 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(uint64_u *)(v1->f0x0_64 + (v2 << 3)) + 64;
        sub_1413bf670(*(uint64_u *)v4);
        v5 = *(ptr_u *)(*(uint64_u *)v4 + 288);
        if (v5 == NULL) goto continue_b22;
        local_38 = (uint64_t)&shadow_0;
        local_30 = (uint64_t)&shadow_0;
        do {
            v6 = (void *)v5->f0x8_64;
            sub_141374040(&shadow_0, VCALL(v6, 1)(v6) /* likely */);
            v7 = shadow_0 & 0xfffffffffffffffc;
            v8 = sub_141375120(v7 + 12, *(uint64_u *)v7 & 0x7fffffffffffffff, 5381);
            v9 = *(ptr_u *)a2;
            if (v9 != NULL) {
                v10 = (void *)v9 + 16;
                v11 = v9->f0x8_64 & v8;
                v12 = v10 + (v11 << 5);
                if (v12->f0x0_64 != -2 && v12->f0x8_64 == (uint64_t)v11) {
                    v13 = shadow_0;
                    v14 = v11;
                    for (;;) {
                        if (v12->f0x8_64 == (uint64_t)v11) {
                            v15 = (v12->f0x10_64 & 0xfffffffffffffffc) + 12;
                            v16 = (void *)v15;
                            do {
                                v17 = *(uint8_t *)v16;
                                v18 = *(uint8_t *)(v16 + ((v13 & 0xfffffffffffffffc) + 12 - v15));
                                if (v17 != v18) break;
                                v16 = v16 + 1;
                            } while (v18 != 0);
                            if (v17 == v18) {
                                if (v14 < 0) break;
                                v19 = (void *)v9 + ((v14 + 1) << 5);
                                sub_1413743d0(v19, &shadow_0);
                                sub_1413743d0(v19 + 8, &shadow_0);
                                goto L_b19;
                            }
                        }
                        v14 = v12->f0x0_64;
                        if (v14 == -1) break;
                        v12 = v10 + (v14 << 5);
                    }
                }
            }
            sub_1413928a0(a2, a2, &local_38, v8);
        L_b19:
            v20 = (void *)(shadow_0 & 0xfffffffffffffffc);
            v21 = v20 + 8;
            v22 = *(uint32_u *)v21;
            *(uint32_u *)v21 = v22 - 1;
            if (v22 == 1) {
                v23 = *(ptr_u *)&g_14251f348;
                VCALL(v23, 12)(v23, v20) /* likely */;
            }
            v5 = (struct s_1413934b0_35 *)v5->f0x18_64;
        } while (v5 != NULL);
    continue_b22:
        v1 = (struct s_1413934b0_32 *)a1->f0x18_64;
        v2 = v3 + 1;
        v3 = v2;
    } while (v2 < v1->f0x8_64);
    return;
}
