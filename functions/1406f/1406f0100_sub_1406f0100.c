/* sub_1406f0100 @ 0x1406f0100
 * 324 bytes, 22 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f011c sub_1406bfa10
 *   0x1406f0174 sub_1406018a0
 *   0x1406f01bf sub_1402d7bd0
 *   0x1406f01de sub_140324c10
 *   0x1406f01f8 memset (import)
 *   0x1406f0209 sub_1406f1860
 *   0x1406f021e sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1406f0100(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1406f0100_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1406f0100_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406f0100_32 * */
    uint8_t _pad_0x58[536];
    uint64_t f0x270_64; /* struct s_1406f0100_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f0100_0) == 632, "");

struct s_1406f0100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406f0100_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f0100_32) == 136, "");

struct s_1406f0100_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[648];
    uint64_t f0x288_64; /* struct s_1406f0100_34 * */
    uint8_t _pad_0x290[144];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f0100_33) == 804, "");

struct s_1406f0100_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1406f0100_35 * */
    uint8_t _pad_0x58[640];
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f0100_34) == 732, "");

struct s_1406f0100_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1406f0100_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f0100_35) == 136, "");

// 0x1406f0100 sub_1406f0100 (324 bytes)
// likely: that there is no result (heuristic)
void sub_1406f0100(struct s_1406f0100_0 *a1)
{
    uint64_t v1, v7, v12, v13;
    struct s_1406f0100_32 *v2;
    struct s_1406f0100_33 *v3;
    uint8_t v4;
    struct s_1406f0100_34 *v5;
    int32_t v6, v9, v10, v11;
    struct s_1406f0100_35 *v8;
    uint64_t local_18;
    uint8_t local_10[8];

    if (a1 != NULL) {
        v1 = sub_1406bfa10();
        if (v1 == 0) {
            return;
        }
        v2 = (struct s_1406f0100_32 *)a1->f0x50_64;
        while (v2 != NULL) {
            if ((uint64_t)v2 == v1) {
                return;
            }
            v2 = (struct s_1406f0100_32 *)v2->f0x80_64;
        }
    }
    v3 = (struct s_1406f0100_33 *)a1->f0x270_64;
    v4 = (uint8_t)(v3->f0x320_32 >> 2) & 1;
    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    v5 = (struct s_1406f0100_34 *)v3->f0x288_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v7 = sub_1406018a0();
        if (v7 == 0) {
            v6 = v5->f0x2d8_32;
        } else {
            v8 = (struct s_1406f0100_35 *)v5->f0x50_64;
            if (v8 == NULL) {
                v6 = 0;
            } else {
                while ((uint64_t)v8 != v7) {
                    v8 = (struct s_1406f0100_35 *)v8->f0x80_64;
                    if (v8 == NULL) {
                        v6 = 0;
                        goto L_b12;
                    }
                }
                v6 = v5->f0x2d8_32;
            }
        }
    }
L_b12:
    v9 = *(uint32_u *)local_10 + v6;
    *(uint32_u *)local_10 = v9;
    v10 = *(uint32_u *)&local_10[4];
    if (v9 > v10) {
        v11 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 1);
        *(uint32_u *)&local_10[4] = v11;
        v12 = local_18;
        if (v12 != 0 || v11 >= 1) {
            local_18 = sub_140324c10(v12, (uint32_t)v11, 8) /* likely */;
        }
    }
    if (v6 >= 1) {
        memset(local_18, v4, (int64_t)v6) /* likely */;
    }
    sub_1406f1860(a1->f0x270_64, &local_18);
    *(uint64_u *)local_10 = 0;
    v13 = local_18;
    if (v13 == 0) {
        return;
    }
    sub_140324820(v13) /* likely */;
    return;
}
