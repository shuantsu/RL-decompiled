/* sub_141688d80 @ 0x141688d80
 * 209 bytes, 18 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141688d92 sub_141688e60
 *   0x141688db3 (indirect)
 *   0x141688dbf (indirect)
 *   0x141688e47 (indirect)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141688d80(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_141688d80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[12];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[48];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[303];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[156];
    uint64_t f0x228_64; /* struct s_141688d80_32 * */
    uint8_t _pad_0x230[8];
    uint64_t f0x238_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141688d80_0) == 576, "");

struct s_141688d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141688d80_32) == 40, "");

// 0x141688d80 sub_141688d80 (209 bytes)
// likely: the result (heuristic)
uint64_t sub_141688d80(struct s_141688d80_0 *a1)
{
    void *v1, *v3, *v4;
    uint32_t v2, v7;
    uint64_t v5;
    int32_t v6;

    if (a1->f0x24_32 == 202) {
        sub_141688e60(a1);
        a1->f0x24_32 = 209;
    }
    if (a1->f0x24_32 == 209) {
        for (;;) {
            v1 = (void *)a1->f0x10_64;
            if (v1 != NULL) {
                VTCALL(v1, 0)(a1) /* likely */;
            }
            v2 = (uint32_t)VCALL(&a1->f0x238_64, 0)(a1) /* likely */;
            if (v2 == 0) {
                return 0;
            }
            if (v2 == 2) break;
            v3 = (void *)a1->f0x10_64;
            if (v3 == NULL || ((v2 - 1) & 0xfffffffd) != 0) continue;
            v4 = v3 + 8;
            *(uint32_u *)v4 = *(uint32_u *)v4 + 1;
            v5 = a1->f0x10_64 + 12;
            v6 = *(uint32_u *)v5;
            if (*(int32_u *)v4 >= v6) {
                *(uint32_u *)v5 = a1->f0x188_32 + v6;
            }
        }
        a1->f0x24_32 = 210;
    }
    v7 = a1->f0x24_32;
    if ((v7 == 210 || v7 == 207) && a1->f0x58_8 != 0) {
        return *(uint64_u *)(a1->f0x228_64 + 32);
    }
    *(uint32_u *)(a1->f0x0_64 + 40) = 21;
    *(uint32_u *)(a1->f0x0_64 + 44) = a1->f0x24_32;
    VCALL(a1, 0)(a1) /* likely */;
    return 0;
}
