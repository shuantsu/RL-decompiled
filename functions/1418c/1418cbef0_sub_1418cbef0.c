/* sub_1418cbef0 @ 0x1418cbef0
 * 752 bytes, 35 blocks, 210 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a004e9
 * calls:
 *   0x1418cbf26 (indirect)
 *   0x1418cbf4d (indirect)
 *   0x1418cbf76 (indirect)
 *   0x1418cbfcf sub_141753c30
 *   0x1418cc03a (indirect)
 *   0x1418cc093 sub_141753c30
 *   0x1418cc0c6 sub_141753c30
 *   0x1418cc0ed (indirect)
 *   0x1418cc0f9 (indirect)
 *   0x1418cc10b (indirect)
 *   0x1418cc12a (indirect)
 *   0x1418cc13a (indirect)
 *   0x1418cc14c (indirect)
 *   0x1418cc15c (indirect)
 *   0x1418cc177 (indirect)
 *   0x1418cc190 sub_1418ce2b0
 *   0x1418cc19d (indirect)
 *   0x1418cc1b6 sub_1418ce610
 * structure: 17 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_1418cbef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418cbef0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cbef0_1) == 40, "");

struct s_1418cbef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[168];
    uint64_t f0x148_64;
    uint64_t f0x150_64;
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cbef0_0) == 352, "");

struct s_1418cbef0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* struct s_1418cbef0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cbef0_32) == 120, "");

struct s_1418cbef0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418cbef0_32 * */
    uint64_t f0x8_64; /* struct s_1418cbef0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cbef0_33) == 52, "");

struct s_1418cbef0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1418cbef0_33 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418cbef0_34) == 60, "");

// 0x1418cbef0 sub_1418cbef0 (752 bytes)
// likely: the result (heuristic)
void *sub_1418cbef0(struct s_1418cbef0_0 *a1, struct s_1418cbef0_1 *a2, void *a3, void *a4)
{
    struct s_1418cbef0_32 *v1;
    struct s_1418cbef0_33 *v2;
    void *v3, *v12, *v13, *v14, *v16, *v18;
    uint64_t v4, v6, v7, v8, v19, v20, v21, v22, v23;
    uint8_t v5;
    struct s_1418cbef0_34 *v9;
    uint32_t v10, v11, v15, v17;
    uint64_t local_38;

    local_38 = 0xfffffffffffffffe;
    v1 = (struct s_1418cbef0_32 *)VCALL(a3, 9)(a3) /* likely */;
    v2 = (struct s_1418cbef0_33 *)v1->f0x70_64;
    if (v2 == NULL) {
        v3 = *(ptr_u *)&g_1425578d0;
        v2 = (struct s_1418cbef0_33 *)VCALL(v3, 2)(v3, (uint32_t)((uint64_t)v2 + 56), (uint32_t)((uint64_t)v2 + 109)) /* likely */;
        if (v2 != NULL) {
            v4 = a1->f0x90_64 - a1->f0x88_64;
            v5 = (uint8_t)VCALL(v1, 80)(v1) /* likely */ != 0 ? (uint32_t)0 : 2;
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_64 = 0;
            v2->f0x0_64 = (uint64_t)v1;
            v2->f0x8_64 = (uint64_t)v1;
            v2->f0x28_32 = (uint32_t)(v4 >> 3);
            v2->f0x2c_8 = v5;
            v2->f0x30_32 = 0;
        }
        v1->f0x70_64 = (uint64_t)v2;
        v6 = a1->f0x90_64;
        if (a1->f0x98_64 <= v6) {
            sub_141753c30((void *)a1 + 136, (uint32_t)(((int64_t)(v6 - a1->f0x88_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)a1->f0x90_64 = v2;
        a1->f0x90_64 = a1->f0x90_64 + 8;
    }
    v7 = a2->f0x20_64;
    if ((uint32_t)((v2->f0x18_64 - v2->f0x10_64) >> 3) == 0) {
        v8 = __clobbered_rdx;
        v9 = NULL;
    } else {
        v8 = v2->f0x10_64;
        v10 = 0;
        for (;;) {
            v9 = *(ptr_u *)(v8 + ((uint64_t)v10 << 3));
            if (v9->f0x30_64 == v7) break;
            v11 = v10 + 1;
            if (v11 >= (uint32_t)((v2->f0x18_64 - v8) >> 3)) {
                v9 = NULL;
                break;
            }
            v10 = v11;
        }
    }
    if (v9 != NULL) {
        if (v9->f0x8_64 != 0) {
            v12 = (void *)VCALL(a3, 122)(a3, v8, v7) /* likely */;
            if ((uint32_t)VCALL(v12, 120)(v12) /* likely */ == 1) {
                v13 = (void *)v9->f0x8_64;
                *(uint64_u *)a4 = *(uint64_u *)VCALL(v13, 118)(v13) /* likely */;
                return (void *)v9;
            }
            v14 = (void *)v9->f0x8_64;
            if ((uint32_t)VCALL(v14, 120)(v14) /* likely */ != 0) {
                v15 = 0;
                for (;;) {
                    v16 = *(ptr_u *)(VCALL(v14, 118)(v14) /* likely */ + ((uint64_t)v15 << 3));
                    if (VCALL(v16, 4)(v16) /* likely */ == (uint64_t)a3) {
                        *(ptr_u *)a4 = v16;
                        return (void *)v9;
                    }
                    v17 = v15 + 1;
                    if (v17 < (uint32_t)VCALL(v14, 120)(v14) /* likely */) {
                        v15 = v17;
                    } else {
                        break;
                    }
                }
            }
        }
    } else {
        v18 = *(ptr_u *)&g_1425578d0;
        v9 = (struct s_1418cbef0_34 *)VCALL(v18, 2)(v18, (uint32_t)((uint64_t)v9 + 64), (uint32_t)((uint64_t)v9 + 110)) /* likely */;
        if (v9 != NULL) {
            v19 = a2->f0x20_64;
            v20 = a2->f0x18_64;
            v9->f0x10_64 = 0;
            v9->f0x18_64 = 0;
            v9->f0x20_64 = 0;
            v9->f0x0_64 = (uint64_t)v2;
            v9->f0x8_64 = 0;
            v9->f0x28_64 = v20;
            v9->f0x30_64 = v19;
            v9->f0x38_32 = 0;
        }
        v21 = v2->f0x18_64;
        if (v2->f0x20_64 <= v21) {
            sub_141753c30((void *)v2 + 16, (uint32_t)(((int64_t)(v21 - v2->f0x10_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)v2->f0x18_64 = v9;
        v2->f0x18_64 = v2->f0x18_64 + 8;
        v22 = a1->f0x150_64;
        if (a1->f0x158_64 <= v22) {
            sub_141753c30((void *)a1 + 328, (uint32_t)(((int64_t)(v22 - a1->f0x148_64) >> 3 << 1) + 2));
        }
        *(ptr_u *)a1->f0x150_64 = v2;
        a1->f0x150_64 = a1->f0x150_64 + 8;
    }
    if ((uint32_t)VCALL(a3, 1)(a3) /* likely */ != 6) {
        if ((uint32_t)VCALL(a3, 1)(a3) /* likely */ != 7) {
            return (void *)v9;
        }
        v23 = sub_1418ce610(a1, a3, v9, a2, 0);
    } else {
        v23 = sub_1418ce2b0(a1, a3, v9, a2, 0);
    }
    *(uint64_u *)a4 = v23;
    return (void *)v9;
}
