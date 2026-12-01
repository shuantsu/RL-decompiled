/* sub_141720970 @ 0x141720970
 * 471 bytes, 17 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417209b0 sub_14171e210
 *   0x1417209bd __security_check_cookie
 *   0x141720a16 sub_14171e140
 *   0x141720a29 sub_141716ad0
 *   0x141720aa8 sub_14171e140
 *   0x141720abb sub_141716ad0
 *   0x141720ace sub_14170d780
 *   0x141720b10 sub_141716ad0
 *   0x141720b1d __security_check_cookie
 *   0x141720b2f sub_1417117f0
 *   0x141720b3c __security_check_cookie
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206dd40 "Invalid number of transparent colors specified"
 *   0x14206dd70 "Ignoring attempt to write tRNS chunk out-of-range for bit_de..."
 *   0x14206ddb0 "Ignoring attempt to write 16-bit tRNS chunk when bit_depth i..."
 *   0x14206ddf0 "Can't write tRNS with an alpha channel"
 * interface:
 *   signature: void sub_141720970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141720970_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141720970_2) == 10, "");

struct s_141720970_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[596];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[8];
    uint16_t f0x260_16;
    uint8_t _pad_0x262[14];
    uint8_t f0x270_8;
    uint8_t _pad_0x271[575];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141720970_0) == 1204, "");

struct s_140008300_1; /* likely: accessed elsewhere (types.h) */

// 0x141720970 sub_141720970 (471 bytes)
// likely: that there is no result (heuristic)
void sub_141720970(struct s_141720970_0 *a1, struct s_140008300_1 *a2, struct s_141720970_2 *a3, int32_t a4, uint32_t a5)
{
    uint32_t v1, v9;
    void *v2;
    uint16_t v3, v4, v5, v8;
    uint8_t v6;
    uint64_t v7;
    uint8_t local_28;
    uint8_t local_27;
    uint8_t local_26;
    uint8_t local_25;
    uint8_t local_24;
    uint8_t local_23;
    uint8_t local_22;
    uint8_t local_21;
    uint8_t local_20;
    uint8_t local_1f;

    v1 = a5;
    if (v1 != 3) {
        if (v1 != 0) {
            if (v1 != 2) {
                v2 = (void *)"Can't write tRNS with an alpha channel";
                sub_1417117f0(a1, v2);
                return;
            }
            v3 = a3->f0x2_16;
            local_23 = v3;
            v4 = a3->f0x4_16;
            local_21 = v4;
            v5 = a3->f0x6_16;
            local_24 = (uint8_t)(v3 >> 8);
            v6 = a1->f0x270_8;
            local_22 = (uint8_t)(v4 >> 8);
            local_20 = (uint8_t)(v5 >> 8);
            local_1f = v5;
            if (v6 == 8 && ((uint8_t)(v5 >> 8) | (uint8_t)(v4 >> 8) | (uint8_t)(v3 >> 8)) != 0) {
                v2 = (void *)"Ignoring attempt to write 16-bit tRNS chunk when bit_depth is 8";
                sub_1417117f0(a1, v2);
                return;
            }
            sub_14171e140(a1, 0x74524e53, 6);
            sub_141716ad0(a1);
            v7 = 6;
        } else {
            v8 = a3->f0x8_16;
            if (v8 >= (int32_t)((uint32_t)1 << (a1->f0x270_8 & 0x1f))) {
                v2 = (void *)"Ignoring attempt to write tRNS chunk out-of-range for bit_depth";
                sub_1417117f0(a1, v2);
                return;
            }
            local_23 = v8;
            local_24 = (uint8_t)(v8 >> 8);
            sub_14171e140(a1, 0x74524e53, 2);
            sub_141716ad0(a1);
            v7 = 2;
        }
        sub_14170d780(a1, &local_24, v7);
        v9 = a1->f0x254_32;
        local_25 = v9;
        local_28 = (uint8_t)(v9 >> 24);
        local_27 = (uint8_t)(v9 >> 16);
        local_26 = (uint8_t)(v9 >> 8);
        a1->f0x4b0_32 = 130;
        sub_141716ad0(a1);
        return;
    }
    if (a4 >= 1 && a4 <= a1->f0x260_16) {
        sub_14171e210(a1, 0x74524e53, a2, (int64_t)a4);
        return;
    }
    v2 = (void *)"Invalid number of transparent colors specified";
    sub_1417117f0(a1, v2);
    return;
}
