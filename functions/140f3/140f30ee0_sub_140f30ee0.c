/* sub_140f30ee0 @ 0x140f30ee0
 * 194 bytes, 4 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f30f07 (indirect)
 *   0x140f30f16 sub_140ef36f0
 *   0x140f30f27 sub_140f526d0
 *   0x140f30f31 sub_1403378d0
 *   0x140f30f46 (indirect)
 *   0x140f30f52 sub_140ec59a0
 *   0x140f30f63 sub_140ef3cd0
 *   0x140f30f7a sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140f30ee0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ef3cd0_3; /* likely: accessed elsewhere (types.h) */

struct s_140ec59a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ec59a0_1; /* likely: accessed elsewhere (types.h) */

// 0x140f30ee0 sub_140f30ee0 (194 bytes)
// likely: the result (heuristic)
int8_t sub_140f30ee0(void *a1, void *a2, struct s_140ef3cd0_3 *a3)
{
    uint64_t v1, v3, v4, v5, v6;
    struct s_140ec59a0_0 *v2;
    uint64_t local_28;
    uint64_t local_20;

    v1 = VCALL(a2, 78)(a2) /* likely */;
    v2 = (struct s_140ec59a0_0 *)sub_140ef36f0(a1 + 192, (uint32_t)v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_1403378d0(sub_140f526d0(), 0, /*out rax*/ &v4);
        v5 = VCALL(a2, 78)(a2) /* likely */;
        v3 = sub_140ef3cd0(v4, sub_140ec59a0(v2, &local_28), (uint32_t)v5, a3);
        local_20 = 0;
        v6 = local_28;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
        }
    }
    return v3 != 0;
}
