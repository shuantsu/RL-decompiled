/* class_141dfd8c8::vf2 @ 0x141380060
 * name: class_141dfd8c8::vf2 (vtable); C name class_141dfd8c8__vf2
 * 128 bytes, 3 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138007e sub_141374040
 *   0x14138008d sub_1413c2d00
 *   0x1413800b8 (indirect)
 *   0x1413800d0 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dfd8c8 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141dfd8c8 vtable_141dfd8c8 [code]
 * interface:
 *   signature: i64@rax class_141dfd8c8__vf2(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141380060 class_141dfd8c8__vf2 (128 bytes)
// likely: the result (heuristic)
uint64_t class_141dfd8c8__vf2(uint64_t a1, void *a2)
{
    uint64_t v1;
    void *v2, *v3, *v5;
    uint32_t v4;
    uint64_t local_38;
    uint64_t local_30;

    sub_141374040(&local_38, a2);
    v1 = sub_1413c2d00(&local_30, &local_38);
    v2 = (void *)(local_38 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14251f348;
        VCALL(v5, 12)(v5, v2) /* likely */;
    }
    return (uint8_t)v1 != 0 ? local_30 : 0xffffffffffffffff;
}
