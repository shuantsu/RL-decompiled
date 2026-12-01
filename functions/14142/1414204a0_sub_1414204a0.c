/* sub_1414204a0 @ 0x1414204a0
 * 350 bytes, 17 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14142051a sub_14142b8a0
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414204a0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, xmm0}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_1414204a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[760];
    uint64_t f0x320_64;
    uint8_t _pad_0x328[16];
    uint64_t f0x338_64; /* pointer */
    uint8_t _pad_0x340[32];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[16];
    uint64_t f0x378_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414204a0_0) == 896, "");

// 0x1414204a0 sub_1414204a0 (350 bytes)
// likely: that there is no result (heuristic)
void sub_1414204a0(struct s_1414204a0_0 *a1)
{
    uint64_t r9; // = r9 at entry
    uint64_t v1, v2, v5, v6, v7, v9;
    uint8_t v3;
    void *v4;
    uint16_t v8;

    for (;;) {
        v1 = a1->f0x360_64;
        if (v1 == 0) break;
        v2 = 0;
        v3 = 1;
        do {
            v4 = (void *)(*(uint64_u *)(a1->f0x378_64 + (v2 >> 4 << 3)) + (uint64_t)((uint32_t)v2 & 0xf) * 28);
            if (*(uint32_u *)(v4 + 24) > a1->f0x24_32) {
                sub_14142b8a0(a1, v4);
                v3 = 0;
            }
            v2 = v2 + 1;
        } while (v2 < v1);
        if (v3 != 0) break;
        if (a1->f0x360_64 != 0) {
            v5 = 0;
            do {
                v6 = v5 + 1;
                *(uint32_u *)(*(uint64_u *)(a1->f0x378_64 + (v5 >> 4 << 3)) + (uint64_t)((uint32_t)v5 & 0xf) * 28 + 24) = 0;
                v5 = v6;
            } while (v5 < a1->f0x360_64);
        }
        if (a1->f0x320_64 == 0) {
            r9 = 0;
            continue;
        }
        r9 = 0;
        do {
            v7 = *(uint64_u *)(a1->f0x338_64 + (r9 >> 4 << 3)) + (uint64_t)((uint32_t)r9 & 0xf) * 20;
            v8 = *(uint16_u *)(v7 + 18);
            if (v8 != 0xffff) {
                v9 = *(uint64_u *)(a1->f0x378_64 + ((uint64_t)v8 >> 4 << 3)) + (uint64_t)((uint32_t)v8 & 0xf) * 28 + 24;
                *(uint32_u *)(v7 + 8) = *(uint32_u *)v9;
                *(uint32_u *)v9 = *(uint32_u *)v9 + 1;
            }
            r9 = r9 + 1;
        } while (r9 < a1->f0x320_64);
    }
    return;
}
