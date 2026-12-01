/* sub_1411a57b0 @ 0x1411a57b0
 * 309 bytes, 18 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a57c4 __chkstk
 *   0x1411a57db sub_1411ec0e0
 *   0x1411a57f4 sub_1411ec540
 *   0x1411a5805 sub_1411ec790
 *   0x1411a5818 sub_1411ec020
 *   0x1411a5820 sub_1411ec540
 *   0x1411a582c sub_1411ec540
 *   0x1411a5849 sub_1411ec790
 *   0x1411a586f sub_1411ec770
 *   0x1411a5881 sub_1411ec0e0
 *   0x1411a5891 sub_1411ec2e0
 *   0x1411a58a3 sub_1411ec6d0
 *   0x1411a58ab sub_1411ec720
 *   0x1411a58b3 sub_1411ec2e0
 *   0x1411a58c5 sub_1411ec2e0
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f575f0 g_141f575f0 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1411a57b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411a2c50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1411a57b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1576];
    uint32_t f0x628_32;
    uint32_t f0x62c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a57b0_0) == 1584, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec020_0; /* likely: accessed elsewhere (types.h) */

struct s_1411a57b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a57b0_32) == 48, "");

struct s_1411a57b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a57b0_33) == 65, "");

struct s_1411ec0e0_16; /* likely: accessed elsewhere (types.h) */

// 0x1411a57b0 sub_1411a57b0 (309 bytes)
// likely: the result (heuristic)
uint64_t sub_1411a57b0(struct s_1411a57b0_0 *a1, void *a2, void *a3, struct s_1411ec790_0 *a4)
{
    struct s_1411ec020_0 *v1;
    int32_t v2, v5;
    uint32_t v3;
    struct s_1411a57b0_33 *v4;
    struct s_1411ec0e0_16 *v6;

    __chkstk();
    v1 = (struct s_1411ec020_0 *)sub_1411ec0e0(*(uint64_u *)a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((int32_t)sub_1411ec540(v1) >= 1) {
        do {
            if (*(uint32_u *)(sub_1411ec790(v1, 0) + 44) != 772) break;
            sub_1411ec020(v1, 0);
        } while ((int32_t)sub_1411ec540(v1) > 0);
    }
    v2 = (uint32_t)sub_1411ec540(a4) - 1;
    if (v2 >= 0) {
        v3 = v2;
        do {
            v4 = (struct s_1411a57b0_33 *)sub_1411ec790(a4, v3);
            if ((a1->f0x628_32 & v4->f0x24_32) == 0 && (a1->f0x62c_32 & *(uint32_u *)(g_141f575f0 + ((uint64_t)v4->f0x40_8 << 3))) == 0) {
                sub_1411ec770(v1, v4);
            }
            v5 = v3 - 1;
            v3 = v5;
        } while ((int32_t)v3 > -1);
    }
    v6 = (struct s_1411ec0e0_16 *)sub_1411ec0e0(v1);
    if (v6 == NULL) {
        sub_1411ec2e0(v1);
        v1 = NULL;
    } else {
        sub_1411ec2e0(*(uint64_u *)a3);
        *(ptr_u *)a3 = v6;
        sub_1411ec6d0(v6, sub_14119e190);
        sub_1411ec720(*(uint64_u *)a3);
        sub_1411ec2e0(*(uint64_u *)a2);
        *(ptr_u *)a2 = v1;
        v1 = (struct s_1411ec020_0 *)1;
    }
    return (uint64_t)v1;
}
