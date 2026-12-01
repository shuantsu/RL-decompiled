/* sub_14126f510 @ 0x14126f510
 * 153 bytes, 8 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126f525 __chkstk
 *   0x14126f53f sub_14126f650
 *   0x14126f54f sub_141214c10
 *   0x14126f564 sub_14126f720
 *   0x14126f579 sub_14126f720
 *   0x14126f583 sub_141214ca0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14126f510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_14126f510_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f510_1) == 20, "");

struct s_14126f510_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f510_2) == 20, "");

struct s_14126f510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126f510_0) == 20, "");

// 0x14126f510 sub_14126f510 (153 bytes)
// likely: the result (heuristic)
uint64_t sub_14126f510(struct s_14126f510_0 *a1, struct s_14126f510_1 *a2, struct s_14126f510_2 *a3)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4;

    __chkstk();
    v1 = a2->f0x10_32;
    if (v1 != a3->f0x10_32) {
        v2 = sub_141214c10(a2, a3);
        if ((int32_t)v2 < 1) {
            if ((v2 >> 31) & 1) {
                v3 = a3->f0x10_32;
                v4 = sub_14126f720(a1, a3, a2);
                a1->f0x10_32 = v3;
            } else {
                sub_141214ca0(a1);
                a1->f0x10_32 = 0;
                v4 = 1;
            }
        } else {
            v5 = a2->f0x10_32;
            v4 = sub_14126f720(a1, a2, a3);
            a1->f0x10_32 = v5;
        }
    } else {
        v4 = sub_14126f650(a1, a2, a3);
        a1->f0x10_32 = v1;
    }
    return v4;
}
