/* sub_140a45140 @ 0x140a45140
 * 179 bytes, 12 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a45162 (indirect)
 *   0x140a4516c sub_140506bf0
 *   0x140a45183 (indirect)
 *   0x140a45195 wcsstr (import)
 *   0x140a451a5 (indirect)
 *   0x140a451ca (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d22a38 u"FGPUSkin"
 * interface:
 *   signature: i32@rax sub_140a45140(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a45140_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a45140_2) == 33, "");

// 0x140a45140 sub_140a45140 (179 bytes)
// likely: the result (heuristic)
int32_t sub_140a45140(uint32_t a1, void *a2, struct s_140a45140_2 *a3)
{
    uint64_t v1;

    v1 = VCALL(a2, 60)(a2) /* likely */;
    if ((uint32_t)sub_140506bf0((uint32_t)v1) == 0) {
        return 0;
    }
    if ((uint32_t)v1 - 4 < 2) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 15)(a2) /* likely */ == 0) {
        if (wcsstr(a3->f0x8_64, u"FGPUSkin") /* likely */ != 0) {
            return 0;
        }
    }
    if ((uint32_t)VCALL(a2, 42)(a2) /* likely */ != 0) {
        return 0;
    }
    if (a1 <= 12 && ((uint32_t)8086 >> (a1 & 0x1f)) & 1 && (a3->f0x20_8 & 4) != 0) {
        if ((uint32_t)VCALL(a2, 61)(a2) /* likely */ != 2) {
            return 1;
        }
    }
    return 0;
}
