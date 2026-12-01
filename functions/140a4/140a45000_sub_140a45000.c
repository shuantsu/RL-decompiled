/* sub_140a45000 @ 0x140a45000
 * 131 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a45022 (indirect)
 *   0x140a4502a sub_140506bf0
 *   0x140a45035 (indirect)
 *   0x140a45050 wcsstr (import)
 *   0x140a45062 sub_140461c90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d22b58 u"FInstancedStaticMeshVertex"
 * interface:
 *   signature: i8@rax sub_140a45000(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a45000_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a45000_2) == 16, "");

// 0x140a45000 sub_140a45000 (131 bytes)
// likely: the result (heuristic)
int8_t sub_140a45000(uint64_t a1, void *a2, struct s_140a45000_2 *a3)
{
    uint64_t v1, v2;

    v1 = VCALL(a2, 60)(a2) /* likely */;
    sub_140506bf0((uint32_t)v1);
    if ((uint32_t)VCALL(a2, 51)(a2) /* likely */ == 0) {
        if (wcsstr(a3->f0x8_64, u"FInstancedStaticMeshVertex") /* likely */ == 0) {
            v2 = sub_140461c90((uint8_t)a1, a2, a3);
            return (uint32_t)v2 != 0;
        }
    }
    return (uint32_t)0 != 0;
}
