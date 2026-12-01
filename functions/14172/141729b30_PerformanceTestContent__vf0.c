/* PerformanceTestContent::vf0 @ 0x141729b30
 * name: PerformanceTestContent::vf0 (vtable); C name PerformanceTestContent__vf0
 * 872 bytes, 30 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fafb0, unwind sub_1419fafd0
 * calls:
 *   0x141729b66 (indirect)
 *   0x141729b6e sub_14038f5c0
 *   0x141729b9b NxHeightFieldShapeDesc::NxHeightFieldShapeDesc
 *   0x141729bb5 sub_14038f5c0
 *   0x141729bda BoxMesh::BoxMesh
 *   0x141729bed sub_14038f5c0
 *   0x141729c1c NxConvexShapeDesc::NxConvexShapeDesc
 *   0x141729c2f sub_14038f5c0
 *   0x141729c57 NxConvexShapeDesc::NxConvexShapeDesc
 *   0x141729c6a sub_14038f5c0
 *   0x141729c99 NxTriangleMeshShapeDesc::NxTriangleMeshShapeDesc
 *   0x141729cac sub_14038f5c0
 *   0x141729ce6 sub_14038f5c0
 *   0x141729d1f PerlinHeightFieldGenerator::PerlinHeightFieldGenerator
 *   0x141729d4d PerlinHeightFieldGenerator::vf0
 *   0x141729d82 sub_14172dea0
 *   0x141729db7 sub_14172dea0
 *   0x141729e01 sub_14172e2b0
 *   0x141729e2e sub_14172e660
 *   0x141729e5c sub_14172eba0
 *   0x141729e6f PerlinHeightFieldGenerator::PerlinHeightFieldGenerator (2)
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 10 loads from read-only memory folded
 * globals:
 *   0x14206ede0 vtable_HeightFieldMesh stored
 *   0x14206ee20 vtable_MeshExt__ConvexMesh stored
 *   0x14206ee40 vtable_MeshExt__TriangleMesh stored
 *   0x14206ee60 vtable_MeshExt__ClothMesh stored
 * class: PerformanceTestContent (slot 0, introduced) [likely]
 * vtable slots:
 *   slot 0 of 0x14206e530 PerformanceTestContent [msvc]
 * interface:
 *   signature: i8@rax PerformanceTestContent__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct PerformanceTestContent; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64 */

struct HeightFieldMesh; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0xd0_64 */

struct BoxMesh; /* likely: a class, its layout is in types.h */

struct MeshExt__ConvexMesh; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x28_64 */

struct MeshExt__TriangleMesh; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x28_64 */

struct MeshExt__ClothMesh; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x28_64, f0x30_64 */

struct PerlinHeightFieldGenerator; /* likely: a class, its layout is in types.h */

// 0x141729b30 PerformanceTestContent__vf0 (872 bytes)
// likely: the result (heuristic)
int8_t PerformanceTestContent__vf0(struct PerformanceTestContent *this, uint64_t a2, uint64_t a3)
{
    struct HeightFieldMesh *v1;
    struct BoxMesh *v2;
    struct BoxMesh *v3;
    struct MeshExt__ConvexMesh *v4;
    struct MeshExt__ConvexMesh *v5;
    struct MeshExt__TriangleMesh *v6;
    struct MeshExt__ClothMesh *v7;
    struct MeshExt__ClothMesh *v8;
    uint8_t v9;
    uint64_t v10, v11, v12, v13, v14;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[48];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_70 = 0xfffffffffffffffe;
    this->vt->vf1(this) /* likely */;
    v1 = (struct HeightFieldMesh *)sub_14038f5c0(232) /* likely */;
    shadow_0 = (uint64_t)v1;
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_64 = 0;
        v1->vt = (void *)&vtable_HeightFieldMesh;
        NxHeightFieldShapeDesc__ctor((struct NxHeightFieldShapeDesc *)((uint64_t)v1 + 40));
        v1->f0xd0_64 = 0;
    }
    this->f0x8_64 = (uint64_t)v1;
    v2 = (struct BoxMesh *)sub_14038f5c0(288) /* likely */;
    shadow_0 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct BoxMesh *)BoxMesh__ctor(v2, a2, 1.5f, 1.5f, 0x3fc00000);
    }
    this->f0x10_64 = (uint64_t)v3;
    v4 = (struct MeshExt__ConvexMesh *)sub_14038f5c0(200) /* likely */;
    shadow_0 = (uint64_t)v4;
    if (v4 != NULL) {
        v4->f0x8_64 = 0;
        v4->f0x10_64 = 0;
        v4->f0x18_64 = 0;
        v4->vt = (void *)&vtable_MeshExt__ConvexMesh;
        v4->f0x28_64 = 0;
        NxConvexShapeDesc__ctor((struct NxConvexShapeDesc *)((uint64_t)v4 + 48));
    }
    this->f0x18_64 = (uint64_t)v4;
    v5 = (struct MeshExt__ConvexMesh *)sub_14038f5c0(200) /* likely */;
    shadow_0 = (uint64_t)v5;
    if (v5 != NULL) {
        v5->f0x8_64 = 0;
        v5->f0x10_64 = 0;
        v5->f0x18_64 = 0;
        v5->vt = (void *)&vtable_MeshExt__ConvexMesh;
        v5->f0x28_64 = 0;
        NxConvexShapeDesc__ctor((struct NxConvexShapeDesc *)((uint64_t)v5 + 48));
    }
    this->f0x20_64 = (uint64_t)v5;
    v6 = (struct MeshExt__TriangleMesh *)sub_14038f5c0(200) /* likely */;
    shadow_0 = (uint64_t)v6;
    if (v6 != NULL) {
        v6->f0x8_64 = 0;
        v6->f0x10_64 = 0;
        v6->f0x18_64 = 0;
        v6->vt = (void *)&vtable_MeshExt__TriangleMesh;
        v6->f0x28_64 = 0;
        NxTriangleMeshShapeDesc__ctor((struct NxTriangleMeshShapeDesc *)((uint64_t)v6 + 48));
    }
    this->f0x28_64 = (uint64_t)v6;
    v7 = (struct MeshExt__ClothMesh *)sub_14038f5c0(56) /* likely */;
    shadow_0 = (uint64_t)v7;
    if (v7 != NULL) {
        v7->f0x8_64 = 0;
        v7->f0x10_64 = 0;
        v7->f0x18_64 = 0;
        v7->vt = (void *)&vtable_MeshExt__ClothMesh;
        v7->f0x28_64 = 0;
        v7->f0x30_64 = 0;
    }
    this->f0x30_64 = (uint64_t)v7;
    v8 = (struct MeshExt__ClothMesh *)sub_14038f5c0(56) /* likely */;
    shadow_0 = (uint64_t)v8;
    if (v8 != NULL) {
        v8->f0x8_64 = 0;
        v8->f0x10_64 = 0;
        v8->f0x18_64 = 0;
        v8->vt = (void *)&vtable_MeshExt__ClothMesh;
        v8->f0x28_64 = 0;
        v8->f0x30_64 = 0;
    }
    this->f0x38_64 = (uint64_t)v8;
    PerlinHeightFieldGenerator__ctor((struct PerlinHeightFieldGenerator *)local_68, a2, this->f0x8_64);
    if ((uint8_t)PerlinHeightFieldGenerator__vf0((struct PerlinHeightFieldGenerator *)local_68, 32, 32, 16.0f, 0x41200000, 0x41800000) == 0) {
        v9 = 0;
        PerlinHeightFieldGenerator__ctor_2((struct PerlinHeightFieldGenerator *)local_68);
        return v9;
    }
    v10 = this->f0x18_64;
    local_e8 = a2;
    local_e0 = a3;
    local_d8 = v10;
    if ((uint8_t)sub_14172dea0(&local_e8, 5, 3, 0.5f) == 0) {
        v9 = 0;
        PerlinHeightFieldGenerator__ctor_2((struct PerlinHeightFieldGenerator *)local_68);
        return v9;
    }
    v11 = this->f0x20_64;
    local_d0 = a2;
    local_c8 = a3;
    local_c0 = v11;
    if ((uint8_t)sub_14172dea0(&local_d0, 10, 5, 2.0f) == 0) {
        v9 = 0;
        PerlinHeightFieldGenerator__ctor_2((struct PerlinHeightFieldGenerator *)local_68);
        return v9;
    }
    v12 = this->f0x28_64;
    local_b8 = a2;
    local_b0 = a3;
    local_a8 = v12;
    if ((uint8_t)sub_14172e2b0(&local_b8, 256, 0.15707964f, 0.1f, 0x3fe00000, 0x40000000) != 0) {
        v13 = this->f0x30_64;
        local_a0 = a2;
        local_98 = a3;
        local_90 = v13;
        if ((uint8_t)sub_14172e660(&local_a0, 16, 16, 1.0f) != 0) {
            v14 = this->f0x38_64;
            local_88 = a2;
            local_80 = a3;
            local_78 = v14;
            if ((uint8_t)sub_14172eba0(&local_88, 27, 13, 4.0f) != 0) {
                v9 = 1;
                PerlinHeightFieldGenerator__ctor_2((struct PerlinHeightFieldGenerator *)local_68);
                return v9;
            }
        }
    }
    v9 = 0;
    PerlinHeightFieldGenerator__ctor_2((struct PerlinHeightFieldGenerator *)local_68);
    return v9;
}
