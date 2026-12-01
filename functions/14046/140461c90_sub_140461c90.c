/* sub_140461c90 @ 0x140461c90
 * 116 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140461ca6 (indirect)
 *   0x140461cbd (indirect)
 *   0x140461ccd (indirect)
 *   0x140461cdd (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140461c90(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140461c90_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140461c90_2) == 33, "");

// 0x140461c90 sub_140461c90 (116 bytes)
// likely: the result (heuristic)
int32_t sub_140461c90(uint64_t a1, void *a2, struct s_140461c90_2 *a3)
{
    if ((uint32_t)VCALL(a2, 61)(a2) /* likely */ == 2 || (a3->f0x20_8 & 2) == 0) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 36)(a2) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
            return 0;
        }
    }
    if ((uint32_t)VCALL(a2, 22)(a2) /* likely */ == 0) {
        return 1;
    }
    return 0;
}
