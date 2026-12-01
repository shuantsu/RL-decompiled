/* class_141c023d0::class_141c023d0 @ 0x14055fb20
 * name: class_141c023d0::class_141c023d0 (vtable); C name class_141c023d0__ctor
 * 689 bytes, 10 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14055fb50 class_141b90b88::class_141b90b88
 *   0x14055fc63 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x14055fce5 cosf (import)
 *   0x14055fcf9 sinf (import)
 *   0x14055fd0a cosf (import)
 *   0x14055fd2f tanf (import)
 *   0x14055fd6f cosf (import)
 *   0x14055fd8a cosf (import)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 15 loads from read-only memory folded
 * globals:
 *   0x141be2808 g_141be2808 stored
 *   0x141c022d8 g_141c022d8 stored
 *   0x141c023d0 g_141c023d0 stored
 * constructor candidate of class_141c023d0 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141c023d0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c023d0; /* likely: a class, its layout is in types.h; fields used here: f0x184_32, f0x188_32, f0x368_32, f0x36c_32, f0x370_32, f0x374_32, f0x378_32, f0x37c_32, f0x380_32, f0x10a8_32, f0x10ac_32, f0x10b0_32, f0x10b4_32, f0x10b8_32, f0x10bc_32, f0x10c0_32, … (17 in all) */

struct class_141bfe6b0; /* likely: a class, its layout is in types.h; fields used here: f0x1c8_32, f0x1cc_32, f0x1d0_32, f0x1d4_32, f0x1d8_32, f0x250_32, f0x254_32, f0x268_32, f0x26c_32, f0x270_32 */

// 0x14055fb20 class_141c023d0__ctor (689 bytes)
// likely: the result (heuristic)
struct class_141c023d0 *class_141c023d0__ctor(struct class_141c023d0 *this, struct class_141bfe6b0 *a2)
{
    float v1, v2, v3, v4, v5, v7, v8, v9, v11, v12, v13, v14, v15, v17;
    uint128_t v6, v10, v16;
    uint64_t local_68;

    class_141b90b88__ctor((struct class_141b90b88 *)this, a2);
    this->vt = (void *)&g_141be2808;
    this->f0x370_32 = a2->f0x1d0_32;
    this->f0x374_32 = a2->f0x1d4_32;
    this->f0x378_32 = a2->f0x1c8_32;
    v1 = a2->f0x1d8_f32;
    v2 = a2->f0x1cc_f32;
    this->f0x368_f32 = v2;
    this->f0x36c_f32 = 1.0f / v2;
    this->f0x37c_f32 = 1.0f / f32_max_x86(1e-5f, 1.0f - v1 / v2);
    this->f0x380_f32 = as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))) / (v2 - v1);
    v3 = a2->f0x254_f32 / 100.0f;
    if (!(0.001f > v3)) {
        v4 = f32_min_x86(v3, 1.0f);
    } else {
        v4 = 0.001f;
    }
    this->f0x184_32 = as_u32(v4);
    this->f0x188_32 = a2->f0x250_32;
    this->vt = (void *)&g_141c022d8;
    local_68 = (uint64_t)sub_1404388c0;
    eh_vector_constructor_iterator((void *)this + 904, 840, 4, class_141c022b8__ctor);
    this->vt = (void *)&g_141c023d0;
    v5 = a2->f0x268_f32;
    if (0.0f > v5) {
        v6 = 0;
    } else {
        v6 = (uint128_t)as_u32(f32_min_x86(v5, 89.0f));
    }
    v7 = as_f32((uint32_t)v6) * 3.1415927f / 180.0f;
    v8 = v7 + 0.001f;
    v9 = a2->f0x26c_f32 * 3.1415927f / 180.0f;
    if (v8 > v9) {
        v10 = insert128(v6, as_u32(v8), 0, 32);
    } else {
        v10 = (uint128_t)as_u32(f32_min_x86(v9, 1.5543431f));
    }
    this->f0x10a8_32 = v10;
    v11 = as_f32((uint32_t)cosf(v10) /* likely */);
    this->f0x10b0_f32 = v11;
    this->f0x10b8_32 = (uint32_t)sinf(v10) /* likely */;
    v12 = as_f32((uint32_t)cosf(insert128(v6, as_u32(v7), 0, 32)) /* likely */);
    this->f0x10ac_f32 = v12;
    v13 = 1.0f / (v12 - v11);
    this->f0x10b4_f32 = v13;
    v14 = 1.0f / as_f32((uint32_t)tanf(v10, insert128(0x3f800000, as_u32(v13), 0, 32)) /* likely */);
    this->f0x10bc_f32 = v14;
    v15 = a2->f0x270_f32 * 3.1415927f / 180.0f;
    if (0.001f > v15) {
        v16 = 0x3a83126f;
    } else {
        v16 = (uint128_t)as_u32(f32_min_x86(v15, 1.5543431f));
    }
    v17 = as_f32((uint32_t)cosf(v16, insert128(0x3f800000, as_u32(v14), 0, 32), v15) /* likely */);
    this->f0x10c0_f32 = v17;
    this->f0x10c4_f32 = 1.0f / (as_f32((uint32_t)cosf(insert128(v16, as_u32(as_f32((uint32_t)v16) * 0.5f), 0, 32)) /* likely */) - v17);
    return this;
}
