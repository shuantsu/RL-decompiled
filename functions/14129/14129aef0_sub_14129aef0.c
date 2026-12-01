/* sub_14129aef0 @ 0x14129aef0
 * 109 bytes, 6 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129af00 __chkstk
 *   0x14129af1b sub_141237f70
 *   0x14129af2f sub_1411e9d40
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14129aef0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14129aef0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14129aef0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129aef0_0) == 104, "");

struct s_141237f70_0; /* likely: accessed elsewhere (types.h) */

struct s_14129aef0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129aef0_32) == 40, "");

// 0x14129aef0 sub_14129aef0 (109 bytes)
// likely: the result (heuristic)
uint64_t sub_14129aef0(struct s_14129aef0_0 *a1, struct s_141237f70_0 *a2, uint64_t a3)
{
    struct s_14129aef0_32 *v1;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    __chkstk();
    v1 = (struct s_14129aef0_32 *)a1->f0x60_64;
    if (v1->f0x8_64 == 0) {
        return a3;
    }
    for (;;) {
        if ((uint32_t)sub_141237f70(a2, v1->f0x0_32) != 0) {
            sub_1411e9d40(v1->f0x8_64, 0, &shadow_2);
        }
        if (v1->f0x20_64 != 0) {
            v1 = (void *)v1 + 24;
        } else {
            break;
        }
    }
    return shadow_2;
}
