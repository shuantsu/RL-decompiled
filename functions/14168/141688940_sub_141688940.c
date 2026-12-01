/* sub_141688940 @ 0x141688940
 * 208 bytes, 14 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141688978 (indirect)
 *   0x141688984 (indirect)
 *   0x1416889c2 (indirect)
 *   0x1416889db (indirect)
 *   0x1416889f5 (indirect)
 *   0x1416889fb sub_14168b060
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141688940(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141688940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[40];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[31];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[380];
    uint64_t f0x218_64; /* pointer */
    uint8_t _pad_0x220[24];
    uint64_t f0x238_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141688940_0) == 576, "");

// 0x141688940 sub_141688940 (208 bytes)
// likely: the result (heuristic)
int8_t sub_141688940(struct s_141688940_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x24_32;
    if (v1 - 205 > 1 || a1->f0x58_8 != 0) {
        if (v1 != 207) {
            if (v1 != 210) {
                *(uint32_u *)(a1->f0x0_64 + 40) = 21;
                *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x24_32;
                VCALL(a1, 0)(a1) /* likely */;
            }
        } else {
            a1->f0x24_32 = 210;
        }
    } else {
        if (a1->f0x98_32 < a1->f0x78_32) {
            *(uint32_u *)(a1->f0x0_64 + 40) = 69;
            VCALL(a1, 0)(a1) /* likely */;
        }
        VCALL(&a1->f0x218_64, 1)(a1) /* likely */;
        a1->f0x24_32 = 210;
    }
    v2 = *(uint8_t *)(a1->f0x238_64 + 33);
    for (; v2 == 0; v2 = *(uint8_t *)(a1->f0x238_64 + 33)) {
        if ((uint32_t)VCALL(&a1->f0x238_64, 0)(a1) /* likely */ == 0) {
            return 0;
        }
    }
    VCALL(&a1->f0x28_64, 6)(a1) /* likely */;
    sub_14168b060(a1);
    return 1;
}
