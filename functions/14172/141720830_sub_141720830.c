/* sub_141720830 @ 0x141720830
 * 314 bytes, 8 blocks, 75 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417208cb sub_14171e140
 *   0x1417208de sub_141716ad0
 *   0x1417208f1 sub_14170d780
 *   0x141720933 sub_141716ad0
 *   0x141720940 __security_check_cookie
 *   0x141720952 sub_1417117f0
 *   0x14172095f __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206e0b8 "Invalid time specified for tIME chunk"
 * interface:
 *   signature: void sub_141720830(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141720830_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t f0x4_8;
    uint8_t f0x5_8;
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141720830_1) == 7, "");

struct s_141720830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[596];
    uint32_t f0x254_32;
    uint8_t _pad_0x258[600];
    uint32_t f0x4b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141720830_0) == 1204, "");

// 0x141720830 sub_141720830 (314 bytes)
// likely: that there is no result (heuristic)
void sub_141720830(struct s_141720830_0 *a1, struct s_141720830_1 *a2)
{
    uint8_t v1, v2, v3, v4;
    uint16_t v5;
    uint32_t v6;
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
    uint8_t local_1e;

    v1 = a2->f0x2_8;
    if ((uint8_t)(v1 - 1) > 11) {
        sub_1417117f0(a1, "Invalid time specified for tIME chunk");
        return;
    }
    v2 = a2->f0x3_8;
    if ((uint8_t)(v2 - 1) > 30) {
        sub_1417117f0(a1, "Invalid time specified for tIME chunk");
        return;
    }
    v3 = a2->f0x4_8;
    if (v3 <= 23) {
        v4 = a2->f0x6_8;
        if (v4 <= 60) {
            v5 = a2->f0x0_16;
            local_23 = v5;
            local_24 = (uint8_t)(v5 >> 8);
            local_1f = a2->f0x5_8;
            local_22 = v1;
            local_21 = v2;
            local_20 = v3;
            local_1e = v4;
            if (a1 == NULL) {
                return;
            }
            sub_14171e140(a1, 0x74494d45, 7);
            sub_141716ad0(a1);
            sub_14170d780(a1, &local_24, 7);
            v6 = a1->f0x254_32;
            local_25 = v6;
            local_28 = (uint8_t)(v6 >> 24);
            local_27 = (uint8_t)(v6 >> 16);
            local_26 = (uint8_t)(v6 >> 8);
            a1->f0x4b0_32 = 130;
            sub_141716ad0(a1);
            return;
        }
    }
    sub_1417117f0(a1, "Invalid time specified for tIME chunk");
    return;
}
