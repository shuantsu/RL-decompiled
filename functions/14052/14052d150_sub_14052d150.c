/* sub_14052d150 @ 0x14052d150
 * 129 bytes, 9 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14052d164 (indirect)
 *   0x14052d174 (indirect)
 *   0x14052d184 (indirect)
 *   0x14052d191 (indirect)
 *   0x14052d199 sub_140506bf0
 *   0x14052d1a5 sub_140506fb0
 *   0x14052d1b4 (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14052d150(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14052d150_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052d150_1) == 8, "");

// 0x14052d150 sub_14052d150 (129 bytes)
// likely: the result (heuristic)
int32_t sub_14052d150(uint32_t a1, struct s_14052d150_1 *a2)
{
    uint64_t v1;

    if (a1 != 8) {
        return 0;
    }
    if ((uint32_t)VCALL(a2, 21)(a2) /* likely */ == 0) {
        if ((uint32_t)VCALL(a2, 52)(a2) /* likely */ == 0) {
            if ((uint32_t)VCALL(a2, 7)(a2) /* likely */ != 0) {
                v1 = VCALL(a2, 60)(a2) /* likely */;
                if ((uint32_t)sub_140506bf0((uint32_t)v1) == 0) goto L_b6;
            }
            if ((uint32_t)sub_140506fb0(a2) == 0) {
                return 0;
            }
        }
    }
L_b6:
    if ((uint32_t)VCALL(a2, 25)(a2) /* likely */ == 0) {
        return 1;
    }
    return 0;
}
