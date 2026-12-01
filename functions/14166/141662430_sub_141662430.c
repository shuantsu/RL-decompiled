/* sub_141662430 @ 0x141662430
 * 234 bytes, 10 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416624a8 sub_141622590
 *   0x1416624e4 sub_141650390
 *   0x1416624fd sub_141626760
 *   0x14166250f sub_141656cf0
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141662430(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141614d20_1 (likely: the first parameter of 78 functions, structs.tsv)
 */
struct s_141662430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141662430_32 * */
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662430_0) == 72, "");

struct s_141662430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141662430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662430_32) == 40, "");

struct s_141662430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141662430_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662430_33) == 48, "");

struct s_141662430_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141662430_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662430_34) == 48, "");

struct s_141662430_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64; /* struct s_141662430_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662430_35) == 536, "");

struct s_141662430_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141662430_36) == 208, "");

// 0x141662430 sub_141662430 (234 bytes)
// likely: that there is no result (heuristic)
void sub_141662430(struct s_141662430_0 *a1)
{
    void *v1, *v4, *v6, *v8;
    uint32_t v2, v5, v7;
    struct s_141662430_32 *v3;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)((a1->f0x40_64 << 5) + a1->f0x38_64 - 32);
    v2 = *(uint32_u *)v1 & 0x1f;
    if (v2 < 5 || v2 == 10) {
        if (*(uint8_t *)sub_141626760(v1, shadow_0, &shadow_1) != 0) {
            sub_141656cf0(v1, shadow_1);
        }
    } else {
        v3 = (struct s_141662430_32 *)a1->f0x0_64;
        local_20 = 0;
        local_28 = 8;
        v4 = (void *)a1->f0x38_64;
        local_18 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v3->f0x20_64 + 40) + 40) + 528) + 200);
        sub_141622590(v4 - 32 + (a1->f0x40_64 << 5), &local_28);
        v5 = local_28;
        if ((uint8_t)(v5 & 0x1f) < 10) {
            return;
        }
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390(&local_28);
            return;
        }
        v6 = (void *)local_20;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v7 - 1;
        if (v7 == 1) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v6) /* likely */; return;
        }
    }
    return;
}
