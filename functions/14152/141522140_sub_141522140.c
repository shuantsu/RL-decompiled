/* sub_141522140 @ 0x141522140
 * 165 bytes, 15 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141522156 (indirect)
 *   0x141522167 (indirect)
 *   0x141522184 sub_1413caf30
 *   0x14152219e sub_1414e77a0
 *   0x1415221bc (indirect)
 *   0x1415221d5 sub_141522040
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141522140(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_141522140_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_141522140_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522140_1) == 32, "");

struct s_141522140_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522140_0) == 16, "");

struct s_141522140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141522140_32) == 120, "");

struct s_141522040_1; /* likely: accessed elsewhere (types.h) */

// 0x141522140 sub_141522140 (165 bytes)
// likely: that there is no result (heuristic)
void sub_141522140(struct s_141522140_0 *a1, struct s_141522140_1 *a2)
{
    uint64_t v1, v4;
    void *v2;
    struct s_141522040_1 *v3;
    struct s_141522140_32 *v5;

    v1 = VCALL(a2, 2)(a2) /* likely */;
    v2 = (void *)a2->f0x0_64;
    if ((uint32_t)v1 - 2 > 3) {
        if ((uint32_t)VTCALL(v2, 2)(a2) /* likely */ - 6 > 38) {
            v3 = NULL;
        } else {
            v3 = (void *)a2 - 32;
        }
        sub_141522040(a1, v3);
    } else {
        if ((uint32_t)VTCALL(v2, 2)(a2) /* likely */ - 2 > 3) {
            v4 = 0;
        } else {
            v5 = (struct s_141522140_32 *)a2->f0x18_64;
            if (v5 == NULL) {
                v4 = 0;
            } else {
                v4 = v5->f0x70_64;
                if (v4 == 0) {
                    v4 = sub_1413caf30(v5);
                }
            }
        }
        if (a1->f0x0_8 != 7 || a1->f0x8_64 != v4) {
            sub_1414e77a0(a1);
            a1->f0x0_8 = 7;
            a1->f0x8_64 = v4;
            if (v4 != 0) {
                *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
                return;
            }
        }
    }
    return;
}
