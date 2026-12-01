/* sub_140461950 @ 0x140461950
 * 116 bytes, 10 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14046196d (indirect)
 *   0x140461980 (indirect)
 *   0x140461990 (indirect)
 *   0x140461998 sub_140506bf0
 *   0x1404619a7 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140461950(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140461950_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461950_2) == 72, "");

// 0x140461950 sub_140461950 (116 bytes)
// likely: the result (heuristic)
int32_t sub_140461950(uint64_t a1, void *a2, struct s_140461950_2 *a3)
{
    uint64_t v1;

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
    if ((uint32_t)VCALL(a2, 49)(a2) /* likely */ != 0) {
        v1 = VCALL(a2, 60)(a2) /* likely */;
        if ((uint32_t)sub_140506bf0((uint32_t)v1) != 0) {
            if ((uint32_t)VCALL(a2, 18)(a2) /* likely */ != 0) {
                return 1;
            }
        }
    }
    return 0;
}
