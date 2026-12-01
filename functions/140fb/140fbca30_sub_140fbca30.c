/* sub_140fbca30 @ 0x140fbca30
 * 217 bytes, 17 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbca40 sub_141033820
 *   0x140fbca4f (indirect)
 *   0x140fbcac3 sub_140fbc880
 *   0x140fbcad4 sub_140fbc880
 *   0x140fbcae5 sub_140fbc880
 *   0x140fbcaf6 sub_140fbc880
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140fbca30(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_140fbca30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[112];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[56];
    uint8_t f0xcc_8;
    uint8_t f0xcd_8;
    uint8_t _pad_0xce[54];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbca30_0) == 264, "");

// 0x140fbca30 sub_140fbca30 (217 bytes)
// likely: the result (heuristic)
int8_t sub_140fbca30(struct s_140fbca30_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;

    if ((uint8_t)sub_141033820((void *)a1 + 160) != 0) {
        return 1;
    }
    if ((uint32_t)VCALL(a1, 15)(a1) /* likely */ == 10) {
        return 1;
    }
    v1 = a1->f0x104_32;
    v2 = v1 & 0xf00;
    if (v2 > 768) {
        if (((v2 - 3584) & 0xfffffeff) == 0) {
            return 1;
        }
    } else if ((uint8_t)v1 != 0 || v2 == 768) {
        return 1;
    }
    if ((a1->f0xcd_8 & 0xf) != 0) {
        return 1;
    }
    if (a1->f0x78_64 == 0) {
        return 1;
    }
    if (((uint64_t)a1->f0x90_32 & 0x38000000) != 0 || a1->f0x80_64 != 0 || (int8_t)a1->f0xcc_8 < 0) {
        return 1;
    }
    if ((uint8_t)sub_140fbc880(a1, 4) != 0) {
        return 1;
    }
    if ((uint8_t)sub_140fbc880(a1, 13) == 0) {
        if ((uint8_t)sub_140fbc880(a1, 15) == 0) {
            v3 = sub_140fbc880(a1, 14);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
        }
    }
    return 1;
}
