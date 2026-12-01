/* sub_14134d350 @ 0x14134d350
 * 124 bytes, 7 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134d35b __chkstk
 *   0x14134d37b sub_1412dc580
 *   0x14134d382 sub_1412dc270
 *   0x14134d3a7 sub_1412dc950
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14134d350(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14134d350_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14134d350_0) == 144, "");

// 0x14134d350 sub_14134d350 (124 bytes)
// likely: the result (heuristic)
int8_t sub_14134d350(struct s_14134d350_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v3, v5;
    void *v4;
    bool v6;

    v1 = a6;
    v2 = a5;
    __chkstk();
    v3 = a1->f0x88_64;
    v4 = (void *)a1 + 80;
    if (v3 == 0) {
        v5 = sub_1412dc270(v4, a2, a3, a4);
    } else {
        v5 = sub_1412dc580(v4, a2, a3, a4, v3);
    }
    if ((uint32_t)v5 != 0 || v2 == 0) {
        return (uint32_t)v5 == 0;
    }
    v6 = sub_1412dc950(v4, v2, v1) != 0;
    return v6;
}
