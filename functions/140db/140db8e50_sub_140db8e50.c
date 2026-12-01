/* sub_140db8e50 @ 0x140db8e50
 * 75 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140db8e8c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 78, overrides _purecall) [likely]
 * class: class_141e3f268 (slot 79, overrides _purecall) [likely]
 * vtable slots:
 *   slot 78 of 0x141e3f268 vtable_141e3f268 [code]
 *   slot 79 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax sub_140db8e50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140db8e50 sub_140db8e50 (75 bytes)
// likely: the result (heuristic)
void *sub_140db8e50(uint64_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;

    v1 = *(uint64_u *)(a3 == NULL ? 64 : (uint64_t)a3 + 48);
    v2 = v1 == 0 ? 0 : v1 + 16;
    *(uint64_u *)a2 = v2;
    if (v2 != 0) {
        v3 = *(ptr_u *)&g_1424f43b0;
        VCALL(v3, 201)(v3, v2, a3, 0) /* likely */;
    }
    return a2;
}
