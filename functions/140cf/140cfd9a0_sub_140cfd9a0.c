/* sub_140cfd9a0 @ 0x140cfd9a0
 * 169 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfd9e4 (indirect)
 *   0x140cfd9f4 sub_140cd8c80
 *   0x140cfda01 sub_1403378d0
 *   0x140cfda11 sub_140cfbe10
 *   0x140cfda32 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140cfd9a0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfd9a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cfd9a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403b9410_1 * */
    uint8_t _pad_0x48[40];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfd9a0_0) == 136, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140cfbe10_2; /* likely: accessed elsewhere (types.h) */

// 0x140cfd9a0 sub_140cfd9a0 (169 bytes)
// likely: the result (heuristic)
uint64_t sub_140cfd9a0(struct s_140cfd9a0_0 *a1, uint32_t a2, struct s_1403378d0_0 *a3)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_1403b9410_1 *v4;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t local_20[4];
    uint64_t local_18;

    local_28 = 0;
    *(uint32_u *)local_20 = 0;
    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        v1 = NULL;
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x70_64;
        if ((uint8_t)VCALL(v3, 12)(v3, a1->f0x80_64, a2, local_38) /* likely */ == 0) {
            v2 = 0;
        } else {
            v4 = (struct s_1403b9410_1 *)a1->f0x40_64;
            if (a3 == NULL) {
                a3 = (struct s_1403378d0_0 *)sub_140cd8c80();
            }
            v2 = sub_140cfbe10(v4, local_38, sub_1403378d0(a3, 0));
        }
        v1 = (void *)local_28;
    }
    if ((*(uint8_t *)local_20 & 0x40) != 0) {
        VCALL(v1, 2)(v1, local_38, local_18) /* likely */;
    }
    return v2;
}
