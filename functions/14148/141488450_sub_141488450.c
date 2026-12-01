/* sub_141488450 @ 0x141488450
 * 427 bytes, 19 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148847b sub_141488450
 *   0x14148849f sub_141488450
 *   0x1414884f1 sub_141486c50
 *   0x141488528 sub_141486c50
 *   0x14148859d sub_141486c50
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141488450(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141486cc0_0 (likely: the first parameter of 16 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141488450_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64; /* struct s_141488450_32 * */
    uint64_t f0x28_64; /* struct s_141488450_33 * */
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488450_3) == 56, "");

struct s_141488450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488450_32) == 56, "");

struct s_141488450_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint16_t f0x30_16;
    uint16_t f0x32_16;
    uint16_t f0x34_16;
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488450_33) == 56, "");

// 0x141488450 sub_141488450 (427 bytes)
// likely: the result (heuristic)
uint64_t sub_141488450(void *a1, uint64_t a2, uint64_t a3, struct s_141488450_3 *a4)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5, v6, v7, v8;
    void *v9;
    struct s_141488450_32 *v10;
    struct s_141488450_33 *v11, *v12;

    if (a4->f0x0_64 != 0) {
        v1 = a4->f0x20_64;
        if (v1 == 0) {
            v2 = 0;
        } else {
            v2 = sub_141488450(a1, a2, a3, v1) /* likely */;
            if (v2 != 0) {
                return v2;
            }
        }
        v3 = a4->f0x28_64;
        if (v3 != 0) {
            v2 = sub_141488450(a1, (uint32_t)a2, (uint32_t)a3, v3) /* likely */;
        }
        return v2;
    }
    v4 = a4->f0x34_16;
    if ((uint32_t)a2 > v4) {
        return 0;
    }
    v5 = a4->f0x36_16;
    if ((uint32_t)a3 > v5) {
        return 0;
    }
    v6 = v5 - (uint32_t)a3;
    v7 = v4 - (uint32_t)a2;
    v8 = *(uint32_u *)a1;
    if (v7 >= v8 || v6 >= v8) {
        v9 = a1 + 200;
        v10 = (struct s_141488450_32 *)sub_141486c50(v9, a4);
        a4->f0x20_64 = (uint64_t)v10;
        if (v7 <= v6) {
            v10->f0x32_16 = a4->f0x32_16 + (uint16_t)a3;
            *(uint16_u *)(a4->f0x20_64 + 54) = v6;
            if (v7 >= *(uint32_u *)a1) {
                v11 = (struct s_141488450_33 *)sub_141486c50(v9, a4);
                a4->f0x28_64 = (uint64_t)v11;
                v11->f0x20_64 = 0;
                *(uint16_u *)(a4->f0x28_64 + 48) = a4->f0x30_16 + (uint16_t)a2;
                *(uint16_u *)(a4->f0x28_64 + 52) = v7;
                *(uint16_u *)(a4->f0x28_64 + 54) = a3;
            }
        } else {
            v10->f0x30_16 = a4->f0x30_16 + (uint16_t)a2;
            *(uint16_u *)(a4->f0x20_64 + 52) = v7;
            if (v6 >= *(uint32_u *)a1) {
                v12 = (struct s_141488450_33 *)sub_141486c50(v9, a4);
                a4->f0x28_64 = (uint64_t)v12;
                v12->f0x20_64 = 0;
                *(uint16_u *)(a4->f0x28_64 + 50) = a4->f0x32_16 + (uint16_t)a3;
                *(uint16_u *)(a4->f0x28_64 + 54) = v6;
                *(uint16_u *)(a4->f0x28_64 + 52) = a2;
                a4->f0x34_16 = a2;
                a4->f0x36_16 = a3;
                return (uint64_t)a4;
            }
        }
    }
    a4->f0x34_16 = a2;
    a4->f0x36_16 = a3;
    return (uint64_t)a4;
}
