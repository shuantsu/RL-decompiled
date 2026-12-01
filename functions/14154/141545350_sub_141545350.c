/* sub_141545350 @ 0x141545350
 * 197 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141545382 sub_14163b400
 *   0x14154538a sub_14163f7e0
 *   0x1415453ca sub_141613380
 *   0x1415453d5 sub_14165b0e0
 *   0x1415453e5 sub_1413c5580
 *   0x141545400 sub_141622590
 * tail calls:
 *   sub_141622670
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141545350(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141545350_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545350_2) == 24, "");

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_141545350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545350_1) == 24, "");

struct s_14163f7e0_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_141545350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141545350_32) == 28, "");

// 0x141545350 sub_141545350 (197 bytes)
// likely: that there is no result (heuristic)
void sub_141545350(uint64_t a1, struct s_141545350_1 *a2, struct s_141545350_2 *a3, struct s_141622590_0 *a4)
{
    uint64_t v1;
    struct s_141545350_32 *v2;
    uint32_t v3;
    uint8_t local_18[8];
    uint64_t local_10;

    if ((a3->f0x0_32 & 0x1f) - 12 <= 3) {
        v1 = a3->f0x10_64;
        if (v1 == sub_14163f7e0(sub_14163b400(a2))) {
            sub_141622670(a4, a2->f0x10_64); return;
        }
    }
    if ((uint8_t)(a3->f0x0_32 & 0x1f) == 10) {
        sub_141622590(a4, a3);
    } else {
        sub_14165b0e0(a2, sub_141613380(local_18, 1058, a2));
        v2 = (struct s_141545350_32 *)local_10;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
            return;
        }
    }
    return;
}
