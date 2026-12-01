/* sub_14155ff10 @ 0x14155ff10
 * 179 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155ff39 (indirect)
 *   0x14155ff44 sub_141616fd0
 *   0x14155ff66 sub_1415600e0
 *   0x14155ff79 sub_1413c5580
 *   0x14155ff99 sub_141650600
 *   0x14155ffae sub_141650390
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14155ff10(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420251b0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_1415600e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155ff10_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ff10_32) == 8, "");

struct s_141616fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_14161d740_2; /* likely: accessed elsewhere (types.h) */

struct s_14155ff10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ff10_33) == 28, "");

// 0x14155ff10 sub_14155ff10 (179 bytes)
// likely: the result (heuristic)
uint64_t sub_14155ff10(struct s_1415600e0_0 *a1, struct class_1420251b0 *a2, void *a3, uint64_t a4)
{
    struct s_14155ff10_32 *v1;
    struct s_141616fd0_0 *v2;
    uint64_t v3;
    struct s_14155ff10_33 *v4;
    uint32_t v5, v6;
    uint32_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = (struct s_14155ff10_32 *)a2->f0x28_64;
    VCALL(v1, 4)(v1, &shadow_1) /* likely */;
    v2 = (struct s_141616fd0_0 *)sub_141616fd0(&local_38, a2);
    v3 = sub_1415600e0(a1, &shadow_1, shadow_2, v1, v2, a4);
    v4 = (struct s_14155ff10_33 *)shadow_1;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_1413c5580(v4);
    }
    v6 = local_38;
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) != 0) {
            sub_141650600(&local_38);
            return v3;
        }
        sub_141650390(&local_38);
    }
    return v3;
}
