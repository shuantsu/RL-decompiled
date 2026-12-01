/* sub_1414f04f0 @ 0x1414f04f0
 * 502 bytes, 33 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f0586 (indirect)
 *   0x1414f05aa (indirect)
 *   0x1414f05da (indirect)
 *   0x1414f05f2 (indirect)
 *   0x1414f0612 sub_1413caf30
 *   0x1414f0629 sub_1414e77a0
 *   0x1414f064a (indirect)
 *   0x1414f065b (indirect)
 *   0x1414f0670 sub_141521f30
 *   0x1414f0680 sub_141522040
 *   0x1414f06ae (indirect)
 *   0x1414f06bb sub_141522040
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1414f04f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414f04f0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f04f0_3) == 12, "");

struct s_1414f04f0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f04f0_2) == 16, "");

struct s_1414f04f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_1414f04f0_35 * */
    uint64_t f0xe8_64; /* struct s_1414f04f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f04f0_0) == 240, "");

struct s_1414f04f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1414f04f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f04f0_32) == 104, "");

struct s_1414f04f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141521f30_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f04f0_33) == 32, "");

struct s_1414f04f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f04f0_34) == 110, "");

struct s_1414f04f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[2];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f04f0_35) == 120, "");

struct s_1414f04f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f04f0_36) == 16, "");

struct s_141521f30_1; /* likely: accessed elsewhere (types.h) */

struct s_1414f04f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f04f0_37) == 40, "");

// 0x1414f04f0 sub_1414f04f0 (502 bytes)
// likely: the result (heuristic)
int8_t sub_1414f04f0(struct s_1414f04f0_0 *a1, uint64_t a2, struct s_1414f04f0_2 *a3, struct s_1414f04f0_3 *a4)
{
    struct s_1414f04f0_32 *rax; // = rax at entry
    int32_t v1;
    uint64_t v2, v4, v13, v15;
    int64_t v3;
    uint32_t v5;
    struct s_1414f04f0_34 *v6;
    void *v7, *v11, *v12;
    struct s_1414f04f0_33 *v8;
    struct s_141521f30_1 *v9;
    struct s_1414f04f0_35 *v10, *v14;
    struct s_1414f04f0_37 *v16;

    if (a3 == NULL) {
        return 0;
    }
    if (a4 != NULL) {
        v1 = a4->f0x8_32 - 1;
        if (v1 < 0) {
            rax = (struct s_1414f04f0_32 *)(uint64_t)(uint32_t)v1;
        } else {
            v2 = (int64_t)v1 << 4;
            v3 = v1;
            do {
                v4 = a4->f0x0_64 + v2;
                v5 = *(uint32_u *)(v4 + 8) >> 31;
                if ((uint8_t)v5 == 0) {
                    v6 = *(ptr_u *)v4;
                    if (v6 == NULL) {
                        rax = (struct s_1414f04f0_32 *)(uint64_t)v5;
                        goto continue_b12;
                    }
                    v7 = (void *)v6 + ((uint64_t)v6->f0x6d_8 << 2);
                    rax = (struct s_1414f04f0_32 *)VCALL(v7, 1)(v7, v6) /* likely */;
                    if (rax == NULL) goto continue_b12;
                    v8 = (void *)rax + 8;
                } else {
                    rax = *(ptr_u *)v4;
                    v8 = (struct s_1414f04f0_33 *)(rax == NULL ? 0 : (uint64_t)rax + 32);
                }
                if (v8 == NULL) goto continue_b12;
                rax = (struct s_1414f04f0_32 *)VCALL(v8, 9)(v8, (void *)a1 + 232, a2, 0) /* likely */;
                if ((uint8_t)(uint64_t)rax == 0) goto continue_b12;
                if ((uint32_t)VCALL(v8, 2)(v8) /* likely */ - 2 > 3) {
                    sub_141522040(a3, (void *)v8 - 32);
                    return 1;
                }
                if ((uint32_t)VCALL(v8, 2)(v8) /* likely */ - 2 > 3) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_141521f30_1 *)v8->f0x18_64;
                }
                sub_141521f30(a3, v9);
                return 1;
            continue_b12:
                v3 = v3 - 1;
                v2 = v2 - 16;
            } while (v3 > -1);
        }
    }
    v10 = (struct s_1414f04f0_35 *)a1->f0xe0_64;
    if (v10 == NULL) {
        return 0;
    }
    v11 = (void *)v10 + ((uint64_t)v10->f0x6d_8 << 2);
    v12 = (void *)(VCALL(v11, 1)(v11) /* likely */ + 8);
    v13 = VCALL(v12, 9)(v12, (void *)a1 + 232, a2, 0) /* likely */;
    if ((uint8_t)v13 != 0) {
        v14 = (struct s_1414f04f0_35 *)a1->f0xe0_64;
        if (v14 == NULL) {
            v15 = 0;
        } else {
            v15 = v14->f0x70_64;
            if (v15 == 0) {
                v15 = sub_1413caf30(v14);
                v13 = v15;
            }
        }
        if (a3->f0x0_8 != 7 || a3->f0x8_64 != v15) {
            sub_1414e77a0(a3, /*out rax*/ &v13);
            a3->f0x0_8 = 7;
            a3->f0x8_64 = v15;
            if (v15 != 0) {
                *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
            }
        }
        return 1;
    }
    rax = (struct s_1414f04f0_32 *)a1->f0xe8_64;
    v16 = (struct s_1414f04f0_37 *)rax->f0x60_64;
    if (v16 != NULL) {
        rax = (struct s_1414f04f0_32 *)VCALL(&v16->f0x20_64, 9)((void *)v16 + 32, (void *)a1 + 232, a2, 0) /* likely */;
        if ((uint8_t)(uint64_t)rax != 0) {
            sub_141522040(a3, v16);
            return 1;
        }
    }
    return 0;
}
