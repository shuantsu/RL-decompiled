/* class_141f1d9b0::vf3 @ 0x141049930
 * name: class_141f1d9b0::vf3 (vtable); C name class_141f1d9b0__vf3
 * 153 bytes, 4 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141049997 (indirect)
 *   0x1410499ae (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1d9b0 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1d9b0 vtable_141f1d9b0 [code]
 * interface:
 *   signature: i32@rax class_141f1d9b0__vf3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1d9b0; /* likely: a class, its layout is in types.h */

// 0x141049930 class_141f1d9b0__vf3 (153 bytes)
// likely: the result (heuristic)
int32_t class_141f1d9b0__vf3(struct class_141f1d9b0 *this, void *a2)
{
    void *v1;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint16_t local_38;
    uint16_t local_36;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;

    local_3c = 43;
    local_40 = 0;
    local_38 = *(uint16_u *)a2;
    v1 = (void *)(uint64_t)this->vt;
    local_48 = 0;
    local_36 = 0;
    local_30 = 0;
    local_28 = 0xffffffff;
    local_24 = 0x3f800000;
    local_20 = 0xffffffff;
    local_1c = 1;
    ((struct class_141f1d9b0_vtbl *)v1)->vf15__purecall(this, &local_48) /* likely */;
    if (local_48 == 0) {
        *(uint32_u *)a2 = 0;
    } else {
        *(uint32_u *)a2 = local_36;
        this->vt->vf2__purecall(this) /* likely */;
    }
    return local_18;
}
