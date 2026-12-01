/* class_141e163b8::vf98 @ 0x140d325f0
 * name: class_141e163b8::vf98 (vtable); C name class_141e163b8__vf98
 * 93 bytes, 5 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d32617 (indirect)
 *   0x140d3262c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250dd30 g_14250dd30 read 8
 *   0x14250dd60 g_14250dd60 read 8
 * class: class_141e163b8 (slot 98, introduced)
 * vtable slots:
 *   slot 98 of 0x141e163b8 vtable_141e163b8 [code]
 * interface:
 *   signature: i32@rax class_141e163b8__vf98()  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140d325f0 class_141e163b8__vf98 (93 bytes)
// likely: the result (heuristic)
int32_t class_141e163b8__vf98(void)
{
    void *v1, *v3;
    uint64_t v2, v4;
    bool v5;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)&g_14250dd30;
    if (v1 != NULL) {
        if (*(uint64_u *)&g_14250dd60 != 0) {
            v2 = VCALL(v1, 2)(v1, shadow_1) /* likely */;
            v3 = *(ptr_u *)&g_14250dd60;
            v4 = *(uint64_u *)v2;
            v5 = v4 == *(uint64_u *)VCALL(v3, 20)(v3, shadow_2) /* likely */;
            return v5;
        }
    }
    return 0;
}
