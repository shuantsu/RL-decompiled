/* sub_14171b3f0 @ 0x14171b3f0
 * 589 bytes, 32 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171b42f sub_1417117f0
 *   0x14171b439 sub_141718920
 *   0x14171b44e sub_1417117f0
 *   0x14171b46b sub_1417117f0
 *   0x14171b475 sub_141718920
 *   0x14171b48e sub_1417117f0
 *   0x14171b498 sub_141718920
 *   0x14171b4ad sub_141716b50
 *   0x14171b4c0 sub_14170d780
 *   0x14171b4ca sub_141718920
 *   0x14171b4eb sub_1417117f0
 *   0x14171b524 sub_1417118f0
 *   0x14171b538 sub_141711600
 *   0x14171b5e1 sub_1417117f0
 *   0x14171b610 sub_141717cc0
 *   0x14171b620 __security_check_cookie
 *   0x14171b637 sub_141711240
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206c868 "Ignoring incorrect gAMA value @1 when sRGB is also present"
 *   0x14206caa0 "Missing IHDR before sRGB"
 *   0x14206cac0 "Invalid sRGB after IDAT"
 *   0x14206cad8 "Out of place sRGB chunk"
 *   0x14206caf0 "Duplicate sRGB chunk"
 *   0x14206cb08 "Incorrect sRGB chunk length"
 *   0x14206cb28 "Unknown sRGB intent"
 *   0x14206cb40 "Ignoring incorrect cHRM value when sRGB is also present"
 * interface:
 *   signature: void sub_14171b3f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171b3f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[712];
    uint8_t f0x420_8;
    uint8_t _pad_0x421[1];
    uint8_t f0x422_8;
    uint8_t _pad_0x423[1];
    uint32_t f0x424_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171b3f0_0) == 1064, "");

struct s_14171b3f0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[43];
            uint32_t f0x34_32;
            uint8_t _pad_0x38[104];
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171b3f0_1) == 192, "");

// 0x14171b3f0 sub_14171b3f0 (589 bytes)
// likely: that there is no result (heuristic)
void sub_14171b3f0(struct s_14171b3f0_0 *a1, struct s_14171b3f0_1 *a2, uint32_t a3)
{
    uint8_t v1, v3, v5;
    bool v2;
    uint32_t v4;
    uint8_t local_138;
    uint8_t local_128[256];

    v1 = a1->f0x154_32;
    if ((v1 & 1) == 0) {
        sub_141711240(a1, "Missing IHDR before sRGB") /* likely */;
        __trap("bp");
    }
    if ((v1 & 4) == 0) {
        if ((v1 & 2) != 0) {
            sub_1417117f0(a1, "Out of place sRGB chunk");
        }
        v2 = a2 == NULL;
        if (v2 || (a2->f0x8_32 & 0x800) == 0) {
            if (a3 == 1) {
                sub_141716b50(a1);
                sub_14170d780(a1, &local_138, 1);
                if ((uint32_t)sub_141718920(a1, 0) != 0) {
                    return;
                }
                v3 = local_138;
                if (v3 < 4) {
                    if (!v2) {
                        if ((a2->f0x8_8 & 1) != 0) {
                            v4 = a2->f0x34_32;
                            if (v4 - 0xafc8 >= 1001) {
                                sub_1417118f0(local_128, 1, 5, v4);
                                sub_141711600(a1, local_128, "Ignoring incorrect gAMA value @1 when sRGB is also present");
                            }
                        }
                        if ((a2->f0x8_8 & 4) != 0) {
                            if (a2->f0xa0_32 - 0x763e > 2000 || a2->f0xa4_32 - 0x7c9c > 2000 || a2->f0xa8_32 - 0xf618 > 2000 || a2->f0xac_32 - 0x7d00 > 2000 || a2->f0xb0_32 - 0x7148 > 2000 || a2->f0xb4_32 - 0xe678 > 2000 || a2->f0xb8_32 - 0x36b0 > 2000 || a2->f0xbc_32 - 5000 >= 2001) {
                                sub_1417117f0(a1, "Ignoring incorrect cHRM value when sRGB is also present");
                            }
                        }
                    }
                    v5 = a1->f0x422_8;
                    a1->f0x420_8 = 1;
                    if (v5 == 0) {
                        a1->f0x424_32 = 0x5b8a1b38;
                        a1->f0x422_8 = 1;
                    }
                    sub_141717cc0(a1, a2, v3);
                } else {
                    sub_1417117f0(a1, "Unknown sRGB intent");
                }
            } else {
                sub_1417117f0(a1, "Incorrect sRGB chunk length");
                sub_141718920(a1, a3);
            }
        } else {
            sub_1417117f0(a1, "Duplicate sRGB chunk");
            sub_141718920(a1, a3);
        }
    } else {
        sub_1417117f0(a1, "Invalid sRGB after IDAT");
        sub_141718920(a1, a3);
    }
    return;
}
