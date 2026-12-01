/* sub_140944f20 @ 0x140944f20
 * 511 bytes, 37 blocks, 154 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140944f5f (indirect)
 *   0x140944f75 (indirect)
 *   0x140944f9f (indirect)
 *   0x140944fb8 (indirect)
 *   0x140944fdf (indirect)
 *   0x140944ff8 (indirect)
 *   0x14094501f (indirect)
 *   0x14094503c (indirect)
 *   0x14094505f (indirect)
 *   0x140945078 (indirect)
 *   0x14094509f (indirect)
 *   0x1409450b8 (indirect)
 *   0x1409450ef (indirect)
 *   0x140945111 (indirect)
 * structure: 14 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140944f20(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140944f20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140944f20_0) == 84, "");

// 0x140944f20 sub_140944f20 (511 bytes)
// likely: the result; parameter a2; the types of 7 variables (heuristic)
struct s_140944f20_0 *sub_140944f20(struct s_140944f20_0 *a1, void *a2)
{
    void *v1, *v4, *v7, *v10, *v13, *v16, *v19;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12, v14, v15, v17, v18, v20, v21;

    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2, 4) /* likely */;
    } else {
        v1 = a2 + 3;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 4, 4) /* likely */;
    } else {
        v4 = a2 + 7;
        v5 = 3;
        do {
            VCALL(a1, 1)(a1, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 8, 4) /* likely */;
    } else {
        v7 = a2 + 11;
        v8 = 3;
        do {
            VCALL(a1, 1)(a1, v7, 1) /* likely */;
            v9 = v8 - 1;
            v7 = v7 - 1;
            v8 = v9;
        } while (v8 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 12, 4) /* likely */;
    } else {
        v10 = a2 + 15;
        v11 = 3;
        do {
            VCALL(a1, 1)(a1, v10, 1) /* likely */;
            v12 = v11 - 1;
            v10 = v10 - 1;
            v11 = v12;
        } while (v11 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 16, 4) /* likely */;
    } else {
        v13 = a2 + 19;
        v14 = 3;
        do {
            VCALL(a1, 1)(a1, v13, 1) /* likely */;
            v15 = v14 - 1;
            v13 = v13 - 1;
            v14 = v15;
        } while (v14 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 20, 4) /* likely */;
    } else {
        v16 = a2 + 23;
        v17 = 3;
        do {
            VCALL(a1, 1)(a1, v16, 1) /* likely */;
            v18 = v17 - 1;
            v16 = v16 - 1;
            v17 = v18;
        } while (v17 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2 + 24, 4) /* likely */;
        return a1;
    }
    v19 = a2 + 27;
    v20 = 3;
    do {
        VCALL(a1, 1)(a1, v19, 1) /* likely */;
        v21 = v20 - 1;
        v19 = v19 - 1;
        v20 = v21;
    } while (v20 > -1);
    return a1;
}
