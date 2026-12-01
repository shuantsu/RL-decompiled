/* sub_141719320 @ 0x141719320
 * 492 bytes, 26 blocks, 116 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171935f sub_1417117f0
 *   0x141719369 sub_141718920
 *   0x141719379 __security_check_cookie
 *   0x14171940e sub_141716b50
 *   0x141719421 sub_14170d780
 *   0x14171945d sub_141718920
 *   0x141719470 sub_1417171f0
 *   0x1417194a8 sub_1417117f0
 *   0x1417194c8 sub_1417117f0
 *   0x1417194f3 sub_141711240
 *   0x141719500 sub_141711240
 *   0x141719506 sub_141711240
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206c690 "Missing IHDR before PLTE"
 *   0x14206c6b0 "Invalid PLTE after IDAT"
 *   0x14206c6c8 "Duplicate PLTE chunk"
 *   0x14206c6e0 "Ignoring PLTE chunk in grayscale PNG"
 *   0x14206c708 "Invalid palette chunk"
 *   0x14206c720 "Truncating incorrect tRNS chunk length"
 *   0x14206c748 "Truncating incorrect info tRNS chunk length"
 * interface:
 *   signature: void sub_141719320(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141719320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[272];
    uint16_t f0x268_16;
    uint8_t _pad_0x26a[5];
    uint8_t f0x26f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141719320_0) == 624, "");

struct s_141719320_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[25];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141719320_1) == 36, "");

// 0x141719320 sub_141719320 (492 bytes)
// likely: that there is no result (heuristic)
void sub_141719320(struct s_141719320_0 *a1, struct s_141719320_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint8_t v2;
    int32_t v3;
    uint64_t v4, v5;
    void *v6;
    uint8_t local_348;
    uint8_t local_347;
    uint8_t local_346;
    uint8_t local_338[2];
    uint8_t local_336[766];

    v1 = a1->f0x154_32;
    if (((uint8_t)v1 & 1) == 0) {
        sub_141711240(a1, "Missing IHDR before PLTE") /* likely */;
        __trap("bp");
    }
    if (((uint8_t)v1 & 4) == 0) {
        if (((uint8_t)v1 & 2) != 0) {
            sub_141711240(a1, "Duplicate PLTE chunk") /* likely */;
            __trap("bp");
        }
        v2 = a1->f0x26f_8;
        a1->f0x154_32 = v1 | 2;
        if ((v2 & 2) != 0) {
            if (a3 <= 768) {
                if (a3 == a3 / 3 * 3) {
                    v3 = (int32_t)a3 / 3;
                    if (v3 >= 1) {
                        v4 = (uint64_t)local_336;
                        v5 = (uint32_t)v3;
                        do {
                            sub_141716b50(a1);
                            sub_14170d780(a1, &local_348, 3);
                            *(uint8_t *)(v4 - 2) = local_348;
                            *(uint8_t *)(v4 - 1) = local_347;
                            *(uint8_t *)v4 = local_346;
                            v4 = v4 + 3;
                            v5 = v5 - 1;
                        } while (v5 != 0);
                    }
                    sub_141718920(a1, 0);
                    sub_1417171f0(a1, a2, local_338, (uint32_t)v3);
                    if (a1->f0x26f_8 != 3 || a2 == NULL || (a2->f0x8_8 & 0x10) == 0) {
                        return;
                    }
                    if (a1->f0x268_16 > (uint16_t)v3) {
                        sub_1417117f0(a1, "Truncating incorrect tRNS chunk length");
                        a1->f0x268_16 = v3;
                    }
                    if (a2->f0x22_16 <= (uint16_t)v3) {
                        return;
                    }
                    sub_1417117f0(a1, "Truncating incorrect info tRNS chunk length");
                    a2->f0x22_16 = v3;
                    return;
                }
            }
            if (v2 == 3) {
                sub_141711240(a1, "Invalid palette chunk") /* likely */;
                __trap("bp");
            }
            v6 = (void *)"Invalid palette chunk";
        } else {
            v6 = (void *)"Ignoring PLTE chunk in grayscale PNG";
        }
    } else {
        v6 = (void *)"Invalid PLTE after IDAT";
    }
    sub_1417117f0(a1, v6);
    sub_141718920(a1, a3);
    return;
}
