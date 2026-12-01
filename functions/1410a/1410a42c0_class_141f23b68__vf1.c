/* class_141f23b68::vf1 @ 0x1410a42c0
 * name: class_141f23b68::vf1 (vtable); C name class_141f23b68__vf1
 * 219 bytes, 11 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a4300 (indirect)
 *   0x1410a4334 void AK::MemoryMgr::Free(int, void*)
 *   0x1410a435d void AK::MemoryMgr::Free(int, void*)
 *   0x1410a437c (indirect)
 *   0x1410a4386 void AK::MemoryMgr::Free(int, void*)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142519c48 g_142519c48 write 8
 *   0x142519c50 g_142519c50 read|write 8
 *   0x142519c58 g_142519c58 read|write 4
 *   0x142519c5c g_142519c5c write 4
 *   0x142519c60 g_142519c60 read|write 8
 *   0x142519c68 g_142519c68 write 4
 *   0x142519c6c g_142519c6c write 4
 * class: class_141f23b68 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f23b68 vtable_141f23b68 [code]
 * interface:
 *   signature: void class_141f23b68__vf1(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23b68; /* likely: a class, its layout is in types.h */

// 0x1410a42c0 class_141f23b68__vf1 (219 bytes)
// likely: that there is no result (heuristic)
void class_141f23b68__vf1(struct class_141f23b68 *this)
{
    void *v1, *v3, *v4, *v5, *v6;
    uint64_t v2;

    v1 = *(ptr_u *)&g_142519c50;
    v2 = *(uint32_u *)&g_142519c58;
    *(uint64_u *)&g_142519c48 = 0;
    v3 = v1 + (v2 << 3);
    v4 = v1;
    v5 = v3;
    for (; v1 != v3; v1 = (uint64_t)v1 + 8, v3 = (uint64_t)v4 + ((uint64_t)(uint32_t)v2 << 3)) {
        v6 = *(ptr_u *)v1;
        if (v6 != NULL) {
            VCALL(v6, 5)(v6, v5, v4, v2) /* likely */;
            v2 = *(uint32_u *)&g_142519c58;
            v4 = *(ptr_u *)&g_142519c50;
            v5 = (void *)__clobbered_rdx;
        }
    }
    if (v4 != NULL) {
        *(uint32_u *)&g_142519c58 = 0;
        AK__MemoryMgr__Free(7) /* likely */;
        *(uint64_u *)&g_142519c50 = 0;
        *(uint32_u *)&g_142519c5c = 0;
    }
    if (*(uint64_u *)&g_142519c60 != 0) {
        *(uint32_u *)&g_142519c68 = 0;
        AK__MemoryMgr__Free(7) /* likely */;
        *(uint64_u *)&g_142519c60 = 0;
        *(uint32_u *)&g_142519c6c = 0;
    }
    if (this != NULL) {
        this->vt->vf0_deleting_dtor(this, 0) /* likely */;
        AK__MemoryMgr__Free(7) /* likely */;
    }
    return;
}
