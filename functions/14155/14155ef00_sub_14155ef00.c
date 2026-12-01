/* sub_14155ef00 @ 0x14155ef00
 * 92 bytes, 5 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14155ef20 sub_141613380
 *   0x14155ef2b sub_14165b0e0
 *   0x14155ef3b sub_1413c5580
 * tail calls:
 *   sub_141622590
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14155ef00(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141622590_0; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14155ef00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14155ef00_32) == 28, "");

// 0x14155ef00 sub_14155ef00 (92 bytes)
// likely: that there is no result (heuristic)
void sub_14155ef00(uint64_t a1, struct s_141613380_2 *a2, void *a3, struct s_141622590_0 *a4)
{
    struct s_14155ef00_32 *v1;
    uint32_t v2;
    uint8_t local_18[8];
    uint64_t local_10;

    if ((uint8_t)(*(uint32_u *)a3 & 0x1f) == 10) {
        sub_141622590(a4, a3); return;
    }
    sub_14165b0e0(a2, sub_141613380(local_18, 1058, a2));
    v1 = (struct s_14155ef00_32 *)local_10;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 != 1) {
        return;
    }
    sub_1413c5580(v1);
    return;
}
