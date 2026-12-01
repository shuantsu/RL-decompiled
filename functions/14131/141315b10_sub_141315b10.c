/* sub_141315b10 @ 0x141315b10
 * 235 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141315b2d __chkstk
 *   0x141315b4c sub_1411ab670
 *   0x141315b5a sub_1411f7d90
 *   0x141315b71 sub_1411f7dd0
 *   0x141315b88 sub_1411f7dd0
 *   0x141315b9f sub_1411f7dd0
 *   0x141315bb5 sub_1411f7980
 *   0x141315bd0 sub_141315a80
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141315b10(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141315a80_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141315b10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64; /* struct s_141315b10_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141315b10_0) == 256, "");

struct s_141315b10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411f7bf0_0 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141315b10_32) == 40, "");

struct s_1411f7bf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141315b10 sub_141315b10 (235 bytes)
// likely: the result (heuristic)
int32_t sub_141315b10(struct s_141315b10_0 *a1, uint8_t a2, uint64_t a3, uint64_t a4)
{
    struct s_141315b10_32 *v1;
    struct s_1411f7bf0_0 *v2;
    void *v3, *v4;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    __chkstk();
    v1 = (struct s_141315b10_32 *)a1->f0xf8_64;
    v2 = (struct s_1411f7bf0_0 *)v1->f0x18_64;
    if ((uint32_t)sub_1411f7d90(v2, sub_1411ab670(v1), 0) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1411f7dd0(v2, &shadow_1, 1) == 0) {
        return 0;
    }
    v3 = (void *)v1 + 40;
    if ((uint32_t)sub_1411f7dd0(v2, v3, a1->f0xe8_64) == 0) {
        return 0;
    }
    if (a3 != 0) {
        if ((uint32_t)sub_1411f7dd0(v2, a3, a4) == 0) {
            return 0;
        }
    }
    v4 = (void *)v1 + 262;
    if ((uint32_t)sub_1411f7980(v2, v4, 0) != 0) {
        if ((uint32_t)sub_141315a80(a1, v3, v4, v1->f0x20_64) != 0) {
            return 1;
        }
    }
    return 0;
}
