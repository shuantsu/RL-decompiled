/* sub_14171b850 @ 0x14171b850
 * 306 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171b893 sub_1417117f0
 *   0x14171b89d sub_141718920
 *   0x14171b8c0 sub_1417117f0
 *   0x14171b8ca sub_141718920
 *   0x14171b8df sub_141716b50
 *   0x14171b8f2 sub_14170d780
 *   0x14171b8fc sub_141718920
 *   0x14171b95b sub_141717d30
 *   0x14171b968 __security_check_cookie
 *   0x14171b97c sub_141711240
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x14206d2f0 "Out of place tIME chunk"
 *   0x14206d308 "Duplicate tIME chunk"
 *   0x14206d320 "Incorrect tIME chunk length"
 * interface:
 *   signature: void sub_14171b850(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171b850_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171b850_0) == 344, "");

struct s_14171b850_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171b850_1) == 12, "");

// 0x14171b850 sub_14171b850 (306 bytes)
// likely: that there is no result (heuristic)
void sub_14171b850(struct s_14171b850_0 *a1, struct s_14171b850_1 *a2, uint32_t a3)
{
    uint32_t v1, v2;
    uint16_t local_38;
    uint8_t local_36;
    uint8_t local_35;
    uint8_t local_34;
    uint8_t local_33;
    uint8_t local_32;
    uint8_t local_30;
    uint8_t local_2f;
    uint8_t local_2e;
    uint8_t local_2d;
    uint8_t local_2c;
    uint8_t local_2b;
    uint8_t local_2a;

    v1 = a1->f0x154_32;
    if (((uint8_t)v1 & 1) == 0) {
        sub_141711240(a1, "Out of place tIME chunk") /* likely */;
        __trap("bp");
    }
    if (a2 == NULL || (a2->f0x8_32 & 0x200) == 0) {
        if (((uint8_t)v1 & 4) != 0) {
            a1->f0x154_32 = v1 | 8;
        }
        if (a3 == 7) {
            sub_141716b50(a1);
            sub_14170d780(a1, &local_30, 7);
            if ((uint32_t)sub_141718920(a1, 0) == 0) {
                v2 = local_30;
                local_32 = local_2a;
                local_33 = local_2b;
                local_34 = local_2c;
                local_35 = local_2d;
                local_36 = local_2e;
                local_38 = (uint16_t)(v2 << 8) + local_2f;
                sub_141717d30(a1, a2, &local_38);
            }
        } else {
            sub_1417117f0(a1, "Incorrect tIME chunk length");
            sub_141718920(a1, a3);
        }
    } else {
        sub_1417117f0(a1, "Duplicate tIME chunk");
        sub_141718920(a1, a3);
    }
    return;
}
