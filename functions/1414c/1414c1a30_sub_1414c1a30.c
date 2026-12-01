/* sub_1414c1a30 @ 0x1414c1a30
 * 158 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414c1a45 (indirect)
 *   0x1414c1a6b (indirect)
 *   0x1414c1a75 sub_141532a70
 *   0x1414c1a84 sub_1414e77a0
 *   0x1414c1aa1 sub_1414e77a0
 * tail calls:
 *   sub_14150d4a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a1c0 "Boolean"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void sub_1414c1a30(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414c1a30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414c1a30_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14150d4a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1a30_0) == 56, "");

struct s_141532a70_0; /* likely: accessed elsewhere (types.h) */

struct s_14150d4a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1414c1a30_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c1a30_32) == 9, "");

// 0x1414c1a30 sub_1414c1a30 (158 bytes)
// likely: that there is no result (heuristic)
void sub_1414c1a30(struct s_1414c1a30_0 *a1)
{
    void *v1, *v2, *v3;
    struct s_141532a70_0 *v4;
    uint64_t v5;
    struct s_1414c1a30_32 *v6;
    uint8_t local_28;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Boolean") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 10) {
        v2 = (void *)a1->f0x10_64;
        v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
        v4 = (struct s_141532a70_0 *)VCALL(v3, 4)(v3, &local_28) /* likely */;
        v5 = sub_141532a70(v4, a1->f0x30_64);
        v6 = (struct s_1414c1a30_32 *)a1->f0x8_64;
        sub_1414e77a0(v6);
        v6->f0x8_8 = v5;
        v6->f0x0_8 = 2;
        if (local_28 < 5) {
            return;
        }
        sub_1414e77a0(&local_28);
        return;
    }
    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Boolean") /* likely */; return;
}
