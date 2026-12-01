/* sub_140a44dc0 @ 0x140a44dc0
 * 222 bytes, 12 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a44ddb (indirect)
 *   0x140a44de5 sub_140506bf0
 *   0x140a44e04 (indirect)
 *   0x140a44e16 wcsstr (import)
 *   0x140a44e26 (indirect)
 *   0x140a44e36 (indirect)
 *   0x140a44e46 (indirect)
 *   0x140a44e5d (indirect)
 *   0x140a44e6d (indirect)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d22a38 u"FGPUSkin"
 * interface:
 *   signature: i32@rax sub_140a44dc0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a44dc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a44dc0_2) == 33, "");

// 0x140a44dc0 sub_140a44dc0 (222 bytes)
// likely: the result (heuristic)
int32_t sub_140a44dc0(uint64_t a1, void *a2, struct s_140a44dc0_2 *a3)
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
    if ((uint32_t)VCALL(a2, 51)(a2) /* likely */ != 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 61)(a2) /* likely */ != 2 && (a3->f0x20_8 & 2) != 0) {
        if ((uint32_t)VCALL(a2, 36)(a2) /* likely */ == 0) {
            if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
