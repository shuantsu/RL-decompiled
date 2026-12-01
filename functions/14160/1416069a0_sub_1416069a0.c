/* sub_1416069a0 @ 0x1416069a0
 * 285 bytes, 9 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416069ca sub_141613380
 *   0x1416069d5 sub_14165ad20
 *   0x1416069e9 sub_1413c5580
 *   0x141606a14 sub_14146b4b0
 *   0x141606a2e (indirect)
 *   0x141606a65 sub_14148d0b0
 *   0x141606a84 sub_14146c3f0
 *   0x141606a8c sub_14146db00
 *   0x141606a9b sub_141469450
 *   0x141606aaf (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1416069a0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416069a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1416069a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416069a0_0) == 48, "");

struct s_1416069a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1416069a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416069a0_2) == 104, "");

struct s_1416069a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416069a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416069a0_32) == 136, "");

struct s_1416069a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[936];
    uint8_t f0x3a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416069a0_33) == 937, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1416069a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416069a0_34) == 28, "");

struct s_1416069a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14148d0b0_0 * */
    uint8_t _pad_0xe8[20];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416069a0_35) == 256, "");

struct s_14148d0b0_0; /* likely: accessed elsewhere (types.h) */

// 0x1416069a0 sub_1416069a0 (285 bytes)
// likely: that there is no result (heuristic)
void sub_1416069a0(struct s_1416069a0_0 *a1, uint64_t a2, struct s_1416069a0_2 *a3, void *a4)
{
    struct s_1416069a0_32 *v1;
    struct s_1416069a0_35 *v2;
    void *v3, *v5, *v6;
    uint64_t v4;
    struct s_1416069a0_33 *v7;
    struct s_1416069a0_34 *v8;
    uint32_t v9;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_1416069a0_32 *)a1->f0x28_64;
    if (a3 != NULL) {
        if (*(uint8_t *)(v1->f0x80_64 + 936) == 0) {
            return;
        }
        v2 = (struct s_1416069a0_35 *)a3->f0x60_64;
        if ((uint8_t)sub_14146b4b0(v2) == 0) {
            v3 = *(ptr_u *)&g_14251f348;
            v4 = VCALL(v3, 15)(v3, v2) /* likely */;
            v5 = *(ptr_u *)a4;
            local_10 = v4;
            local_28 = 0;
            local_20 = 0;
            local_18 = 0;
            sub_14148d0b0(v2->f0xe0_64, *(uint64_u *)v5, 0xffffffffffffffff, 0, &local_28);
            v2->f0xfc_32 = v2->f0xfc_32 | 0x10000;
            if (local_20 != 0) {
                sub_14146c3f0(v2, &local_28);
            }
            sub_14146db00(v2);
            sub_141469450(local_28, local_20);
            v6 = *(ptr_u *)&g_14251f348;
            VCALL(v6, 12)(v6, local_28) /* likely */;
        }
    } else {
        v7 = (struct s_1416069a0_33 *)v1->f0x80_64;
        sub_14165ad20(v7, sub_141613380(&local_28, 1507, v7));
        v8 = (struct s_1416069a0_34 *)local_20;
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_1413c5580(v8);
            return;
        }
    }
    return;
}
