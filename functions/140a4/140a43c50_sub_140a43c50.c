/* sub_140a43c50 @ 0x140a43c50
 * 126 bytes, 8 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a43c84 (indirect)
 *   0x140a43c9d wcsstr (import)
 *   0x140a43cb2 sub_140461c90
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d22b58 u"FInstancedStaticMeshVertex"
 * interface:
 *   signature: i32@rax sub_140a43c50(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a43c50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a43c50_2) == 16, "");

// 0x140a43c50 sub_140a43c50 (126 bytes)
// likely: the result (heuristic)
int32_t sub_140a43c50(uint32_t a1, void *a2, struct s_140a43c50_2 *a3)
{
    uint64_t v1;

    if (a1 != 8) {
        return 0;
    }
    if (a2 != NULL) {
        if ((uint32_t)VCALL(a2, 51)(a2) /* likely */ != 0) {
            return (uint32_t)0 != 0;
        }
    }
    if (wcsstr(a3->f0x8_64, u"FInstancedStaticMeshVertex") /* likely */ != 0) {
        return (uint32_t)0 != 0;
    }
    v1 = sub_140461c90(8, a2, a3);
    return (uint32_t)v1 != 0;
}
