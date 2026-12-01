/* void Scaleform::System::`default constructor closure'(void) @ 0x1403deb70
 * name: ??_FSystem@Scaleform@@QEAAXXZ (symbol); C name Scaleform__System__default_constructor_closure
 * 134 bytes, 3 blocks, 24 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x1403debec sub_14135ece0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141b7b3b0 g_141b7b3b0 stored
 *   0x1424f3128 g_1424f3128 write|arg|stored 8
 *   0x1424f3130 g_1424f3130 write 8
 *   0x1424f3138 g_1424f3138 write 1
 *   0x1424f3140 g_1424f3140 read|write 4
 * interface:
 *   signature: void Scaleform__System__default_constructor_closure()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403deb70 Scaleform__System__default_constructor_closure (134 bytes)
// likely: that there is no result (heuristic)
void Scaleform__System__default_constructor_closure(void)
{
    uint32_t v1;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = *(uint32_u *)&g_1424f3140;
    if (((uint8_t)v1 & 1) == 0) {
        *(uint32_u *)&g_1424f3140 = v1 | 1;
    }
    *(uint8_t *)&g_1424f3138 = 1;
    *(ptr_u *)&g_1424f3128 = (void *)&g_141b7b3b0;
    *(ptr_u *)&g_1424f3130 = (void *)&g_1424f3128;
    local_48 = 0;
    local_20 = 0;
    local_10 = 0;
    local_40 = 16;
    local_38 = 0x4000;
    local_30 = 0x4000;
    local_28 = 0x40000;
    local_18 = 1;
    sub_14135ece0(&local_48, &g_1424f3128);
    return;
}
