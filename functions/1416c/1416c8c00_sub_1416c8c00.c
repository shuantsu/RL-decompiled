/* sub_1416c8c00 @ 0x1416c8c00
 * 132 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c8c22 sub_1416c30b0
 *   0x1416c8c53 sub_1416c7e20
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c8c00(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c30b0_0; /* likely: accessed elsewhere (types.h) */

struct s_1416c30b0_1; /* likely: accessed elsewhere (types.h) */

struct s_1416c8c00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c8c00_32) == 40, "");

// 0x1416c8c00 sub_1416c8c00 (132 bytes)
// likely: the result (heuristic)
int32_t sub_1416c8c00(struct s_1416c30b0_0 *a1, struct s_1416c30b0_1 *a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1416c8c00_32 *v1;
    uint64_t v2, v3;
    void *v4;

    v1 = (struct s_1416c8c00_32 *)a6;
    v2 = sub_1416c30b0(a1, a2, a3, a4, a5, v1);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    if (a3 == 0) {
        v3 = v1->f0x18_64;
        if (v3 != v1->f0x20_64) {
            v4 = (void *)(v3 - 1);
            if (*(uint8_t *)v4 == 32) {
                v1->f0x18_64 = (uint64_t)v4;
            }
        }
    }
    if (v1->f0x18_64 == v1->f0x10_64) {
        if ((uint8_t)sub_1416c7e20(v1) == 0) {
            return 1;
        }
    }
    *(uint8_t *)v1->f0x18_64 = 0;
    v1->f0x18_64 = v1->f0x18_64 + 1;
    return 0;
}
