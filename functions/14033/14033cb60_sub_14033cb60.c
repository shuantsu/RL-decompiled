/* sub_14033cb60 @ 0x14033cb60
 * 206 bytes, 11 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033cb7e (indirect)
 *   0x14033cb8c sub_140324960
 *   0x14033cb9e (indirect)
 *   0x14033cbb4 sub_14033cb00
 *   0x14033cbd8 (indirect)
 *   0x14033cc1a sub_1403963c0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b5ab38 u"Unknown lock flag %i"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_14033cb60(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14033cb60_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[40];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14033cb60_0) == 80, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14033cb60 sub_14033cb60 (206 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_14033cb60(struct s_14033cb60_0 *a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    void *v5, *v6;

    if (a1->f0x38_64 == 0) {
        v1 = VCALL(a1, 2)(a1) /* likely */;
        v2 = (uint32_t)v1 * a1->f0xc_32;
        v3 = sub_140324960(v2, 8) /* likely */;
        v4 = a1->f0xc_32;
        a1->f0x38_64 = v3;
        if ((int32_t)((uint32_t)VCALL(a1, 2)(a1) /* likely */ * v4) >= 1) {
            sub_14033cb00(a1, a1->f0x38_64);
        }
    }
    if (((uint8_t)a2 & 2) == 0) {
        if (((uint8_t)a2 & 1) != 0) {
            v5 = (void *)a1->f0x38_64;
            a1->f0x40_32 = 1;
            return v5;
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unknown lock flag %i", a2) /* likely */;
    } else {
        v6 = (void *)a1->f0x48_64;
        a1->f0x40_32 = 2;
        if (v6 != NULL) {
            VCALL(v6, 16)(v6, a1, 0) /* likely */;
            return (void *)a1->f0x38_64;
        }
    }
    return (void *)a1->f0x38_64;
}
