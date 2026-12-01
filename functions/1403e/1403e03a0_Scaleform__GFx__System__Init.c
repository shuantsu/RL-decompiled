/* static void Scaleform::GFx::System::Init(class Scaleform::SysAllocBase*) @ 0x1403e03a0
 * name: ?Init@System@GFx@Scaleform@@SAXPEAVSysAllocBase@3@@Z (symbol); C name Scaleform__GFx__System__Init
 * 78 bytes, 1 blocks, 16 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x1403e03e4 sub_14135f200
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void Scaleform__GFx__System__Init(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403e03a0 Scaleform__GFx__System__Init (78 bytes)
// likely: that there is no result (heuristic)
void Scaleform__GFx__System__Init(void *a1)
{
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_48 = 0;
    local_40 = 16;
    local_38 = 0x4000;
    local_30 = 0x4000;
    local_28 = 0x40000;
    local_20 = 0;
    local_18 = 1;
    local_10 = 0;
    sub_14135ece0(&local_48, a1);
    return;
}
