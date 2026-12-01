/* sub_1414d8df0 @ 0x1414d8df0
 * 527 bytes, 31 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d8e05 sub_1414e77a0
 *   0x1414d8e94 (indirect)
 *   0x1414d8eb3 (indirect)
 *   0x1414d8ef3 sub_1415245a0
 *   0x1414d8f1c sub_14151f780
 *   0x1414d8f58 sub_14151f780
 * tail calls:
 *   sub_1415245a0
 * structure: 15 ifs, 1 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414d8df0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d8df0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64; /* struct s_1414d8df0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8df0_0) == 25, "");

struct s_1414d8df0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[7];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64; /* struct s_1415245a0_1 * */
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64; /* struct s_1414d8df0_32 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8df0_1) == 25, "");

struct s_1414d8df0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8df0_32) == 40, "");

struct s_1414d8df0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1414d8df0_32 * */
    uint64_t f0x8_64; /* struct s_1415245a0_1 * */
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8df0_33) == 17, "");

struct s_1415245a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1414d8df0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8df0_34) == 28, "");

struct s_1414d8df0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d8df0_35) == 28, "");

// 0x1414d8df0 sub_1414d8df0 (527 bytes)
// likely: that there is no result (heuristic)
void sub_1414d8df0(struct s_1414d8df0_0 *a1, struct s_1414d8df0_1 *a2)
{
    uint32_t v1, v11, v13;
    struct s_1414d8df0_32 *v2, *v3, *v6, *v14, *v15, *v17;
    void *v4;
    struct s_1414d8df0_33 *v5;
    struct s_1415245a0_1 *v7;
    uint8_t v8, v9;
    struct s_1414d8df0_34 *v10;
    struct s_1414d8df0_35 *v12;
    struct s_1415245a0_1 *v16;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t local_18;

    if (a1->f0x0_8 >= 5) {
        sub_1414e77a0(a1);
    }
    a1->f0x0_8 = a2->f0x0_8;
    v1 = (uint32_t)a2->f0x0_8 - 2;
    if (v1 > 10) {
        return;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0:
        a1->f0x8_8 = a2->f0x8_8;
        return;
    case 1:
        a1->f0x8_64 = a2->f0x8_64;
        return;
    case 2:
        a1->f0x8_32 = a2->f0x8_32;
        return;
    case 3: case 9:
        v2 = (struct s_1414d8df0_32 *)a2->f0x8_64;
        a1->f0x8_64 = (uint64_t)v2;
        v2->f0x18_32 = v2->f0x18_32 + 1;
        return;
    case 4:
        v3 = (struct s_1414d8df0_32 *)a2->f0x8_64;
        if (v3 == NULL) {
            a1->f0x8_64 = 0;
            return;
        }
        if ((uint32_t)VCALL(&v3->f0x20_64, 2)((void *)v3 + 32, 0x140000000) /* likely */ != 23) goto L_b29;
        a1->f0x0_8 = 8;
        v4 = (void *)(a2->f0x8_64 + 32);
        v5 = (struct s_1414d8df0_33 *)VCALL(v4, 12)(v4, &local_28) /* likely */;
        a1->f0x18_8 = 0;
        v6 = (struct s_1414d8df0_32 *)v5->f0x0_64;
        a1->f0x8_64 = (uint64_t)v6;
        if (v6 != NULL) {
            v6->f0x18_32 = (v6->f0x18_32 + 1) & 0x8fffffff;
        }
        a1->f0x10_64 = 0;
        v7 = (struct s_1415245a0_1 *)v5->f0x8_64;
        if (v7 != NULL) {
            sub_1415245a0((void *)a1 + 8, v7, v5->f0x10_8 & 1);
        }
        v8 = local_18;
        if ((v8 & 2) != 0) {
            v9 = v8;
        } else {
            v10 = (struct s_1414d8df0_34 *)local_28;
            if (v10 == NULL) {
                v9 = v8;
            } else {
                v11 = v10->f0x18_32;
                if ((v11 & 0x3ffffff) == 0) {
                    v9 = v8;
                } else {
                    v10->f0x18_32 = v11 - 1;
                    sub_14151f780(v10);
                    v9 = local_18;
                }
            }
        }
        local_28 = 0;
        if ((v9 & 1) == 0) {
            v12 = (struct s_1414d8df0_35 *)local_20;
            if (v12 != NULL) {
                v13 = v12->f0x18_32;
                if ((v13 & 0x3ffffff) != 0) {
                    v12->f0x18_32 = v13 - 1;
                    sub_14151f780(v12);
                    return;
                }
            }
        }
        break;
    case 5:
        v14 = (struct s_1414d8df0_32 *)a2->f0x8_64;
        a1->f0x8_64 = (uint64_t)v14;
        if (v14 != NULL) {
            v14->f0x0_32 = v14->f0x0_32 + 1;
            return;
        }
        break;
    case 6: case 10:
        a1->f0x18_8 = 0;
        v15 = (struct s_1414d8df0_32 *)a2->f0x8_64;
        a1->f0x8_64 = (uint64_t)v15;
        if (v15 != NULL) {
            v15->f0x18_32 = (v15->f0x18_32 + 1) & 0x8fffffff;
        }
        a1->f0x10_64 = 0;
        v16 = (struct s_1415245a0_1 *)a2->f0x10_64;
        if (v16 != NULL) {
            sub_1415245a0((void *)a1 + 8, v16, a2->f0x18_8 & 1); return;
        }
        break;
    case 7:
        goto L_b29;
    case 8:
        break;
    default:
        __unreachable();
    }
    return;
L_b29:
    v17 = (struct s_1414d8df0_32 *)a2->f0x8_64;
    a1->f0x8_64 = (uint64_t)v17;
    v17->f0x18_32 = (v17->f0x18_32 + 1) & 0x8fffffff;
    return;
}
