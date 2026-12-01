/* sub_141719d70 @ 0x141719d70
 * 438 bytes, 21 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141719daf sub_1417117f0
 *   0x141719db9 sub_141718920
 *   0x141719dce sub_1417117f0
 *   0x141719def sub_1417117f0
 *   0x141719df9 sub_141718920
 *   0x141719e12 sub_1417117f0
 *   0x141719e1c sub_141718920
 *   0x141719e31 sub_141716b50
 *   0x141719e44 sub_14170d780
 *   0x141719e4e sub_141718920
 *   0x141719ec0 sub_1417118f0
 *   0x141719ed4 sub_141711600
 *   0x141719ee8 sub_1417173e0
 *   0x141719ef9 sub_1417117f0
 *   0x141719f09 __security_check_cookie
 *   0x141719f20 sub_141711240
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206c7b0 "Missing IHDR before gAMA"
 *   0x14206c7d0 "Invalid gAMA after IDAT"
 *   0x14206c7e8 "Out of place gAMA chunk"
 *   0x14206c800 "Duplicate gAMA chunk"
 *   0x14206c818 "Incorrect gAMA chunk length"
 *   0x14206c838 "Ignoring gAMA chunk with out of range gamma"
 *   0x14206c868 "Ignoring incorrect gAMA value @1 when sRGB is also present"
 * interface:
 *   signature: void sub_141719d70(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141719d70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[348];
    uint32_t f0x2b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141719d70_0) == 696, "");

struct s_141719d70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141719d70_1) == 12, "");

// 0x141719d70 sub_141719d70 (438 bytes)
// likely: that there is no result (heuristic)
void sub_141719d70(struct s_141719d70_0 *a1, struct s_141719d70_1 *a2, uint32_t a3)
{
    uint8_t v1;
    bool v2;
    uint32_t v3;
    uint8_t local_138;
    uint8_t local_137;
    uint8_t local_136;
    uint8_t local_135;
    uint8_t local_128[256];

    v1 = a1->f0x154_32;
    if ((v1 & 1) == 0) {
        sub_141711240(a1, "Missing IHDR before gAMA") /* likely */;
        __trap("bp");
    }
    if ((v1 & 4) == 0) {
        if ((v1 & 2) != 0) {
            sub_1417117f0(a1, "Out of place gAMA chunk");
        }
        v2 = a2 == NULL;
        if (v2 || (a2->f0x8_32 & 0x801) != 1) {
            if (a3 == 4) {
                sub_141716b50(a1);
                sub_14170d780(a1, &local_138, 4);
                if ((uint32_t)sub_141718920(a1, 0) != 0) {
                    return;
                }
                v3 = ((((((uint32_t)local_138 << 8) + local_137) << 8) + local_136) << 8) + local_135;
                if (v3 > 0x7fffffff || (int32_t)v3 < 1) {
                    sub_1417117f0(a1, "Ignoring gAMA chunk with out of range gamma");
                } else if (v2 || (a2->f0x8_32 & 0x800) == 0 || v3 - 0xafc8 < 1001) {
                    a1->f0x2b4_32 = v3;
                    sub_1417173e0(a1, a2, v3);
                } else {
                    sub_1417118f0(local_128, 1, 5, v3);
                    sub_141711600(a1, local_128, "Ignoring incorrect gAMA value @1 when sRGB is also present");
                }
            } else {
                sub_1417117f0(a1, "Incorrect gAMA chunk length");
                sub_141718920(a1, a3);
            }
        } else {
            sub_1417117f0(a1, "Duplicate gAMA chunk");
            sub_141718920(a1, a3);
        }
    } else {
        sub_1417117f0(a1, "Invalid gAMA after IDAT");
        sub_141718920(a1, a3);
    }
    return;
}
