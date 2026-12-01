/* sub_1414cb430 @ 0x1414cb430
 * 422 bytes, 26 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414cb485 sub_141537330
 *   0x1414cb4b7 sub_1414ccbb0
 *   0x1414cb510 sub_1414ccc20
 *   0x1414cb528 sub_1413c5580
 *   0x1414cb539 sub_1414e0210
 *   0x1414cb583 sub_1414ccc20
 *   0x1414cb59e sub_1413c5580
 *   0x1414cb5af sub_1414e0210
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414cb430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414cb430_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1414e0210_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb430_2) == 16, "");

struct s_1414cb430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb430_32) == 16, "");

struct s_1414cb430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb430_33) == 32, "");

struct s_1414cb430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb430_34) == 28, "");

struct s_1414cb430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb430_35) == 28, "");

struct s_1414e0210_1; /* likely: accessed elsewhere (types.h) */

struct s_1414cb430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414cb430_36) == 28, "");

// 0x1414cb430 sub_1414cb430 (422 bytes)
// likely: that there is no result (heuristic)
void sub_1414cb430(void *a1, void *a2, struct s_1414cb430_2 *a3, uint64_t a4)
{
    struct s_1414cb430_32 *v1, *v5, *v7;
    uint64_t v2, v3, v4, v6, v9, v10, v11, v14, v16;
    void *v8, *v12, *v13, *v15;
    struct s_1414cb430_34 *v17, *v20;
    struct s_1414cb430_36 *v18;
    uint32_t v19, v22;
    struct s_1414cb430_35 *v21;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        if (v1->f0x0_64 * 5 > (v2 << 2) + 4) {
            v3 = (v2 << 1) + 2;
            sub_141537330(a1, a2, v3);
        }
    } else {
        v4 = (uint32_t)(uint64_t)&v1->f0x8_64;
        sub_141537330(a1, a2, v4);
    }
    v5 = *(ptr_u *)a1;
    v6 = a4 & v5->f0x8_64;
    v5->f0x0_64 = v5->f0x0_64 + 1;
    v7 = *(ptr_u *)a1;
    v8 = (void *)v7 + (((v6 << 2) + 2 + v6) << 3);
    if (*(uint64_u *)v8 != -2) {
        v9 = v7->f0x8_64;
        v10 = v6;
        do {
            v10 = (v10 + 1) & v9;
            v11 = v10 * 40;
        } while (*(uint64_u *)((void *)v7 + v11 + 16) != -2);
        v12 = (void *)v7 + 16 + v11;
        v13 = v8 + 8;
        v14 = *(uint32_u *)(*(uint64_u *)v13 + 28) & v9;
        if (v14 != v6) {
            v15 = (void *)v7 + (((v14 << 2) + 2 + v14) << 3);
            while (*(uint64_u *)v15 != v6) {
                v16 = *(uint64_u *)v15;
                v15 = (void *)v7 + (((v16 << 2) + 2 + v16) << 3);
            }
            if (v12 != NULL) {
                sub_1414ccc20(v12, v8);
            }
            *(uint64_u *)v15 = v10;
            v17 = *(ptr_u *)a3->f0x0_64;
            v17->f0x18_32 = v17->f0x18_32 + 1;
            v18 = *(ptr_u *)v13;
            v19 = v18->f0x18_32;
            v18->f0x18_32 = v19 - 1;
            if (v19 == 1) {
                sub_1413c5580(v18);
            }
            *(ptr_u *)v13 = v17;
            sub_1414e0210(v8 + 16, a3->f0x8_64);
            *(uint64_u *)v8 = 0xffffffffffffffff;
        } else {
            if (v12 != NULL) {
                sub_1414ccc20(v12, v8);
            }
            v20 = *(ptr_u *)a3->f0x0_64;
            v20->f0x18_32 = v20->f0x18_32 + 1;
            v21 = *(ptr_u *)v13;
            v22 = v21->f0x18_32;
            v21->f0x18_32 = v22 - 1;
            if (v22 == 1) {
                sub_1413c5580(v21);
            }
            *(ptr_u *)v13 = v20;
            sub_1414e0210(v8 + 16, a3->f0x8_64);
            *(uint64_u *)v8 = v10;
        }
    } else {
        sub_1414ccbb0(v8, a3, 0xffffffffffffffff);
    }
    return;
}
