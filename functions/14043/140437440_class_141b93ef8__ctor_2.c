/* class_141b93ef8::class_141b93ef8 (2) @ 0x140437440
 * name: class_141b93ef8::class_141b93ef8 (2) (vtable); C name class_141b93ef8__ctor_2
 * 436 bytes, 7 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14043757e sub_140446c70
 *   0x1404375a0 (indirect)
 *   0x1404375bf (indirect)
 *   0x1404375da (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b90da8 g_141b90da8 stored
 *   0x141b93ef8 g_141b93ef8 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * constructor candidate of class_141b93ef8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b93ef8__ctor_2(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b93ef8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_32, f0x4c_32, f0x50_32, f0x58_64, f0x60_32, f0x68_64, f0x70_64, f0x78_64, … (22 in all) */

struct class_141b90da8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x30_64, f0x38_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64 */

// 0x140437440 class_141b93ef8__ctor_2 (436 bytes)
// likely: the result (heuristic)
struct class_141b93ef8 *class_141b93ef8__ctor_2(struct class_141b93ef8 *this, void *a2, struct class_141b90da8 *a3)
{
    uint32_t v1, v2, v3, v4, v5;
    uint64_t v6, v7, v10;
    void *v8, *v9, *v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141b93ef8;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = (uint64_t)&g_141b90da8;
    this->f0x30_64 = a3->f0x8_64;
    this->f0x38_64 = a3->f0x10_64;
    this->f0x40_64 = a3->f0x18_64;
    v1 = ((this->f0x48_32 ^ a3->f0x20_32) & 1) ^ this->f0x48_32;
    this->f0x48_32 = v1;
    v2 = ((v1 ^ a3->f0x20_32) & 2) ^ v1;
    this->f0x48_32 = v2;
    v3 = ((v2 ^ a3->f0x20_32) & 4) ^ v2;
    this->f0x48_32 = v3;
    this->f0x48_32 = ((v3 ^ a3->f0x20_32) & 8) ^ v3;
    this->f0x4c_32 = a3->f0x24_32;
    this->f0x50_32 = a3->f0x28_32;
    this->f0x28_64 = (uint64_t)&g_141b90da8;
    this->f0x58_64 = a3->f0x30_64;
    v4 = ((this->f0x60_32 ^ a3->f0x38_32) & 1) ^ this->f0x60_32;
    this->f0x60_32 = v4;
    v5 = ((v4 ^ a3->f0x38_32) & 2) ^ v4;
    this->f0x60_32 = v5;
    this->f0x60_32 = ((v5 ^ a3->f0x38_32) & 4) ^ v5;
    this->f0x68_64 = a3->f0x40_64;
    this->f0x70_64 = a3->f0x48_64;
    this->f0x78_64 = a3->f0x50_64;
    this->f0x80_64 = a3->f0x58_64;
    this->f0x88_64 = a3->f0x60_64;
    this->f0x90_64 = a3->f0x68_64;
    this->f0x98_64 = 0;
    this->f0xa0_32 = 0xffffffff;
    this->f0xa8_64 = (uint64_t)a2;
    v6 = *(uint64_u *)sub_140446c70((void *)this + 40, &shadow_1, 0);
    v7 = this->f0x98_64;
    if (v6 != 0) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 204)(v8, v6) /* likely */;
    }
    this->f0x98_64 = v6;
    if (v7 != 0) {
        v9 = *(ptr_u *)&g_1424f43b0;
        VCALL(v9, 230)(v9, v7) /* likely */;
    }
    v10 = shadow_1;
    if (v10 != 0) {
        v11 = *(ptr_u *)&g_1424f43b0;
        VCALL(v11, 230)(v11, v10) /* likely */;
    }
    return this;
}
