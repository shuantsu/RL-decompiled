/* Scaleform::System::System(class Scaleform::SysAllocBase*) @ 0x1403de840
 * name: ??0System@Scaleform@@QEAA@PEAVSysAllocBase@1@@Z (symbol); C name Scaleform__System__System_class_Scaleform_SysAllocBase_ptr
 * 83 bytes, 1 blocks, 19 instructions; found by Export (High confidence); state ok
 * calls:
 *   0x1403de885 sub_14135ece0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax Scaleform__System__System_class_Scaleform_SysAllocBase_ptr(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1403de840 Scaleform__System__System_class_Scaleform_SysAllocBase_ptr (83 bytes)
// likely: the result (heuristic)
void *Scaleform__System__System_class_Scaleform_SysAllocBase_ptr(void *a1, void *a2)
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
    sub_14135ece0(&local_48, a2);
    return a1;
}
