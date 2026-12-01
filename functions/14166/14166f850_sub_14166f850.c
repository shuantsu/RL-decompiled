/* sub_14166f850 @ 0x14166f850
 * 143 bytes, 8 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14166f87c sub_141613380
 *   0x14166f887 sub_14165b0c0
 *   0x14166f89c sub_1413c5580
 *   0x14166f8c6 sub_14140f200
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14166f850(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14166f850_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64; /* struct s_141613380_2 * */
            uint64_t f0x18_64; /* pointer */
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166f850_0) == 40, "");

struct s_141613380_2; /* likely: accessed elsewhere (types.h) */

struct s_141613380_0; /* likely: accessed elsewhere (types.h) */

struct s_14166f850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14166f850_32) == 28, "");

// 0x14166f850 sub_14166f850 (143 bytes)
// likely: that there is no result (heuristic)
void sub_14166f850(struct s_14166f850_0 *a1, void *a2)
{
    struct s_141613380_2 *v1;
    struct s_14166f850_32 *v2;
    uint32_t v3;
    uint64_t v4, v5;
    uint8_t local_28[8];
    uint64_t local_20;

    if (a1->f0x8_8 != 0) {
        v1 = (struct s_141613380_2 *)a1->f0x10_64;
        sub_14165b0c0(v1, sub_141613380(local_28, 1126, v1));
        v2 = (struct s_14166f850_32 *)local_20;
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 - 1;
        if (v3 == 1) {
            sub_1413c5580(v2);
        }
    }
    if (a1->f0x8_8 == 0) {
        if (a1->f0x20_32 != 0) {
            v4 = a1->f0x20_64;
            v5 = *(uint64_u *)(a1->f0x18_64 + (v4 << 3) - 8);
            sub_14140f200((void *)a1 + 24, v4 - 1);
            *(uint64_u *)a2 = v5;
        }
    }
    return;
}
