/* class_141f17088::vf34 @ 0x140f93440
 * name: class_141f17088::vf34 (vtable); C name class_141f17088__vf34
 * 153 bytes, 9 blocks, 42 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140fc9c00
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17088 (slot 34, introduced)
 * vtable slots:
 *   slot 34 of 0x141f17088 vtable_141f17088 [code]
 * interface:
 *   signature: void class_141f17088__vf34(i64 a0@rcx (unused), i32 a1@rdx, i32 a2@r8, v128 a3@xmm3, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rdx, rbp, r8, r10, r11, r12, r15, xmm3, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f93440 class_141f17088__vf34 (153 bytes)
// likely: that there is no result (heuristic)
void class_141f17088__vf34(uint64_t a1, uint32_t a2, uint64_t a3, uint128_t a4, uint64_t a5)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6;

    v1 = a5;
    if ((a2 & 0xf00) != 256) {
        v2 = a2;
    } else {
        v3 = a2 >> 12;
        if ((((uint8_t)(a2 >> 21) ^ (uint8_t)(a2 >> 16)) & 1) == 0) {
            v4 = v3;
        } else {
            v4 = (v3 & 0xffffffcf) | 0x600;
        }
        v2 = (a2 & 0xfff) | (v4 << 12);
    }
    if (((uint32_t)a3 & 0xf00) == 256) {
        v5 = (uint32_t)a3 >> 12;
        if ((((uint8_t)(a3 >> 21) ^ (uint8_t)(a3 >> 16)) & 1) == 0) {
            v6 = v5;
        } else {
            v6 = (v5 & 0xffffffcf) | 0x600;
        }
        a3 = ((uint32_t)a3 & 0xfff) | (v6 << 12);
    }
    sub_140fc9c00(v2, (uint32_t)a3, a4, v1); return;
}
