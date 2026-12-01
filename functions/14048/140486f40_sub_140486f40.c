/* sub_140486f40 @ 0x140486f40
 * 650 bytes, 45 blocks, 183 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140486f8f (indirect)
 *   0x140486fa5 (indirect)
 *   0x140486fcf (indirect)
 *   0x140486fec (indirect)
 *   0x14048702f (indirect)
 *   0x140487048 (indirect)
 *   0x14048707f (indirect)
 *   0x140487098 (indirect)
 *   0x1404870bf (indirect)
 *   0x1404870d8 (indirect)
 *   0x1404870ff (indirect)
 *   0x140487118 (indirect)
 *   0x14048713f (indirect)
 *   0x140487158 (indirect)
 *   0x140487169 sub_14038f7b0
 *   0x14048718f (indirect)
 *   0x1404871a8 (indirect)
 * structure: 19 ifs, 0 switches, 8 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1422b9dc0 g_1422b9dc0 read 4
 *   0x1422b9dc4 g_1422b9dc4 read 4
 * interface:
 *   signature: void sub_140486f40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rdi, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140486f40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140486f40_0) == 84, "");

struct s_140486f40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140486f40_1) == 8, "");

// 0x140486f40 sub_140486f40 (650 bytes)
// likely: that there is no result (heuristic)
void sub_140486f40(struct s_140486f40_0 *a1, struct s_140486f40_1 *a2)
{
    void *v1, *v4, *v8, *v11, *v14, *v17, *v20, *v23;
    int32_t v2, v3, v5, v6, v7, v9, v10, v12, v13, v15, v16, v18, v19, v21, v22, v24, v25;

    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, a2, 4) /* likely */;
    } else {
        v1 = (void *)a2 + 3;
        v2 = 3;
        do {
            VCALL(a1, 1)(a1, v1, 1) /* likely */;
            v3 = v2 - 1;
            v1 = v1 - 1;
            v2 = v3;
        } while (v2 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 4, 4) /* likely */;
    } else {
        v4 = (void *)a2 + 7;
        v5 = 3;
        do {
            VCALL(a1, 1)(a1, v4, 1) /* likely */;
            v6 = v5 - 1;
            v4 = v4 - 1;
            v5 = v6;
        } while (v5 > -1);
    }
    v7 = a2->f0x4_32;
    if (v7 < *(int32_u *)&g_1422b9dc0 || v7 > *(int32_u *)&g_1422b9dc4) {
        return;
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 8, 4) /* likely */;
    } else {
        v8 = (void *)a2 + 11;
        v9 = 3;
        do {
            VCALL(a1, 1)(a1, v8, 1) /* likely */;
            v10 = v9 - 1;
            v8 = v8 - 1;
            v9 = v10;
        } while (v9 > -1);
    }
    if ((int32_t)a2->f0x4_32 >= 10) {
        if (a1->f0x50_32 == 0) {
            VCALL(a1, 1)(a1, (void *)a2 + 12, 4) /* likely */;
        } else {
            v11 = (void *)a2 + 15;
            v12 = 3;
            do {
                VCALL(a1, 1)(a1, v11, 1) /* likely */;
                v13 = v12 - 1;
                v11 = v11 - 1;
                v12 = v13;
            } while (v12 > -1);
        }
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 16, 4) /* likely */;
    } else {
        v14 = (void *)a2 + 19;
        v15 = 3;
        do {
            VCALL(a1, 1)(a1, v14, 1) /* likely */;
            v16 = v15 - 1;
            v14 = v14 - 1;
            v15 = v16;
        } while (v15 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 20, 4) /* likely */;
    } else {
        v17 = (void *)a2 + 23;
        v18 = 3;
        do {
            VCALL(a1, 1)(a1, v17, 1) /* likely */;
            v19 = v18 - 1;
            v17 = v17 - 1;
            v18 = v19;
        } while (v18 > -1);
    }
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 24, 4) /* likely */;
    } else {
        v20 = (void *)a2 + 27;
        v21 = 3;
        do {
            VCALL(a1, 1)(a1, v20, 1) /* likely */;
            v22 = v21 - 1;
            v20 = v20 - 1;
            v21 = v22;
        } while (v21 > -1);
    }
    if ((int32_t)a2->f0x4_32 < 11) {
        return;
    }
    sub_14038f7b0(a1, (void *)a2 + 32);
    if (a1->f0x50_32 == 0) {
        VCALL(a1, 1)(a1, (void *)a2 + 48, 4) /* likely */;
    } else {
        v23 = (void *)a2 + 51;
        v24 = 3;
        do {
            VCALL(a1, 1)(a1, v23, 1) /* likely */;
            v25 = v24 - 1;
            v23 = v23 - 1;
            v24 = v25;
        } while (v24 > -1);
    }
    return;
}
