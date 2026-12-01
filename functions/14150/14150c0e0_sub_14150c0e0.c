/* sub_14150c0e0 @ 0x14150c0e0
 * 239 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150c102 sub_1413751b0
 *   0x14150c130 sub_141374e20
 *   0x14150c156 sub_141533860
 *   0x14150c16f sub_141533860
 *   0x14150c183 sub_141374e20
 *   0x14150c191 sub_1413c5580
 *   0x14150c1b4 sub_1414e77a0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14150c0e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150c0e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c0e0_0) == 128, "");

struct s_141374e20_0; /* likely: accessed elsewhere (types.h) */

struct s_141533860_2; /* likely: accessed elsewhere (types.h) */

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_14150c0e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c0e0_32) == 28, "");

// 0x14150c0e0 sub_14150c0e0 (239 bytes)
// likely: that there is no result (heuristic)
void sub_14150c0e0(struct s_14150c0e0_0 *a1, struct s_141533860_2 *a2, struct s_141374e20_0 *a3, uint64_t a4)
{
    uint64_t v1, v2;
    struct s_141533860_0 *v3;
    struct s_14150c0e0_32 *v4;
    uint32_t v5;
    uint64_t local_48;
    uint8_t local_40;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1413751b0(a3);
    local_40 = 0;
    if (a1->f0x78_64 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        if ((uint32_t)v1 != 0) {
            sub_141374e20(a3, a4, 0xffffffffffffffff);
        }
        v3 = *(ptr_u *)(a1->f0x70_64 + (v2 << 3));
        if (v3 == NULL) {
            sub_141533860(&local_40, &local_48, a2, 0xffffffff, 0);
            v4 = (struct s_14150c0e0_32 *)local_48;
        } else {
            sub_141533860(v3, &shadow_0, a2, 0xffffffff, 0);
            v4 = (struct s_14150c0e0_32 *)shadow_0;
        }
        sub_141374e20(a3, v4->f0x0_64, 0xffffffffffffffff);
        v5 = v4->f0x18_32;
        v4->f0x18_32 = v5 - 1;
        if (v5 == 1) {
            sub_1413c5580(v4);
        }
        v1 = (uint32_t)v1 + 1;
        v2 = v1;
    } while (v2 < a1->f0x78_64);
    if (local_40 >= 5) {
        sub_1414e77a0(&local_40);
    }
    return;
}
