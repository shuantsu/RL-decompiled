/* sub_140bb5940 @ 0x140bb5940
 * 152 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb595b sub_1403488f0
 *   0x140bb598b sub_140bb5940
 *   0x140bb59c9 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140bb5940(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bb5940_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb5940_0) == 20, "");

struct class_141b5ee58; /* likely: a class, its layout is in types.h */

// 0x140bb5940 sub_140bb5940 (152 bytes)
// likely: that there is no result (heuristic)
void sub_140bb5940(struct s_140bb5940_0 *a1, struct class_141b5ee58 *a2)
{
    int32_t v1, v3, v4;
    uint64_t v2;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1403488f0(a2, a1->f0x10_32 != 0);
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        shadow_0 = a1->f0x0_8;
        a2->vt->vf1_DumpTempAllocsToFile(a2, &shadow_0, 1) /* likely */;
        return;
    }
    if (v1 >= 1) {
        v2 = 0;
        v3 = 0;
        do {
            sub_140bb5940(*(uint64_u *)(a1->f0x8_64 + v2), a2) /* likely */;
            v4 = v3 + 1;
            v2 = v2 + 8;
            v3 = v4;
        } while (v3 < (int32_t)a1->f0x10_32);
    }
    return;
}
