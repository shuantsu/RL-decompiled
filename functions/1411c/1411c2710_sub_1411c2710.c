/* sub_1411c2710 @ 0x1411c2710
 * 168 bytes, 9 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c271b __chkstk
 *   0x1411c273d sub_1411a79b0
 *   0x1411c274d sub_1411a7a30
 *   0x1411c275d sub_1411a0310
 *   0x1411c2769 sub_1411a0580
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411c2710(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax}; preserves {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c2710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[428];
    uint32_t f0x1ac_32;
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c2710_0) == 440, "");

// 0x1411c2710 sub_1411c2710 (168 bytes)
// likely: the result (heuristic)
int32_t sub_1411c2710(struct s_1411c2710_0 *a1, uint32_t a2)
{
    void *v1;

    __chkstk();
    if (a1->f0x1ac_32 == 0) {
        return 0;
    }
    v1 = (void *)a1 + 3144;
    if ((uint32_t)sub_1411a79b0(v1) != 0) {
        return 0;
    }
    if ((uint32_t)sub_1411a7a30(v1) == 0) {
        if (a2 == 0) {
            if ((uint32_t)sub_1411a0310(a1) != 0) {
                return 0;
            }
        }
        sub_1411a0580(a1);
        a1->f0x1b4_32 = a1->f0x1b4_32 + 1;
        a1->f0x1b0_32 = a1->f0x1b0_32 + 1;
        a1->f0x1ac_32 = 0;
        return 1;
    }
    return 0;
}
