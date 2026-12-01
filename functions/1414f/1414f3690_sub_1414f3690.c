/* sub_1414f3690 @ 0x1414f3690
 * 265 bytes, 7 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414f36fb (indirect)
 *   0x1414f3727 (indirect)
 *   0x1414f3733 sub_141532de0
 *   0x1414f3743 sub_141532de0
 *   0x1414f376f sub_1414e77a0
 * structure: 3 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P1/P8(b) a callee-saved register reloaded from its save slot holds its entry value
 * interface:
 *   signature: void sub_1414f3690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm6}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414c8630_0 (likely: the first parameter of 58 functions, structs.tsv)
 */
struct s_1414f3690_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f3690_2) == 16, "");

struct s_1414f3690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_1414f3690_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f3690_0) == 240, "");

struct s_1414f3690_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f3690_1) == 40, "");

struct s_1414f3690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414f3690_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f3690_32) == 48, "");

struct s_1414f3690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f3690_33) == 32, "");

// 0x1414f3690 sub_1414f3690 (265 bytes)
// likely: that there is no result (heuristic)
void sub_1414f3690(struct s_1414f3690_0 *a1, struct s_1414f3690_1 *a2, struct s_1414f3690_2 *a3)
{
    uint128_t xmm6; // = xmm6 at entry
    uint64_t v1, v2, v5, v6;
    uint128_t v3, v4;
    uint8_t local_58[32];
    uint8_t local_38[32];
    uint128_t local_18;

    local_18 = xmm6;
    v1 = (uint64_t)local_58;
    v2 = 2;
    do {
        *(uint8_t *)v1 = 0;
        v1 = v1 + 32;
        v2 = v2 - 1;
    } while (v2 != 0);
    VCALL(&a2->f0x20_64, 11)((void *)a2 + 32, (void *)a1 + 232, *(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1344, local_58) /* likely */;
    VCALL(&a2->f0x20_64, 11)((void *)a2 + 32, (void *)a1 + 232, *(uint64_u *)(*(uint64_u *)(a1->f0xe8_64 + 40) + 24) + 1352, local_38) /* likely */;
    sub_141532de0(local_38, a1, /*out xmm0*/ &v3);
    sub_141532de0(local_58, a1, /*out xmm0*/ &v4);
    a3->f0x0_64 = v4;
    a3->f0x8_64 = v3;
    v5 = (uint64_t)&local_18;
    v6 = 2;
    do {
        v5 = v5 - 32;
        if (*(uint8_t *)v5 >= 5) {
            sub_1414e77a0(v5);
        }
        v6 = v6 - 1;
    } while (v6 != 0);
    return;
}
