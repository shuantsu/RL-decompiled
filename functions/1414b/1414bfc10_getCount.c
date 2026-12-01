/* getCount @ 0x1414bfc10
 * name: getCount (registration table, likely)
 * registered (likely) as "getCount" in the table at 0x142018490 (4 entries)
 * 136 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414bfc25 (indirect)
 *   0x1414bfc4c sub_141409220
 *   0x1414bfc60 sub_1414e77a0
 * tail calls:
 *   sub_14150d4a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x1420194b8 "TextSnapshot"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void getCount(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414bfc10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414bfc10_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_14150d4a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfc10_0) == 56, "");

struct s_1414bfc10_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414bfc10_32) == 12, "");

struct s_14150d4a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414bfc10 getCount (136 bytes)
// likely: that there is no result (heuristic)
void getCount(struct s_1414bfc10_0 *a1)
{
    void *v1, *v2;
    uint64_t v3, v4;
    struct s_1414bfc10_32 *v5;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextSnapshot") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 43) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "TextSnapshot") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if (v3 == 0) {
        return;
    }
    v4 = sub_141409220(v3 + 104);
    v5 = (struct s_1414bfc10_32 *)a1->f0x8_64;
    if (v5->f0x0_8 >= 5) {
        sub_1414e77a0(v5);
    }
    v5->f0x8_32 = v4;
    v5->f0x0_8 = 4;
    return;
}
