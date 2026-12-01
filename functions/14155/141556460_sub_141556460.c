/* sub_141556460 @ 0x141556460
 * 484 bytes, 22 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415564b6 sub_141613380
 *   0x1415564c1 sub_14165ad20
 *   0x1415564e8 sub_141613d70
 *   0x1415564fc (indirect)
 *   0x141556505 sub_141578b40
 *   0x141556524 sub_141650600
 *   0x14155652b sub_141650390
 *   0x14155655a sub_141543270
 *   0x141556590 sub_141625d40
 *   0x1415565c2 sub_1416413a0
 *   0x1415565e0 sub_141634f20
 *   0x1415565ee sub_141578b40
 *   0x14155660f sub_141613380
 *   0x14155661a sub_14165b0e0
 *   0x14155662a sub_1413c5580
 * structure: 10 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141556460(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141556460_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556460_2) == 24, "");

struct s_141578b40_0; /* likely: accessed elsewhere (types.h) */

struct s_141556460_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141556460_33 * */
    uint8_t _pad_0x18[408];
    uint64_t f0x1b0_64; /* struct s_141613d70_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556460_1) == 440, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141655ae0_1; /* likely: accessed elsewhere (types.h) */

struct s_141613d70_1; /* likely: accessed elsewhere (types.h) */

struct s_141556460_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556460_32) == 36, "");

struct s_141556460_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[504];
    uint64_t f0x1f8_64; /* struct s_141556460_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556460_33) == 512, "");

struct s_141625d40_0; /* likely: accessed elsewhere (types.h) */

struct s_141556460_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556460_34) == 92, "");

struct s_141556460_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141556460_35) == 28, "");

struct s_141634f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141634f20_16; /* likely: accessed elsewhere (types.h) */

// 0x141556460 sub_141556460 (484 bytes)
// likely: that there is no result (heuristic)
void sub_141556460(uint64_t a1, struct s_141556460_1 *a2, struct s_141556460_2 *a3, struct s_141578b40_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v10, v12, v13;
    bool v2, v7;
    struct s_141556460_35 *v3;
    struct s_141625d40_0 *v4;
    struct s_141556460_34 *v5;
    struct s_141613d70_1 *v6;
    void *v8;
    uint64_t v9;
    struct s_141556460_32 *v11;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint32_t local_30;
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = a3->f0x0_32 & 0x1f;
    if (v1 != 0) {
        v2 = v1 - 12 > 3;
        if (v2 || a3->f0x10_64 != 0) {
            if (a5 == 0) {
                sub_14165ad20(a2, sub_141613380(&local_50, 1063, a2));
                v3 = (struct s_141556460_35 *)local_48;
                goto L_b19;
            }
            if (v2) {
                v4 = (struct s_141625d40_0 *)a6;
                v5 = *(ptr_u *)(a2->f0x10_64 + 504);
                local_58 = (uint64_t)v5 + 64;
                v5->f0x58_32 = v5->f0x58_32 + 1;
                if (*(uint8_t *)sub_141625d40(v4, shadow_2, &local_58) != 0) {
                    v6 = (struct s_141613d70_1 *)a2->f0x1b0_64;
                    local_50 = 0;
                    v7 = sub_141634f20(sub_1416413a0(a2, a3), &local_58, v6, &local_50, 0) != 0;
                    sub_141578b40(a4, v7);
                    v3 = (struct s_141556460_35 *)local_58;
                    goto L_b19;
                }
                v3 = (struct s_141556460_35 *)local_58;
                goto L_b19;
            }
            sub_141613d70(local_40, a2->f0x1b0_64, a6);
            v8 = (void *)a3->f0x10_64;
            v9 = VCALL(v8, 6)(v8, local_40, 0) /* likely */;
            sub_141578b40(a4, (uint8_t)v9);
            v10 = local_30;
            if ((uint8_t)(v10 & 0x1f) >= 10) {
                if (((uint8_t)(v10 >> 9) & 1) == 0) {
                    sub_141650390(&local_30);
                } else {
                    sub_141650600(&local_30);
                }
            }
            v11 = (struct s_141556460_32 *)local_38;
            if (v11 == NULL || ((uint8_t)(uint64_t)v11 & 1) != 0) {
                return;
            }
            v12 = v11->f0x20_32;
            if ((v12 & 0x3fffff) == 0) {
                return;
            }
            v11->f0x20_32 = v12 - 1;
            sub_141543270(v11);
            return;
        }
    }
    sub_14165b0e0(a2, sub_141613380(&local_50, 1009, a2));
    v3 = (struct s_141556460_35 *)local_48;
L_b19:
    v13 = v3->f0x18_32;
    v3->f0x18_32 = v13 - 1;
    if (v13 != 1) {
        return;
    }
    sub_1413c5580(v3);
    return;
}
