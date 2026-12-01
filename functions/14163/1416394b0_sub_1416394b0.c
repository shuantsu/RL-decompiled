/* sub_1416394b0 @ 0x1416394b0
 * 312 bytes, 22 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416395c2 sub_141543270
 *   0x1416395d0 sub_1413c5580
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416394b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161d740_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1416394b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1416394b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416394b0_2) == 64, "");

struct s_1416394b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416394b0_32) == 32, "");

struct s_1416394b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416394b0_33) == 32, "");

struct s_1416394b0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_1416394b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416394b0_34) == 32, "");

struct s_1416394b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416394b0_35) == 64, "");

// 0x1416394b0 sub_1416394b0 (312 bytes)
// likely: the result (heuristic)
void *sub_1416394b0(void *a1, void *a2, struct s_1416394b0_2 *a3)
{
    struct s_1416394b0_32 *v1;
    bool v2;
    void *v3, *v10;
    struct s_1416394b0_33 *v4;
    uint64_t v5;
    int64_t v6, v8;
    struct s_1416394b0_34 *v7;
    struct s_1416394b0_35 *v9;
    uint32_t v11, v12;

    v1 = *(ptr_u *)a2;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = a3 == NULL;
    if (!v2) {
        a3->f0x20_32 = (a3->f0x20_32 + 1) & 0x8fbfffff;
    }
    v3 = *(ptr_u *)a1;
    if (v3 != NULL) {
        v4 = (struct s_1416394b0_33 *)a3->f0x38_64;
        v5 = (int64_t)(a3->f0x28_64 << 60) >> 60;
        v6 = (((v4->f0x1c_32 & 0xffffff) << 2) ^ (uint64_t)(v1->f0x1c_32 & 0xffffff) ^ (uint32_t)v5) & *(uint64_u *)(v3 + 8);
        v7 = v3 + (((v6 << 2) + 2 + v6) << 3);
        if (v7->f0x0_64 != -2 && v7->f0x8_64 == (uint64_t)v6) {
            v8 = v6;
            for (;;) {
                if (v7->f0x8_64 == (uint64_t)v6 && v7->f0x10_64 == (uint64_t)v1) {
                    v9 = (struct s_1416394b0_35 *)v7->f0x18_64;
                    if (v9->f0x38_64 == (uint64_t)v4 && (uint64_t)((int64_t)(v9->f0x28_64 << 60) >> 60) == v5) {
                        if (v8 < 0) break;
                        v10 = v3 + ((v8 + ((v8 + 1) << 2)) << 3);
                        goto L_b15;
                    }
                }
                v8 = v7->f0x0_64;
                if (v8 == -1) break;
                v7 = v3 + (((v8 << 2) + 2 + v8) << 3);
            }
        }
    }
    v10 = NULL;
L_b15:
    if (!v2 && ((uint8_t)(uint64_t)a3 & 1) == 0) {
        v11 = a3->f0x20_32;
        if ((v11 & 0x3fffff) != 0) {
            a3->f0x20_32 = v11 - 1;
            sub_141543270(a3);
        }
    }
    v12 = v1->f0x18_32;
    v1->f0x18_32 = v12 - 1;
    if (v12 == 1) {
        sub_1413c5580(v1);
    }
    return (void *)(v10 == NULL ? 0 : (uint64_t)v10 + 16);
}
