/* class_141ca1420::vf32 @ 0x1407a7390
 * name: class_141ca1420::vf32 (vtable); C name class_141ca1420__vf32
 * 157 bytes, 5 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a73fe sub_140797c50
 *   0x1407a7416 sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ca1420 (slot 32, introduced)
 * vtable slots:
 *   slot 32 of 0x141ca1420 vtable_141ca1420 [code]
 * interface:
 *   signature: i64@rax class_141ca1420__vf32(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407a4070_1; /* likely: accessed elsewhere (types.h) */

struct s_140782870_0; /* likely: accessed elsewhere (types.h) */

struct class_141ca1420; /* likely: a class, its layout is in types.h; fields used here: f0x28_32, f0x4c_8 */

// 0x1407a7390 class_141ca1420__vf32 (157 bytes)
// likely: the result (heuristic)
uint64_t class_141ca1420__vf32(struct class_141ca1420 *this, uint64_t a2, struct s_140782870_0 *a3, struct s_1407a4070_1 *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;
    uint8_t local_10[8];

    local_18 = 0;
    *(uint64_u *)local_10 = 0;
    sub_140797c50(a2, a3, a4, a5, this->f0x28_32, this->f0x4c_8, 1, &local_18, 0xffff, 0xffff, 0xffff, 0xffff);
    v1 = (void *)local_18;
    if (*(int32_u *)local_10 < 1) {
        v2 = 0;
    } else {
        v2 = *(uint64_u *)v1;
    }
    if (v1 != NULL) {
        sub_140324820(v1) /* likely */;
    }
    return v2;
}
