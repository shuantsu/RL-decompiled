/* sub_1416c86d0 @ 0x1416c86d0
 * 268 bytes, 9 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416c86fc sub_1416c85f0
 *   0x1416c8730 (indirect)
 *   0x1416c8749 sub_1416c7ff0
 *   0x1416c8778 (indirect)
 *   0x1416c878b sub_1416c7ff0
 *   0x1416c879f sub_1416c7750
 *   0x1416c87ae (indirect)
 *   0x1416c87bb sub_1416c7d00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1416c86d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416c30b0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1416c86d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[112];
    uint64_t f0x80_64;
    uint8_t _pad_0x88[24];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[632];
    uint64_t f0x320_64;
    uint64_t f0x328_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c86d0_0) == 816, "");

struct s_1416c86d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[56];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c86d0_1) == 140, "");

// 0x1416c86d0 sub_1416c86d0 (268 bytes)
// likely: the result (heuristic)
int32_t sub_1416c86d0(struct s_1416c86d0_0 *a1, struct s_1416c86d0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v2, v4, v5;
    void *v3, *v6;

    if (a1->f0x80_64 == 0) {
        if (a1->f0xa0_64 != 0) {
            sub_1416c85f0(a1, a2, a3, a4);
        }
        return 1;
    }
    v1 = a3 + (int32_t)(a2->f0x88_32 << 1);
    v2 = (int32_t)((fn_t)a2->f0x40_64)(a2, v1) /* likely */ + v1;
    v3 = (void *)a1 + 776;
    v4 = sub_1416c7ff0(v3, a2, v1, v2);
    if (v4 != 0) {
        a1->f0x328_64 = a1->f0x320_64;
        v5 = a4 - (int32_t)(a2->f0x88_32 << 1);
        v6 = (void *)sub_1416c7ff0(v3, a2, ((fn_t)a2->f0x48_64)(a2, v2) /* likely */, v5);
        if (v6 != NULL) {
            sub_1416c7750(v6);
            ((fn_t)a1->f0x80_64)(a1->f0x8_64, v4, v6) /* likely */;
            sub_1416c7d00(v3);
            return 1;
        }
    }
    return 0;
}
