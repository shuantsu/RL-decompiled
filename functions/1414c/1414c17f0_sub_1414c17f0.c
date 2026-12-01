/* sub_1414c17f0 @ 0x1414c17f0
 * 205 bytes, 11 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c1809 (indirect)
 *   0x1414c1837 (indirect)
 *   0x1414c184e sub_141533860
 *   0x1414c185f sub_1414e77a0
 *   0x1414c187f sub_1413c5580
 *   0x1414c1890 sub_1414e77a0
 * tail calls:
 *   sub_14150d4a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a1c0 "Boolean"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sub_1414c17f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c17f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c17f0_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14150d4a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c17f0_0) == 56, "");

struct s_14150d4a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c17f0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_1414c17f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c17f0_32) == 16, "");

struct s_1414c17f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c17f0_33) == 28, "");

// 0x1414c17f0 sub_1414c17f0 (205 bytes)
// likely: that there is no result (heuristic)
void sub_1414c17f0(struct s_1414c17f0_0 *a1)
{
    void *v1, *v2, *v4;
    struct s_14150d4a0_0 *v3;
    struct s_1414c17f0_32 *v5;
    struct s_1414c17f0_33 *v6;
    uint32_t v7;
    uint8_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Boolean") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 10) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Boolean") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (struct s_14150d4a0_0 *)a1->f0x30_64;
    v4 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    sub_141533860(VCALL(v4, 4)(v4, &local_28) /* likely */, &shadow_0, v3, 0xffffffff, 0);
    v5 = (struct s_1414c17f0_32 *)a1->f0x8_64;
    if (v5->f0x0_8 >= 5) {
        sub_1414e77a0(v5);
    }
    v6 = (struct s_1414c17f0_33 *)shadow_0;
    v5->f0x0_8 = 5;
    v5->f0x8_64 = (uint64_t)v6;
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7;
    if (v7 == 0) {
        sub_1413c5580(v6);
    }
    if (local_28 < 5) {
        return;
    }
    sub_1414e77a0(&local_28);
    return;
}
