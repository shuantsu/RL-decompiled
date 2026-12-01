/* ExtensionPerformanceIdentifier::vf4 @ 0x141727d30
 * name: ExtensionPerformanceIdentifier::vf4 (vtable); C name ExtensionPerformanceIdentifier__vf4
 * 635 bytes, 16 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419faef0, unwind sub_1419faefc, unwind sub_1419faf08, unwind sub_1419faf14, unwind sub_1419faf20
 * calls:
 *   0x141727dd4 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141727e11 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x141727e33 (indirect)
 *   0x141727e4b (indirect)
 *   0x141727e82 sub_141729f60
 *   0x141727e95 sub_14172a160
 *   0x141727eb4 (indirect)
 *   0x141727ec6 (indirect)
 *   0x141727ee4 ClothScene::vf2
 *   0x141727eff void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141727f14 PerformanceTestScene::vf2
 *   0x141727f24 FluidScene::vf2
 *   0x141727f39 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 *   0x141727f49 PerformanceTestScene::vf2
 *   0x141727f5d RigidBodyScene::vf2
 *   0x141727f71 PerformanceTestScene::vf2
 *   0x141727f83 __security_check_cookie
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x14206e578 vtable_PerformanceTestScene stored
 *   0x14206e598 vtable_RigidBodyScene stored
 *   0x14206e5b8 vtable_FluidScene stored
 *   0x14206e5d8 vtable_ClothScene stored
 * class: ExtensionPerformanceIdentifier (slot 4, overrides _purecall)
 * vtable slots:
 *   slot 4 of 0x14206e548 ExtensionPerformanceIdentifier [msvc]
 * interface:
 *   signature: i32@rax ExtensionPerformanceIdentifier__vf4(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct ExtensionPerformanceIdentifier; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x60_32, f0x64_8 */

// 0x141727d30 ExtensionPerformanceIdentifier__vf4 (635 bytes)
// likely: the result (heuristic)
int32_t ExtensionPerformanceIdentifier__vf4(struct ExtensionPerformanceIdentifier *this, uint32_t a2, void *a3)
{
    void *v1, *v4, *v7;
    uint32_t v2;
    uint128_t v3;
    uint64_t v5;
    float v6;
    uint64_t local_db8;
    uint64_t local_da8;
    uint64_t local_d98;
    uint64_t local_d90;
    uint64_t local_d88;
    uint64_t local_d78;
    uint8_t local_d50[56];
    uint64_t local_d18;
    uint64_t local_d10;
    uint64_t local_d08;
    uint64_t local_cf8;
    uint8_t local_cd0[440];
    uint64_t local_b18;
    uint64_t local_b10;
    uint64_t local_b08;
    uint64_t local_af8;

    local_da8 = 0xfffffffffffffffe;
    local_b10 = 0;
    local_b08 = 0;
    local_af8 = 0;
    local_b18 = (uint64_t)&vtable_RigidBodyScene;
    local_d90 = 0;
    local_d88 = 0;
    local_d78 = 0;
    local_d98 = (uint64_t)&vtable_FluidScene;
    local_db8 = (uint64_t)sub_1417279e0;
    eh_vector_constructor_iterator(local_d50, 16, 3, sub_1403de800);
    local_d10 = 0;
    local_d08 = 0;
    local_cf8 = 0;
    local_d18 = (uint64_t)&vtable_ClothScene;
    local_db8 = (uint64_t)sub_1417278e0;
    eh_vector_constructor_iterator(local_cd0, 144, 3, sub_141727840);
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        v2 = (uint32_t)(this->f0x60_32 == 2) + 3;
    } else if (this->f0x64_8 == 0) {
        v2 = (uint32_t)(this->f0x60_32 == 2) + 3;
    } else {
        v3 = VCALL(v1, 3)(v1, 1) /* likely */;
        v4 = (void *)this->f0x8_64;
        VCALL(v4, 2)(v4, 1, 0.01f) /* likely */;
        if (a2 == 0) {
            v5 = (uint64_t)&local_b18;
        } else if (a2 == 1) {
            v5 = (uint64_t)&local_d98;
        } else {
            if (a2 != 2) {
                v2 = 2;
                goto L_b15;
            }
            v5 = (uint64_t)&local_d18;
        }
        if ((uint8_t)sub_141729f60(v5, this->f0x8_64, (void *)this + 24) != 0) {
            v6 = as_f32((uint32_t)sub_14172a160(v5));
            *(float_u *)a3 = v6;
            if (v6 > 0.0f) {
                VCALL(v5, 2)(v5, 0.0) /* likely */;
                v7 = (void *)this->f0x8_64;
                VCALL(v7, 2)(v7, 1, v3) /* likely */;
                v2 = 0;
            } else {
                v2 = 5;
            }
        } else {
            v2 = 3;
        }
    }
L_b15:
    local_d18 = (uint64_t)&vtable_ClothScene;
    ClothScene__vf2((struct ClothScene *)&local_d18);
    eh_vector_destructor_iterator(local_cd0, 144, 3, sub_1417278e0);
    local_d18 = (uint64_t)&vtable_PerformanceTestScene;
    PerformanceTestScene__vf2((struct PerformanceTestScene *)&local_d18);
    local_d98 = (uint64_t)&vtable_FluidScene;
    FluidScene__vf2((struct FluidScene *)&local_d98);
    eh_vector_destructor_iterator(local_d50, 16, 3, sub_1417279e0);
    local_d98 = (uint64_t)&vtable_PerformanceTestScene;
    PerformanceTestScene__vf2((struct PerformanceTestScene *)&local_d98);
    local_b18 = (uint64_t)&vtable_RigidBodyScene;
    PerformanceTestScene__vf2((struct RigidBodyScene *)&local_b18);
    local_b18 = (uint64_t)&vtable_PerformanceTestScene;
    PerformanceTestScene__vf2((struct PerformanceTestScene *)&local_b18);
    return v2;
}
