/* sub_14171b990 @ 0x14171b990
 * 634 bytes, 32 blocks, 148 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171ba17 sub_141716b50
 *   0x14171ba2a sub_14170d780
 *   0x14171ba79 sub_141716b50
 *   0x14171ba89 sub_14170d780
 *   0x14171bb0d sub_1417117f0
 *   0x14171bb3e sub_1417117f0
 *   0x14171bb5a sub_141716b50
 *   0x14171bb6a sub_14170d780
 *   0x14171bb83 sub_141718920
 *   0x14171bbb6 sub_141717d90
 *   0x14171bbd0 sub_1417117f0
 *   0x14171bbda sub_141718920
 *   0x14171bbea __security_check_cookie
 *   0x14171bc04 sub_141711240
 * structure: 12 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206cd68 "Missing IHDR before tRNS"
 *   0x14206cd88 "Invalid tRNS after IDAT"
 *   0x14206cda0 "Duplicate tRNS chunk"
 *   0x14206cdb8 "Incorrect tRNS chunk length"
 *   0x14206cdd8 "Missing PLTE before tRNS"
 *   0x14206cdf8 "Zero length tRNS chunk"
 *   0x14206ce10 "tRNS chunk not allowed with alpha channel"
 * interface:
 *   signature: void sub_14171b990(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171b990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[264];
    uint16_t f0x260_16;
    uint8_t _pad_0x262[6];
    uint16_t f0x268_16;
    uint8_t _pad_0x26a[5];
    uint8_t f0x26f_8;
    uint8_t _pad_0x270[154];
    uint16_t f0x30a_16;
    uint16_t f0x30c_16;
    uint16_t f0x30e_16;
    uint16_t f0x310_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171b990_0) == 786, "");

struct s_14171b990_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171b990_1) == 9, "");

// 0x14171b990 sub_14171b990 (634 bytes)
// likely: that there is no result (heuristic)
void sub_14171b990(struct s_14171b990_0 *a1, struct s_14171b990_1 *a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2, v3, v7, v8;
    void *v4, *v5, *v9, *v11, *v12;
    uint32_t v6, v10;
    uint8_t local_138;
    uint8_t local_137;
    uint8_t local_134;
    uint8_t local_133;
    uint8_t local_132;
    uint8_t local_131;
    uint8_t local_130;
    uint8_t local_12f;
    uint8_t local_128[256];

    v1 = a3;
    v2 = a1->f0x154_32;
    if ((v2 & 1) == 0) {
        sub_141711240(a1, "Missing IHDR before tRNS") /* likely */;
        __trap("bp");
    }
    if ((v2 & 4) == 0) {
        if (a2 == NULL || (a2->f0x8_8 & 0x10) == 0) {
            v3 = a1->f0x26f_8;
            if (v3 != 0) {
                if (v3 != 2) {
                    if (v3 != 3) {
                        v4 = (void *)"tRNS chunk not allowed with alpha channel";
                        sub_1417117f0(a1, v4);
                        sub_141718920(a1, v1);
                        return;
                    }
                    if ((v2 & 2) == 0) {
                        sub_1417117f0(a1, "Missing PLTE before tRNS");
                    }
                    if (a3 > a1->f0x260_16 || a3 > 256) {
                        v5 = (void *)"Incorrect tRNS chunk length";
                        sub_1417117f0(a1, v5);
                        sub_141718920(a1, v1);
                        return;
                    }
                    if (a3 != 0) {
                        sub_141716b50(a1);
                        sub_14170d780(a1, local_128, v1);
                        a1->f0x268_16 = a3;
                        goto L_b21;
                    }
                    sub_1417117f0(a1, "Zero length tRNS chunk");
                    v1 = 0;
                    sub_141718920(a1, v1);
                    return;
                }
                if (a3 == 6) {
                    sub_141716b50(a1);
                    sub_14170d780(a1, &local_134, v1);
                    v6 = local_134;
                    a1->f0x268_16 = 1;
                    v7 = local_131;
                    a1->f0x30a_16 = (uint16_t)(v6 << 8) + local_133;
                    v8 = local_12f;
                    a1->f0x30c_16 = (uint16_t)((uint32_t)local_132 << 8) + v7;
                    a1->f0x30e_16 = (uint16_t)((uint32_t)local_130 << 8) + v8;
                    goto L_b21;
                }
                v9 = (void *)"Incorrect tRNS chunk length";
            } else {
                if (a3 == 2) {
                    sub_141716b50(a1);
                    sub_14170d780(a1, &local_138, 2);
                    v10 = local_138;
                    a1->f0x268_16 = 1;
                    a1->f0x310_16 = (uint16_t)(v10 << 8) + local_137;
                    goto L_b21;
                }
                v9 = (void *)"Incorrect tRNS chunk length";
            }
            sub_1417117f0(a1, v9);
        } else {
            v11 = (void *)"Duplicate tRNS chunk";
            sub_1417117f0(a1, v11);
        }
    } else {
        v12 = (void *)"Invalid tRNS after IDAT";
        sub_1417117f0(a1, v12);
    }
    sub_141718920(a1, v1);
    return;
L_b21:
    if ((uint32_t)sub_141718920(a1, 0) == 0) {
        sub_141717d90(a1, a2, local_128, a1->f0x268_16, (void *)a1 + 776);
        return;
    }
    a1->f0x268_16 = 0;
    return;
}
