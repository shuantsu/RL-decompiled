/* sub_1415471a0 @ 0x1415471a0
 * 200 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415471da sub_14163b090
 *   0x1415471e2 sub_14163f7e0
 *   0x141547238 sub_141613380
 *   0x141547243 sub_14165b0e0
 *   0x141547253 sub_1413c5580
 * tail calls:
 *   sub_141622670
 *   sub_141622670
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1415471a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1415471a0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415471a0_2) == 24, "");

struct s_141622670_0; /* likely: accessed elsewhere (types.h) */

struct s_1415471a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[464];
    uint64_t f0x1e8_64; /* struct s_1415471a0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415471a0_1) == 496, "");

struct s_1415471a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_14163b090_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415471a0_32) == 208, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_1415471a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415471a0_33) == 28, "");

// 0x1415471a0 sub_1415471a0 (200 bytes)
// likely: that there is no result (heuristic)
void sub_1415471a0(uint64_t a1, struct s_1415471a0_1 *a2, struct s_1415471a0_2 *a3, struct s_141622670_0 *a4)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1415471a0_33 *v3;
    uint8_t local_18[8];
    uint64_t local_10;

    v1 = a3->f0x0_32 & 0x1f;
    if (v1 - 12 <= 3) {
        v2 = a3->f0x10_64;
        if (v2 != 0) {
            if (v2 != sub_14163f7e0(sub_14163b090(*(uint64_u *)(a2->f0x1e8_64 + 200)))) goto L_b6;
            sub_141622670(a4, a2->f0x10_64); return;
        }
    }
    if (v1 == 11) {
        sub_141622670(a4, a3->f0x10_64 + 56); return;
    }
L_b6:
    sub_14165b0e0(a2, sub_141613380(local_18, 1065, a2));
    v3 = (struct s_1415471a0_33 *)local_10;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_1413c5580(v3);
    }
    return;
}
