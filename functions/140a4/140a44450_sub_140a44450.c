/* sub_140a44450 @ 0x140a44450
 * 113 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a44472 wcsstr (import)
 *   0x140a44484 sub_140461c90
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d22b58 u"FInstancedStaticMeshVertex"
 * interface:
 *   signature: i32@rax sub_140a44450(i32 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a44450_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a44450_2) == 16, "");

// 0x140a44450 sub_140a44450 (113 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_140a44450(uint32_t a1, void *a2, struct s_140a44450_2 *a3, uint64_t a4)
{
    if (wcsstr(a3->f0x8_64, u"FInstancedStaticMeshVertex", a3, a4) /* likely */ != 0) {
        return 0;
    }
    if ((uint32_t)sub_140461c90((uint8_t)a1, a2, a3) != 0 && (a1 & 0xfffffff9) == 0 && a1 != 2) {
        return 1;
    }
    return 0;
}
