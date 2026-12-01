/* sub_14129b650 @ 0x14129b650
 * 123 bytes, 6 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129b665 __chkstk
 *   0x14129b679 sub_1411ec540
 *   0x14129b688 sub_1411ec790
 *   0x14129b696 sub_141243650
 *   0x14129b6a5 sub_1411ec540
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14129b650(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14129b650_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b650_0) == 16, "");

struct s_141243650_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14129b650_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141243650_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b650_32) == 16, "");

struct s_141243650_0; /* likely: accessed elsewhere (types.h) */

// 0x14129b650 sub_14129b650 (123 bytes)
// likely: the result (heuristic)
uint64_t sub_14129b650(struct s_14129b650_0 *a1, struct s_141243650_1 *a2)
{
    uint32_t v1;
    struct s_14129b650_32 *v2;
    int32_t v3;

    __chkstk();
    if ((int32_t)sub_1411ec540(a1->f0x8_64) >= 1) {
        v1 = 0;
        for (;;) {
            v2 = (struct s_14129b650_32 *)sub_1411ec790(a1->f0x8_64, v1);
            if ((uint32_t)sub_141243650(v2->f0x0_64, a2) == 0) break;
            v3 = v1 + 1;
            if (v3 >= (int32_t)sub_1411ec540(a1->f0x8_64)) {
                return 0;
            }
            v1 = v3;
        }
        return v2->f0x8_64;
    }
    return 0;
}
