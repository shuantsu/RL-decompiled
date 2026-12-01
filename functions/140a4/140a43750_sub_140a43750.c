/* sub_140a43750 @ 0x140a43750
 * 150 bytes, 9 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4377b (indirect)
 *   0x140a4378e (indirect)
 *   0x140a4379e (indirect)
 *   0x140a437a6 sub_140506bf0
 *   0x140a437b6 sub_140a44450
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a43750(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a43750_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a43750_2) == 72, "");

// 0x140a43750 sub_140a43750 (150 bytes)
// likely: the result (heuristic)
int32_t sub_140a43750(uint64_t a1, void *a2, struct s_140a43750_2 *a3)
{
    uint64_t v1;

    if (((uint32_t)(a1 - 4) & 0xfffffffa) != 0) {
        return 0;
    }
    if ((uint32_t)a1 == 5) {
        return 0;
    }
    if (a3 != NULL) {
        if ((uint32_t)((fn_t)a3->f0x40_64)() /* likely */ == 0) {
            return 0;
        }
    }
    if (a2 != NULL) {
        if ((uint32_t)VCALL(a2, 49)(a2) /* likely */ != 0) {
            v1 = VCALL(a2, 60)(a2) /* likely */;
            sub_140506bf0((uint32_t)v1);
            if ((uint32_t)sub_140a44450((uint32_t)a1, a2, a3, 0) /* likely */ != 0) {
                return 1;
            }
        }
    }
    return 0;
}
