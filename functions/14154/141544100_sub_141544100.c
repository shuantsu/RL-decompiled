/* sub_141544100 @ 0x141544100
 * 287 bytes, 15 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141544130 sub_141625540
 *   0x141544161 sub_141650600
 *   0x141544168 sub_141650390
 *   0x1415441a1 sub_14155e7b0
 *   0x1415441c6 sub_141650600
 *   0x1415441e8 sub_141613380
 *   0x1415441f3 sub_14165b0e0
 *   0x141544202 sub_1413c5580
 *   0x141544209 sub_141650390
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141544100(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141625540_0; /* likely: accessed elsewhere (types.h) */

struct s_14155e7b0_1; /* likely: accessed elsewhere (types.h) */

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141544100_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141544100_32) == 28, "");

// 0x141544100 sub_141544100 (287 bytes)
// likely: that there is no result (heuristic)
void sub_141544100(uint64_t a1, struct s_14155e7b0_1 *a2, struct s_141625540_0 *a3, struct s_141622670_0 *a4, uint32_t a5, uint64_t a6)
{
    struct s_141544100_32 *v1;
    uint32_t v2, v3, v4, v5, v7, v8;
    uint64_t v6;
    uint32_t local_58;
    uint8_t local_50[16];
    uint32_t local_40;
    uint64_t local_38;
    uint128_t local_30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    local_40 = 0;
    local_38 = 0;
    if (*(uint8_t *)sub_141625540(a3, shadow_1, &local_58) == 0) {
        sub_14165b0e0(a2, sub_141613380(local_50, 1034, a2));
        v1 = *(ptr_u *)&local_50[8];
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_1413c5580(v1);
        }
    } else {
        v3 = local_40;
        v4 = local_58;
        if ((uint8_t)(v3 & 0x1f) < 10) {
            v5 = v3;
        } else {
            if (((uint8_t)(v3 >> 9) & 1) == 0) {
                sub_141650390(&local_40);
            } else {
                sub_141650600(&local_40);
            }
            v5 = local_40;
        }
        v6 = a6;
        v7 = a5;
        local_40 = (v5 & 0xffffffe2) | 2;
        *(uint32_u *)local_50 = v4;
        local_30 = *(uint128_u *)local_50;
        sub_14155e7b0(a1, a2, &local_40, a4, v7, v6);
    }
    v8 = local_40;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) != 0) {
            sub_141650600(&local_40);
            return;
        }
        sub_141650390(&local_40);
    }
    return;
}
