/* sub_141552690 @ 0x141552690
 * 348 bytes, 21 blocks, 96 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415526e2 sub_141613e50
 *   0x141552702 sub_141574870
 *   0x14155270d sub_14154f850
 *   0x141552738 (indirect)
 *   0x141552765 sub_141650600
 *   0x14155276c sub_141650390
 *   0x14155278f sub_141543270
 *   0x1415527b9 sub_141613380
 *   0x1415527c4 sub_14165b0e0
 *   0x1415527d4 sub_1413c5580
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141552690(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141552690_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141552690_32 * */
    uint8_t _pad_0x30[40];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552690_0) == 104, "");

struct s_141552690_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552690_2) == 24, "");

struct s_141552690_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141552690_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552690_32) == 136, "");

struct s_141552690_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552690_33) == 177, "");

struct s_14154f850_1; /* likely: accessed elsewhere (types.h) */

struct s_141552690_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552690_34) == 36, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141552690_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141552690_35) == 28, "");

// 0x141552690 sub_141552690 (348 bytes)
// likely: that there is no result (heuristic)
void sub_141552690(struct s_141552690_0 *a1, void *a2, struct s_141552690_2 *a3)
{
    struct s_141552690_33 *v1;
    uint32_t v2, v4, v8, v10;
    struct s_141552690_35 *v3;
    uint64_t v5, v6;
    void *v7;
    struct s_141552690_34 *v9;
    uint8_t local_48[8];
    uint64_t local_40;
    uint32_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)(a1->f0x28_64 + 128);
    v2 = a3->f0x0_32 & 0x1f;
    if (v2 == 0 || (v2 - 12 <= 3 && a3->f0x10_64 == 0)) {
        sub_14165b0e0(v1, sub_141613380(local_48, 1508, v1));
        v3 = (struct s_141552690_35 *)local_40;
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_1413c5580(v3);
            return;
        }
    } else {
        sub_141613e50(&local_38, v1, a3);
        local_38 = local_38 | 8;
        if (v1->f0xb0_8 == 0) {
            sub_14154f850(a2, *(uint64_u *)sub_141574870(a1, shadow_0, &local_38));
            v5 = a1->f0x60_64;
            if (v5 != 0) {
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(a1->f0x58_64 + (v6 << 3));
                    if (*(uint8_t *)VCALL(v7, 54)(v7, shadow_0, &local_38, *(uint64_u *)a2) /* likely */ == 0) break;
                    v6 = v6 + 1;
                } while (v6 < v5);
            }
        }
        v8 = local_28;
        if ((uint8_t)(v8 & 0x1f) >= 10) {
            if (((uint8_t)(v8 >> 9) & 1) == 0) {
                sub_141650390(&local_28);
            } else {
                sub_141650600(&local_28);
            }
        }
        v9 = (struct s_141552690_34 *)local_30;
        if (v9 != NULL && ((uint8_t)(uint64_t)v9 & 1) == 0) {
            v10 = v9->f0x20_32;
            if ((v10 & 0x3fffff) != 0) {
                v9->f0x20_32 = v10 - 1;
                sub_141543270(v9);
            }
        }
    }
    return;
}
