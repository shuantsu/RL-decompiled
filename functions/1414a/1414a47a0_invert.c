/* invert @ 0x1414a47a0
 * name: invert (registration table, likely)
 * registered (likely) as "invert" in the table at 0x1420182c0 (13 entries)
 * 170 bytes, 8 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a47b5 (indirect)
 *   0x1414a47e9 sub_1414f5ee0
 *   0x1414a480a sub_1413646c0
 *   0x1414a4819 sub_1415247d0
 * tail calls:
 *   sub_14150d4a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201902c "Matrix"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * interface:
 *   signature: void invert(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a47a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414f5ee0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a47a0_0) == 56, "");

struct s_1414f5ee0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413646c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a47a0 invert (170 bytes)
// likely: that there is no result (heuristic)
void invert(struct s_1414a47a0_0 *a1)
{
    void *v1, *v2, *v3;
    struct s_1413646c0_0 *v4;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[32];

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Matrix") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ == 15) {
        v2 = (void *)a1->f0x10_64;
        v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
        if (v3 != NULL) {
            v4 = (struct s_1413646c0_0 *)sub_1414f5ee0(v3, local_28, a1->f0x30_64);
            local_48 = *(uint128_u *)v4;
            local_38 = *(uint128_u *)((void *)v4 + 16);
            sub_1413646c0(v4, &local_48);
            sub_1415247d0(v3, a1->f0x30_64, v4);
        }
        return;
    }
    sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "Matrix") /* likely */; return;
}
