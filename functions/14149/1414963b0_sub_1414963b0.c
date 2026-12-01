/* sub_1414963b0 @ 0x1414963b0
 * 148 bytes, 8 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414963e0 sub_141496240
 *   0x1414963eb (indirect)
 *   0x14149640e (indirect)
 *   0x14149642f sub_141454780
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414963b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414963b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1414963b0_32 * */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414963b0_0) == 32, "");

struct s_1414963b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141454780_0 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414963b0_32) == 40, "");

struct s_141454780_0; /* likely: accessed elsewhere (types.h) */

// 0x1414963b0 sub_1414963b0 (148 bytes)
// likely: that there is no result (heuristic)
void sub_1414963b0(struct s_1414963b0_0 *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x18_64 == 0) {
        return;
    }
    if (a3 < a2) {
        v1 = a2;
        a2 = a3;
        a3 = v1;
    }
    sub_141496240(a1, a2, a3, a4);
    if ((uint8_t)VCALL(a1, 2)(a1) /* likely */ == 0) {
        v2 = *(ptr_u *)(a1->f0x10_64 + 32);
        if (v2 != NULL) {
            if ((uint8_t)VCALL(v2, 12)(v2, a1, a2, a3 - a2) /* likely */ == 0) {
                return;
            }
        }
        sub_141454780(*(uint64_u *)(a1->f0x10_64 + 16), a2, a3 < a2 ? 0 : a3 - a2);
    }
    return;
}
