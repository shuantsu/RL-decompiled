/* sub_1413a3560 @ 0x1413a3560
 * 195 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a3588 (indirect)
 *   0x1413a359f sub_1413a4fc0
 *   0x1413a35ab sub_1413a4c90
 *   0x1413a35b6 sub_141361f50
 *   0x1413a35ce (indirect)
 *   0x1413a35dc (indirect)
 *   0x1413a35e8 (indirect)
 *   0x1413a35f6 (indirect)
 *   0x1413a3604 sub_141363500
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413a3560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ced3d0_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1413a3560_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[60];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3560_1) == 72, "");

struct s_141361f50_0; /* likely: accessed elsewhere (types.h) */

struct s_141361f50_1; /* likely: accessed elsewhere (types.h) */

// 0x1413a3560 sub_1413a3560 (195 bytes)
// likely: the result (heuristic)
int8_t sub_1413a3560(struct s_141361f50_0 *a1, struct s_1413a3560_1 *a2)
{
    void *v1;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 3)(a2) /* likely */ == 6) {
        if (((uint8_t)a2->f0x44_32 & 3) == 0) {
            if ((uint8_t)sub_1413a4fc0(a2, 1, 0) /* likely */ == 0) {
                return 0;
            }
        }
        sub_141361f50(a1, sub_1413a4c90(a2));
        return 1;
    }
    if ((uint32_t)VCALL(a2, 3)(a2) /* likely */ == 2) {
        v1 = (void *)VCALL(a2, 9)(a2) /* likely */;
        if ((uint32_t)VCALL(v1, 4)(v1) /* likely */ != 2) {
            if ((uint32_t)VCALL(v1, 4)(v1) /* likely */ != 1) {
                return 0;
            }
        }
        sub_141363500(v1, a1);
        return 1;
    }
    return 0;
}
