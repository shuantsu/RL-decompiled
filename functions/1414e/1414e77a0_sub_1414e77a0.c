/* sub_1414e77a0 @ 0x1414e77a0
 * 284 bytes, 24 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e7818 sub_14151f780
 *   0x1414e7841 sub_14151f780
 *   0x1414e7868 sub_1413ca3e0
 *   0x1414e787a (indirect)
 *   0x1414e78a6 sub_14151f780
 * tail calls:
 *   sub_1413c5580
 * structure: 13 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414e77a0(i64 a0@rcx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1414e77a0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414e77a0_32 * */
    uint64_t f0x10_64; /* struct s_1414e77a0_33 * */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e77a0_0) == 25, "");

struct s_1414e77a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e77a0_32) == 28, "");

struct s_1414e77a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e77a0_33) == 28, "");

// 0x1414e77a0 sub_1414e77a0 (284 bytes)
// likely: the result (heuristic)
uint64_t sub_1414e77a0(struct s_1414e77a0_0 *a1)
{
    uint32_t v1, v3, v5, v12, v15;
    struct s_1414e77a0_32 *v2, *v4, *v7, *v11;
    uint64_t v6, v9, v10;
    void *v8;
    uint8_t v13;
    struct s_1414e77a0_33 *v14;

    v1 = (uint32_t)a1->f0x0_8 - 5;
    if (v1 > 7) {
        return v1;
    }
    switch ((int64_t)(int32_t)v1) {
    case 0: case 6:
        v2 = (struct s_1414e77a0_32 *)a1->f0x8_64;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 != 1) {
            return (int32_t)v1;
        }
        return sub_1413c5580(v2);
    case 1: case 4:
        v4 = (struct s_1414e77a0_32 *)a1->f0x8_64;
        if (v4 == NULL) {
            return (int32_t)v1;
        }
        v5 = v4->f0x18_32;
        if ((v5 & 0x3ffffff) == 0) {
            v6 = v5;
        } else {
            v4->f0x18_32 = v5 - 1;
            v6 = sub_14151f780(v4);
        }
        break;
    case 2:
        v7 = (struct s_1414e77a0_32 *)a1->f0x8_64;
        if (v7 == NULL) {
            return (int32_t)v1;
        }
        v7->f0x0_32 = v7->f0x0_32 - 1;
        if ((int32_t)v7->f0x0_32 <= 0) {
            sub_1413ca3e0(v7);
            v8 = *(ptr_u *)&g_14251f348;
            v9 = VCALL(v8, 12)(v8, v7) /* likely */;
            a1->f0x8_64 = 0;
            return v9;
        }
        v6 = (int32_t)v1;
        break;
    case 3: case 7:
        if (a1->f0x8_64 == 0) {
            return (int32_t)v1;
        }
        if ((a1->f0x18_8 & 2) != 0) {
            v10 = (int32_t)v1;
        } else {
            v11 = (struct s_1414e77a0_32 *)a1->f0x8_64;
            if (v11 == NULL) {
                v10 = (int32_t)v1;
            } else {
                v12 = v11->f0x18_32;
                if ((v12 & 0x3ffffff) == 0) {
                    v10 = v12;
                } else {
                    v11->f0x18_32 = v12 - 1;
                    v10 = sub_14151f780(v11);
                }
            }
        }
        v13 = a1->f0x18_8 & 1;
        a1->f0x8_64 = 0;
        if (v13 == 0) {
            v14 = (struct s_1414e77a0_33 *)a1->f0x10_64;
            if (v14 != NULL) {
                v15 = v14->f0x18_32;
                if ((v15 & 0x3ffffff) == 0) {
                    v10 = v15;
                } else {
                    v14->f0x18_32 = v15 - 1;
                    v10 = sub_14151f780(v14);
                }
            }
        }
        a1->f0x10_64 = 0;
        return v10;
    case 5:
        return (int32_t)v1;
    default:
        __unreachable();
    }
    a1->f0x8_64 = 0;
    return v6;
}
