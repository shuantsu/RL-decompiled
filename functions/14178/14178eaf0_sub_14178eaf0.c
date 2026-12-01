/* sub_14178eaf0 @ 0x14178eaf0
 * 431 bytes, 26 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178eb35 sub_14178f930
 *   0x14178eba8 sub_14177bcf0
 *   0x14178ebe1 sub_14177bcf0
 *   0x14178ec23 sub_14177bcf0
 *   0x14178ec86 sub_14178f930
 * structure: 14 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14178eaf0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141765c80_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14178eaf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[156];
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[16];
    uint64_t f0x158_64; /* pointer */
    uint64_t f0x160_64; /* pointer */
    uint64_t f0x168_64; /* pointer */
    uint8_t _pad_0x170[61];
    uint8_t f0x1ad_8;
    uint8_t _pad_0x1ae[3];
    uint8_t f0x1b1_8;
    uint8_t f0x1b2_8;
    uint8_t f0x1b3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178eaf0_0) == 436, "");

// 0x14178eaf0 sub_14178eaf0 (431 bytes)
// likely: the result (heuristic)
int8_t sub_14178eaf0(struct s_14178eaf0_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8, v10;
    uint64_t v4, v9;

    if (a1->f0x158_64 != 0 && a1->f0x1b1_8 != 0) {
        if (a1->f0x13c_32 != 0) {
            v1 = 0;
            do {
                sub_14178f930((void *)a1 + 120, a1->f0x158_64 + (uint64_t)v1 * 12);
                v2 = v1 + 1;
                v1 = v2;
            } while (v1 < a1->f0x13c_32);
        }
    }
    if (a1->f0x160_64 != 0) {
        if (a1->f0x1b2_8 != 0) {
            if (a1->f0x140_32 != 0) {
                v3 = 0;
                do {
                    v4 = (uint64_t)v3 * 12;
                    v5 = *(uint32_u *)(a1->f0x160_64 + v4);
                    if (a1->f0x94_32 == a1->f0x90_32) {
                        sub_14177bcf0((void *)a1 + 144, 1);
                    }
                    *(uint32_u *)(a1->f0x98_64 + ((uint64_t)a1->f0x94_32 << 2)) = v5;
                    a1->f0x94_32 = a1->f0x94_32 + 1;
                    v6 = *(uint32_u *)(a1->f0x160_64 + v4 + 4);
                    if (a1->f0x94_32 == a1->f0x90_32) {
                        sub_14177bcf0((void *)a1 + 144, 1);
                    }
                    *(uint32_u *)(a1->f0x98_64 + ((uint64_t)a1->f0x94_32 << 2)) = v6;
                    a1->f0x94_32 = a1->f0x94_32 + 1;
                    if (a1->f0x1ad_8 == 0) goto continue_b17;
                    v7 = *(uint32_u *)(a1->f0x160_64 + v4 + 8);
                    if (a1->f0x94_32 == a1->f0x90_32) {
                        sub_14177bcf0((void *)a1 + 144, 1);
                    }
                    *(uint32_u *)(a1->f0x98_64 + ((uint64_t)a1->f0x94_32 << 2)) = v7;
                    a1->f0x94_32 = a1->f0x94_32 + 1;
                continue_b17:
                    v8 = v3 + 1;
                    v3 = v8;
                } while (v3 < a1->f0x140_32);
            }
        }
    }
    if (a1->f0x168_64 != 0 && a1->f0x1b3_8 != 0) {
        if (a1->f0x144_32 != 0) {
            v9 = 0;
            do {
                sub_14178f930((void *)a1 + 168, a1->f0x168_64 + v9 * 12);
                v10 = (uint32_t)v9 + 1;
                v9 = v10;
            } while (v10 < a1->f0x144_32);
        }
    }
    return 1;
}
