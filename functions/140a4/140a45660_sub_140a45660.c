/* sub_140a45660 @ 0x140a45660
 * 113 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a4567b wcsstr (import)
 *   0x140a45690 wcsstr (import)
 *   0x140a456a5 wcsstr (import)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d22b58 u"FInstancedStaticMeshVertex"
 *   0x141d246d8 u"FLocalVertex"
 *   0x141d246f8 u"FSplineMeshVertex"
 * interface:
 *   signature: void sub_140a45660(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a45660_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a45660_2) == 16, "");

// 0x140a45660 sub_140a45660 (113 bytes)
// likely: that there is no result (heuristic)
void sub_140a45660(uint64_t a1, void *a2, struct s_140a45660_2 *a3)
{
    if (wcsstr(a3->f0x8_64, u"FLocalVertex") /* likely */ == 0) {
        if (wcsstr(a3->f0x8_64, u"FInstancedStaticMeshVertex") /* likely */ == 0) {
            if (wcsstr(a3->f0x8_64, u"FSplineMeshVertex") /* likely */ == 0) {
                return;
            }
        }
    }
    VCALL(a2, 21)(a2) /* likely */; return;
}
