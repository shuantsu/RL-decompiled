/* class_141dfd8c8::vf1 @ 0x1413800e0
 * name: class_141dfd8c8::vf1 (vtable); C name class_141dfd8c8__vf1
 * 184 bytes, 7 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141380119 (indirect)
 *   0x14138012c sub_141374040
 *   0x14138013f class_14200d360::class_14200d360
 *   0x141380177 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_141dfd8c8 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141dfd8c8 vtable_141dfd8c8 [code]
 * interface:
 *   signature: i64@rax class_141dfd8c8__vf1(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200d360; /* likely: a class, its layout is in types.h */

// 0x1413800e0 class_141dfd8c8__vf1 (184 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t class_141dfd8c8__vf1(uint64_t a1, void *a2, uint32_t a3, uint64_t a4)
{
    void *v1, *v5, *v6, *v8;
    struct class_14200d360 *v2;
    uint8_t v3;
    struct class_14200d360 *v4;
    uint32_t v7;
    uint8_t local_18[8];

    *(uint32_u *)local_18 = 0;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_14200d360 *)VCALL(v1, 10)(v1, 24, 0, a4) /* likely */;
    if (v2 == NULL) {
        v3 = 0;
        v4 = NULL;
    } else {
        sub_141374040(local_18, a2);
        v4 = (struct class_14200d360 *)class_14200d360__ctor(v2, local_18, a3, (uint32_t)a4) /* likely */;
        v3 = 1;
    }
    if ((v3 & 1) != 0) {
        v5 = (void *)(*(uint64_u *)local_18 & 0xfffffffffffffffc);
        v6 = v5 + 8;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v7 - 1;
        if (v7 == 1) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v5) /* likely */;
        }
    }
    return (uint64_t)v4;
}
