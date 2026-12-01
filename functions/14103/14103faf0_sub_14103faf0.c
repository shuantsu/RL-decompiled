/* sub_14103faf0 @ 0x14103faf0
 * 168 bytes, 12 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103fb20 sub_14103f140
 *   0x14103fb32 sub_141039380
 *   0x14103fb83 sub_14103ef30
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14103faf0(i64 a0@rcx, i8 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103faf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14103faf0_34 * */
    uint8_t _pad_0x10[308];
    uint8_t f0x144_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103faf0_0) == 325, "");

struct s_14103faf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14103faf0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103faf0_32) == 16, "");

struct s_14103faf0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103faf0_33) == 86, "");

struct s_14103faf0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[340];
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103faf0_34) == 344, "");

// 0x14103faf0 sub_14103faf0 (168 bytes)
// likely: that there is no result (heuristic)
void sub_14103faf0(struct s_14103faf0_0 *a1, uint8_t a2, uint8_t a3)
{
    void *v1;
    bool v2;
    struct s_14103faf0_32 *v3, *v4;
    struct s_14103faf0_33 *v5;
    struct s_14103faf0_34 *v6;
    uint8_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_2_1; // in the caller's frame: entry sp + 25

    v1 = (void *)a1 + 168;
    shadow_2 = a2;
    shadow_2_1 = 0;
    v2 = a3 == 0;
    if (v2) {
        v3 = (struct s_14103faf0_32 *)sub_141039380(v1, a2, &shadow_2);
        v4 = shadow_2 != 0 ? v3 : NULL;
    } else {
        v4 = (struct s_14103faf0_32 *)sub_14103f140(v1, &shadow_2);
    }
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14103faf0_33 *)v4->f0x8_64;
    if ((uint8_t)(v5->f0x54_16 != 0) != a3) {
        a1->f0x144_8 = a1->f0x144_8 | 2;
    }
    v5->f0x54_16 = a3;
    if ((a1->f0x144_8 & 2) == 0) {
        return;
    }
    v6 = (struct s_14103faf0_34 *)a1->f0x8_64;
    if (v6 != NULL) {
        v6->f0x154_32 = 0x42ca0000;
    }
    if (!v2) {
        sub_14103ef30(v5);
    }
    return;
}
