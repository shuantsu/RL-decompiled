/* sub_14168a6b0 @ 0x14168a6b0
 * 279 bytes, 20 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14168a6eb (indirect)
 *   0x14168a773 (indirect)
 *   0x14168a78e sub_14168a7d0
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14168a6b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141689270_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_14168a6b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[524];
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168a6b0_0) == 536, "");

// 0x14168a6b0 sub_14168a6b0 (279 bytes)
// likely: the result (heuristic)
int8_t sub_14168a6b0(struct s_14168a6b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    uint64_t v2, v4;
    uint8_t v5;

    v1 = a1->f0x214_32;
    *(uint32_u *)(a1->f0x0_64 + 40) = 124;
    *(uint32_u *)(a1->f0x0_64 + 44) = v1;
    *(uint32_u *)(a1->f0x0_64 + 48) = a2;
    VCALL(a1, 1)(a1, 0xffffffff) /* likely */;
    v2 = v1;
    for (;;) {
        if ((int32_t)v2 > 191) {
            if ((uint32_t)(v2 - 208) > 7) {
                v3 = 3;
            } else if ((uint32_t)v2 == ((a2 + 1) & 7) + 208) {
                v3 = 3;
            } else if ((uint32_t)v2 == ((a2 + 2) & 7) + 208) {
                v3 = 3;
            } else if ((uint32_t)v2 == ((a2 - 1) & 7) + 208) {
                v3 = 2;
            } else if ((uint32_t)v2 == ((a2 - 2) & 7) + 208) {
                v3 = 2;
            } else {
                v3 = 1;
            }
        } else {
            v3 = 2;
        }
        *(uint32_u *)(a1->f0x0_64 + 40) = 99;
        *(uint32_u *)(a1->f0x0_64 + 44) = v2;
        *(uint32_u *)(a1->f0x0_64 + 48) = v3;
        VCALL(a1, 1)(a1, 4) /* likely */;
        if (v3 == 1) {
            a1->f0x214_32 = 0;
        } else {
            if (v3 == 2) {
                v4 = sub_14168a7d0(a1);
                if ((uint8_t)v4 == 0) {
                    v5 = 0;
                    break;
                }
                v2 = a1->f0x214_32;
                continue;
            }
            if (v3 != 3) continue;
        }
        return 1;
    }
    return v5;
}
