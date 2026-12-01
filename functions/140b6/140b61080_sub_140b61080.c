/* sub_140b61080 @ 0x140b61080
 * 403 bytes, 33 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b6117a sub_1403c4d50
 *   0x140b6118f sub_140324820
 *   0x140b611bf sub_140b67170
 *   0x140b611d4 sub_140324820
 *   0x140b61203 sub_140324820
 * structure: 17 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140b61080(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b61080_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140b61080_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61080_2) == 16, "");

struct s_140b61080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_140b61080_33 * */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64; /* struct s_140b61080_32 * */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61080_0) == 140, "");

struct s_140b61080_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61080_32) == 52, "");

struct s_140b61080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61080_33) == 24, "");

struct s_140b61080_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61080_34) == 16, "");

struct s_140b61080_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b61080_35) == 16, "");

// 0x140b61080 sub_140b61080 (403 bytes)
// likely: the result (heuristic)
int32_t sub_140b61080(struct s_140b61080_0 *a1, uint32_t a2, struct s_140b61080_2 *a3, int32_t a4)
{
    struct s_140b61080_32 *v1;
    uint32_t v2, v6;
    int32_t v3, v7, v15;
    struct s_140b61080_33 *v4;
    int64_t v5, v9;
    void *v8;
    struct s_140b61080_34 *v10;
    uint64_t v11, v13, v14;
    struct s_140b61080_35 *v12;
    uint64_t local_28;
    uint64_t local_20;

    if ((int32_t)a1->f0x88_32 < 1) {
        return 0;
    }
    v1 = (struct s_140b61080_32 *)a1->f0x80_64;
    v2 = 0;
    for (;;) {
        if (v1->f0x0_32 != a2) goto continue_140b6113c;
        v3 = a1->f0x78_32;
        if (v3 < 1) goto continue_140b6113c;
        v4 = (struct s_140b61080_33 *)a1->f0x70_64;
        v5 = 0;
        do {
            if (v4->f0x8_32 != a2) goto continue_140b61130;
            if (v1->f0x20_8 == 3) {
                if (a4 < 0) {
                    if (v4->f0x10_8 != 1) {
                        v6 = 0;
                    } else {
                        v6 = v4->f0x14_32;
                    }
                } else {
                    v6 = a4;
                }
                v7 = v1->f0x30_32;
                if (v7 < 1) goto continue_140b61130;
                v8 = (void *)v1->f0x28_64;
                v9 = 0;
                for (;;) {
                    if (*(uint32_u *)v8 != v6) goto continue_140b61124;
                    v10 = (struct s_140b61080_34 *)sub_1403c4d50(v8 + 4, &local_28);
                    if ((void *)a3 != v10) {
                        v11 = a3->f0x0_64;
                        if (v11 != 0) {
                            sub_140324820(v11) /* likely */;
                        }
                        a3->f0x0_64 = v10->f0x0_64;
                        v10->f0x0_64 = 0;
                        a3->f0x8_32 = v10->f0x8_32;
                        a3->f0xc_32 = v10->f0xc_32;
                        v10->f0x8_64 = 0;
                    }
                    local_20 = 0;
                    goto L_b30;
                continue_140b61124:
                    v9 = v9 + 1;
                    if (v9 >= v7) goto continue_140b61130;
                    v8 = v8 + 12;
                }
            }
            v12 = (struct s_140b61080_35 *)sub_140b67170((void *)v4 + 16, &local_28);
            if ((void *)a3 != v12) {
                v13 = a3->f0x0_64;
                if (v13 != 0) {
                    sub_140324820(v13) /* likely */;
                }
                a3->f0x0_64 = v12->f0x0_64;
                v12->f0x0_64 = 0;
                a3->f0x8_32 = v12->f0x8_32;
                a3->f0xc_32 = v12->f0xc_32;
                v12->f0x8_64 = 0;
            }
            local_20 = 0;
        L_b30:
            v14 = local_28;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
            }
            return 1;
        continue_140b61130:
            v5 = v5 + 1;
            v4 = (void *)v4 + 40;
        } while (v5 < v3);
    continue_140b6113c:
        v15 = v2 + 1;
        if (v15 >= (int32_t)a1->f0x88_32) {
            return 0;
        }
        v1 = (void *)v1 + 88;
        v2 = v15;
    }
}
