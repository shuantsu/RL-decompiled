/* sub_14146da80 @ 0x14146da80
 * 113 bytes, 6 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146daab (indirect)
 *   0x14146dab9 sub_14135f680
 *   0x14146dac4 sub_141498760
 *   0x14146dacc sub_1413cc2a0
 *   0x14146dad4 sub_14147aae0
 *   0x14146dadc sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14146da80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141384c90_1 (likely: the first parameter of 60 functions, structs.tsv)
 */
struct s_14146da80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_14146da80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146da80_0) == 232, "");

struct s_14146da80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146da80_32) == 224, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146da80 sub_14146da80 (113 bytes)
// likely: that there is no result (heuristic)
void sub_14146da80(struct s_14146da80_0 *a1, uint64_t a2)
{
    void *v1;
    struct s_14135f680_0 *v2;

    v1 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v1 != NULL) {
        v2 = (struct s_14135f680_0 *)VCALL(v1, 7)(v1) /* likely */;
        if (v2 != NULL) {
            sub_14135f680(v2);
            sub_141498760(v2, a2);
            sub_14147aae0(sub_1413cc2a0(a1));
            sub_14135f700(v2);
        }
    }
    return;
}
