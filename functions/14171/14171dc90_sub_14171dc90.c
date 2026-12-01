/* sub_14171dc90 @ 0x14171dc90
 * 478 bytes, 16 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171dce0 sub_1417117f0
 *   0x14171dd00 sub_14171e140
 *   0x14171dd0f sub_141716ad0
 *   0x14171dd74 sub_1417117f0
 *   0x14171dd8c sub_14171e140
 *   0x14171dd9e sub_141716ad0
 *   0x14171ddcd sub_1417117f0
 *   0x14171ddec sub_14171e140
 *   0x14171ddfe sub_141716ad0
 *   0x14171de10 sub_14170d780
 *   0x14171de4d sub_141716ad0
 *   0x14171de59 __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206de18 "Invalid background palette index"
 *   0x14206de40 "Ignoring attempt to write 16-bit bKGD chunk when bit_depth i..."
 *   0x14206de80 "Ignoring attempt to write bKGD chunk out-of-range for bit_de..."
 * interface:
 *   signature: void sub_14171dc90(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171dc90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[596];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[8];
    uint16_t f0x260_16;
    uint8_t _pad_0x262[14];
    uint8_t f0x270_8;
    uint8_t _pad_0x271[439];
    uint8_t f0x428_8;
    uint8_t _pad_0x429[135];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171dc90_0) == 1204, "");

struct s_14171dc90_1 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171dc90_1) == 10, "");

// 0x14171dc90 sub_14171dc90 (478 bytes)
// likely: that there is no result (heuristic)
void sub_14171dc90(struct s_14171dc90_0 *a1, struct s_14171dc90_1 *a2, uint32_t a3)
{
    uint16_t v1, v3, v4, v5, v7;
    uint64_t v2;
    uint8_t v6;
    uint32_t v8;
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

    if (a3 != 3) {
        if (((uint8_t)a3 & 2) == 0) {
            v1 = a2->f0x8_16;
            if (v1 >= (int32_t)((uint32_t)1 << (a1->f0x270_8 & 0x1f))) {
                sub_1417117f0(a1, "Ignoring attempt to write bKGD chunk out-of-range for bit_depth");
                return;
            }
            local_23 = v1;
            local_24 = (uint8_t)(v1 >> 8);
            sub_14171e140(a1, 0x624b4744, 2);
            sub_141716ad0(a1);
            v2 = 2;
        } else {
            v3 = a2->f0x2_16;
            local_23 = v3;
            v4 = a2->f0x4_16;
            local_21 = v4;
            v5 = a2->f0x6_16;
            local_24 = (uint8_t)(v3 >> 8);
            v6 = a1->f0x270_8;
            local_22 = (uint8_t)(v4 >> 8);
            local_20 = (uint8_t)(v5 >> 8);
            local_1f = v5;
            if (v6 == 8 && ((uint8_t)(v5 >> 8) | (uint8_t)(v4 >> 8) | (uint8_t)(v3 >> 8)) != 0) {
                sub_1417117f0(a1, "Ignoring attempt to write 16-bit bKGD chunk when bit_depth is 8");
                return;
            }
            sub_14171e140(a1, 0x624b4744, 6);
            sub_141716ad0(a1);
            v2 = 6;
        }
    } else {
        v7 = a1->f0x260_16;
        if ((v7 != 0 || (a1->f0x428_8 & 1) == 0) && (uint16_t)a2->f0x0_8 >= v7) {
            sub_1417117f0(a1, "Invalid background palette index");
            return;
        }
        local_24 = a2->f0x0_8;
        sub_14171e140(a1, 0x624b4744, 1);
        sub_141716ad0(a1);
        v2 = 1;
    }
    sub_14170d780(a1, &local_24, v2);
    v8 = a1->f0x254_32;
    local_25 = v8;
    local_28 = (uint8_t)(v8 >> 24);
    local_27 = (uint8_t)(v8 >> 16);
    local_26 = (uint8_t)(v8 >> 8);
    a1->f0x4b0_32 = 130;
    sub_141716ad0(a1);
    return;
}
