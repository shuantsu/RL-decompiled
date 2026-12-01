/* sub_1416410f0 @ 0x1416410f0
 * 187 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141641131 (indirect)
 *   0x141641143 sub_1416410f0
 *   0x141641151 sub_141616df0
 *   0x14164115c sub_14161a7b0
 *   0x141641174 (indirect)
 *   0x141641198 sub_14161a7b0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1416410f0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161f1e0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1416410f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1416410f0_32 * */
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint64_t f0x98_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416410f0_0) == 160, "");

struct s_1416410f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416410f0_32) == 64, "");

struct s_141616df0_0; /* likely: accessed elsewhere (types.h) */

struct s_141616df0_2; /* likely: accessed elsewhere (types.h) */

struct s_1416410f0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416410f0_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416410f0_33) == 32, "");

// 0x1416410f0 sub_1416410f0 (187 bytes)
// likely: the result (heuristic)
void *sub_1416410f0(struct s_1416410f0_0 *a1)
{
    void *v1, *v2;
    struct s_141616df0_0 *v3;
    struct s_1416410f0_33 *v4;

    if (a1->f0x98_64 != 0) {
        return (void *)a1->f0x98_64;
    }
    v1 = *(ptr_u *)(a1->f0x80_64 + 56);
    v2 = *(ptr_u *)v1;
    if (a1->f0x90_64 != 0) {
        v3 = (struct s_141616df0_0 *)VTCALL(v2, 10)(v1, 32, 0) /* likely */;
        if (v3 != NULL) {
            v3 = (struct s_141616df0_0 *)sub_141616df0(v3, a1, sub_1416410f0(a1->f0x90_64) /* likely */);
        }
        sub_14161a7b0((void *)a1 + 152, v3);
        return (void *)a1->f0x98_64;
    }
    v4 = (struct s_1416410f0_33 *)VTCALL(v2, 10)(v1, 32, 0) /* likely */;
    if (v4 != NULL) {
        v4->f0x0_64 = (uint64_t)a1;
        v4->f0x8_64 = 0;
        v4->f0x10_64 = 0;
        v4->f0x18_64 = 0;
    }
    sub_14161a7b0((void *)a1 + 152, v4);
    return (void *)a1->f0x98_64;
}
