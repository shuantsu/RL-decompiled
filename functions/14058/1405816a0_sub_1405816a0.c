/* sub_1405816a0 @ 0x1405816a0
 * 129 bytes, 11 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405816c4 (indirect)
 *   0x1405816d7 (indirect)
 *   0x1405816e7 (indirect)
 *   0x1405816fe (indirect)
 *   0x14058170e (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1405816a0(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405816a0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[31];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405816a0_2) == 72, "");

// 0x1405816a0 sub_1405816a0 (129 bytes)
// likely: the result (heuristic)
int32_t sub_1405816a0(uint64_t a1, void *a2, struct s_1405816a0_2 *a3)
{
    if (((uint32_t)(a1 - 4) & 0xfffffffa) != 0 || (uint32_t)a1 == 5) {
        return 0;
    }
    if (a3 != NULL) {
        if ((uint32_t)((fn_t)a3->f0x40_64)() /* likely */ == 0) {
            return 0;
        }
    }
    if (a2 == NULL) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 49)(a2) /* likely */ == 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 61)(a2) /* likely */ != 2 && (a3->f0x20_8 & 2) != 0) {
        if ((uint32_t)VCALL(a2, 36)(a2) /* likely */ == 0) {
            VCALL(a2, 21)(a2) /* likely */;
        }
    }
    return 0;
}
