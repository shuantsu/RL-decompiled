/* sub_14148cdc0 @ 0x14148cdc0
 * 255 bytes, 14 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148cddf (indirect)
 *   0x14148ce06 (indirect)
 *   0x14148ce20 (indirect)
 *   0x14148ce33 (indirect)
 *   0x14148ce51 (indirect)
 *   0x14148ce60 (indirect)
 *   0x14148ce74 (indirect)
 *   0x14148cea8 sub_14144ea80
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14148cdc0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14148c4e0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14148cdc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_14148cdc0_32 * */
    uint8_t _pad_0x58[80];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[88];
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cdc0_0) == 272, "");

struct s_14148cdc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cdc0_32) == 64, "");

// 0x14148cdc0 sub_14148cdc0 (255 bytes)
// likely: that there is no result (heuristic)
void sub_14148cdc0(struct s_14148cdc0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v7, v9, v10, v11, v13, v15, v16;
    void *v2, *v3, *v5, *v6, *v8, *v12, *v14;

    v1 = a2;
    v2 = (void *)a1->f0x28_64;
    if (v2 != NULL) {
        if (VCALL(v2, 2)(v2) /* likely */ != 0) {
            v3 = (void *)a1->f0x28_64;
            v4 = *(uint64_u *)(a1->f0x50_64 + 56) + a1->f0xa8_64;
            if (v4 <= VCALL(v3, 1)(v3) /* likely */) {
                v5 = (void *)a1->f0x28_64;
                if (v1 + v4 >= VCALL(v5, 1)(v5) /* likely */) {
                    v6 = (void *)a1->f0x28_64;
                    v7 = VCALL(v6, 1)(v6) /* likely */;
                    v8 = (void *)a1->f0x28_64;
                    v9 = v7 - v4;
                    v10 = v9 < v1 ? v9 : v1;
                    v11 = a1->f0x40_64 - v10 + v1;
                    if (v11 <= VCALL(v8, 2)(v8) /* likely */) {
                        a1->f0x40_64 = v11;
                        a1->f0x108_64 = a1->f0x108_64 + (v1 - v10);
                        v1 = v10;
                    } else {
                        v12 = (void *)a1->f0x28_64;
                        v13 = VCALL(v12, 2)(v12) /* likely */;
                        v14 = (void *)a1->f0x28_64;
                        v1 = a1->f0x40_64 + v1 - v13;
                        v15 = VCALL(v14, 2)(v14) /* likely */;
                        a1->f0x108_64 = a1->f0x108_64 + v15;
                        a1->f0x40_64 = v15;
                    }
                }
            }
        }
    }
    if ((uint32_t)v1 != 0) {
        v16 = (uint32_t)v1;
        sub_14144ea80((void *)a1 + 112, v16);
        a1->f0x108_64 = a1->f0x108_64 + v16;
    }
    return;
}
