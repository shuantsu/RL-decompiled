/* class_141b93f28::vf0 @ 0x14044bf10
 * name: class_141b93f28::vf0 (vtable); C name class_141b93f28__vf0
 * 185 bytes, 1 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14044bf43 (indirect)
 *   0x14044bf63 (indirect)
 *   0x14044bf83 (indirect)
 *   0x14044bfa3 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f4324 g_1424f4324 read|write 4
 * class: class_141b93f28 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141b93f28 vtable_141b93f28 [code]
 * interface:
 *   signature: i32@rax class_141b93f28__vf0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93f28; /* likely: a class, its layout is in types.h */

// 0x14044bf10 class_141b93f28__vf0 (185 bytes)
// likely: the result (heuristic)
int32_t class_141b93f28__vf0(struct class_141b93f28 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint64_t v1, v2, v3, v5, v7, v9, v11;
    void *v4, *v6, *v8, *v10;

    v1 = a6;
    v2 = a7;
    v3 = (int64_t)(int32_t)a8 * 104 + (uint64_t)this;
    v4 = (void *)(v3 + 8);
    v5 = VCALL(v4, 0)(v4, v1, v2) /* likely */;
    v6 = (void *)(v3 + 216);
    *(uint32_u *)&g_1424f4324 = (uint32_t)v5 | *(uint32_u *)&g_1424f4324;
    v7 = VCALL(v6, 0)(v6, v1, v2) /* likely */;
    v8 = (void *)(v3 + 424);
    *(uint32_u *)&g_1424f4324 = (uint32_t)v7 | *(uint32_u *)&g_1424f4324;
    v9 = VCALL(v8, 0)(v8, v1, v2) /* likely */;
    v10 = (void *)(v3 + 632);
    *(uint32_u *)&g_1424f4324 = (uint32_t)v9 | *(uint32_u *)&g_1424f4324;
    v11 = VCALL(v10, 0)(v10, v1, v2) /* likely */;
    *(uint32_u *)&g_1424f4324 = (uint32_t)v11 | *(uint32_u *)&g_1424f4324;
    return *(uint32_u *)&g_1424f4324;
}
