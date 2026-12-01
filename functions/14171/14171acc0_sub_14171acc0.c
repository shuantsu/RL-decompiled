/* sub_14171acc0 @ 0x14171acc0
 * 400 bytes, 21 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14171acf9 sub_1417117f0
 *   0x14171ad03 sub_141718920
 *   0x14171ad23 sub_1417117f0
 *   0x14171ad3d sub_1417117f0
 *   0x14171ad47 sub_141718920
 *   0x14171ad93 sub_141716b50
 *   0x14171ada3 sub_14170d780
 *   0x14171adad sub_141718920
 *   0x14171ae0e sub_141717940
 *   0x14171ae1f sub_1417117f0
 *   0x14171ae29 sub_141718920
 *   0x14171ae4a sub_141711240
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14206c8a8 "Missing IHDR before sBIT"
 *   0x14206c8c8 "Invalid sBIT after IDAT"
 *   0x14206c8e0 "Out of place sBIT chunk"
 *   0x14206c8f8 "Duplicate sBIT chunk"
 *   0x14206c910 "Incorrect sBIT chunk length"
 * interface:
 *   signature: void sub_14171acc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_14171acc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
    uint8_t _pad_0x158[279];
    uint8_t f0x26f_8;
    uint8_t _pad_0x270[3];
    uint8_t f0x273_8;
    uint8_t _pad_0x274[124];
    uint8_t f0x2f0_8;
    uint8_t f0x2f1_8;
    uint8_t f0x2f2_8;
    uint8_t f0x2f3_8;
    uint8_t f0x2f4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171acc0_0) == 757, "");

struct s_14171acc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14171acc0_1) == 9, "");

// 0x14171acc0 sub_14171acc0 (400 bytes)
// likely: that there is no result (heuristic)
void sub_14171acc0(struct s_14171acc0_0 *a1, struct s_14171acc0_1 *a2, uint32_t a3)
{
    uint8_t v1, v3, v4, v5;
    uint64_t v2;
    uint8_t shadow_3[4]; // in the caller's frame: entry sp + 32

    v1 = a1->f0x154_32;
    *(uint32_u *)shadow_3 = 0;
    if ((v1 & 1) == 0) {
        sub_141711240(a1, "Missing IHDR before sBIT") /* likely */;
        __trap("bp");
    }
    if ((v1 & 4) != 0) {
        sub_1417117f0(a1, "Invalid sBIT after IDAT");
        sub_141718920(a1, a3);
        return;
    }
    if ((v1 & 2) != 0) {
        sub_1417117f0(a1, "Out of place sBIT chunk");
    }
    if (a2 != NULL && (a2->f0x8_8 & 2) != 0) {
        sub_1417117f0(a1, "Duplicate sBIT chunk");
        sub_141718920(a1, a3);
        return;
    }
    if (a1->f0x26f_8 == 3) {
        v2 = 3;
    } else {
        v2 = a1->f0x273_8;
    }
    if (a3 != v2 || a3 > 4) {
        sub_1417117f0(a1, "Incorrect sBIT chunk length");
        sub_141718920(a1, a3);
    } else {
        sub_141716b50(a1);
        sub_14170d780(a1, shadow_3, v2);
        if ((uint32_t)sub_141718920(a1, 0) != 0) {
            return;
        }
        v3 = a1->f0x26f_8 & 2;
        v4 = *(uint8_t *)shadow_3;
        a1->f0x2f0_8 = v4;
        if (v3 == 0) {
            a1->f0x2f3_8 = v4;
            a1->f0x2f1_8 = v4;
            a1->f0x2f2_8 = v4;
            v5 = *(uint8_t *)&shadow_3[1];
        } else {
            a1->f0x2f1_8 = *(uint8_t *)&shadow_3[1];
            a1->f0x2f2_8 = *(uint8_t *)&shadow_3[2];
            v5 = *(uint8_t *)&shadow_3[3];
        }
        a1->f0x2f4_8 = v5;
        sub_141717940(a1, a2, (void *)a1 + 752);
    }
    return;
}
