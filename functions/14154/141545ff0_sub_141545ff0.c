/* sub_141545ff0 @ 0x141545ff0
 * 246 bytes, 11 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141546022 (indirect)
 *   0x141546028 sub_14163b090
 *   0x141546034 sub_14163f7e0
 *   0x14154606f sub_141646000
 *   0x141546090 sub_14155ef60
 *   0x14154609d sub_141622670
 *   0x1415460b6 sub_141613380
 *   0x1415460c1 sub_14165b0e0
 *   0x1415460d1 sub_1413c5580
 * tail calls:
 *   sub_141622670
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141545ff0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141545ff0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14155ef60_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545ff0_2) == 24, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_141545ff0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545ff0_1) == 72, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_14155ef60_0; /* likely: accessed elsewhere (types.h) */

struct s_141545ff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545ff0_32) == 28, "");

struct s_141545ff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545ff0_33) == 28, "");

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

// 0x141545ff0 sub_141545ff0 (246 bytes)
// likely: that there is no result (heuristic)
void sub_141545ff0(uint64_t a1, struct s_141545ff0_1 *a2, struct s_141545ff0_2 *a3, struct s_141622670_0 *a4)
{
    void *v1;
    struct s_14163f7e0_0 *v2;
    uint64_t v3;
    struct s_14155ef60_0 *v4;
    struct s_141545ff0_32 *v5;
    struct s_141545ff0_33 *v6;
    uint32_t v7;
    uint8_t local_18[8];
    uint64_t local_10;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        v1 = (void *)a2->f0x40_64;
        v2 = (struct s_14163f7e0_0 *)sub_14163b090(VCALL(v1, 11)(v1) /* likely */);
        v3 = a3->f0x10_64;
        if (v3 == sub_14163f7e0(v2)) {
            sub_141622670(a4, a2->f0x10_64); return;
        }
    }
    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        if ((uint8_t)sub_141646000(a3->f0x10_64) != 0) {
            v4 = (struct s_14155ef60_0 *)a3->f0x10_64;
            v5 = *(ptr_u *)a2->f0x10_64;
            shadow_2 = (uint64_t)v5;
            v5->f0x18_32 = v5->f0x18_32 + 1;
            sub_14155ef60(v4, &shadow_2);
            sub_141622670(a4, &shadow_2);
            v6 = (struct s_141545ff0_33 *)shadow_2;
            goto L_b7;
        }
    }
    sub_14165b0e0(a2, sub_141613380(local_18, 1004, a2));
    v6 = (struct s_141545ff0_33 *)local_10;
L_b7:
    v7 = v6->f0x18_32;
    v6->f0x18_32 = v7 - 1;
    if (v7 == 1) {
        sub_1413c5580(v6);
    }
    return;
}
