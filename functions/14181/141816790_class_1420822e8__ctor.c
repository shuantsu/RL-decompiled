/* class_1420822e8::class_1420822e8 @ 0x141816790
 * name: class_1420822e8::class_1420822e8 (vtable); C name class_1420822e8__ctor
 * 695 bytes, 7 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe3d0, unwind sub_1419fe3dc, unwind sub_1419fe3ec, unwind sub_1419fe3ff, unwind sub_1419fe412, unwind sub_1419fe41e
 * calls:
 *   0x1418167cd class_142076bf0::class_142076bf0
 *   0x1418169b2 (indirect)
 *   0x1418169cc class_142082ee0::class_142082ee0
 *   0x1418169f6 sub_141753c30
 *   0x141816a19 sub_1418154c0
 *   0x141816a28 free (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1420821c8 g_1420821c8 stored
 *   0x1420822e8 g_1420822e8 stored
 *   0x142082408 g_142082408 stored
 *   0x1425578d0 g_1425578d0 read 8
 * constructor candidate of class_1420822e8 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420822e8__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r12, r13, r15, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420822e8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_16, f0x6c_32, f0x70_32, f0x74_32, f0x78_32, f0xc0_16, … (37 in all) */

struct class_14207a490; /* likely: a class, its layout is in types.h */

struct class_142082ee0; /* likely: a class, its layout is in types.h */

// 0x141816790 class_1420822e8__ctor (695 bytes)
// likely: the result (heuristic)
struct class_1420822e8 *class_1420822e8__ctor(struct class_1420822e8 *this, struct class_14207a490 *a2)
{
    void *v1;
    struct class_142082ee0 *v2;
    struct class_142082ee0 *v3;
    uint64_t v4, v5;
    uint64_t local_68;
    uint8_t local_60[16];
    uint32_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint128_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = (uint64_t)this;
    local_68 = 0xfffffffffffffffe;
    this->vt = (void *)&g_1420821c8;
    this->f0x8_64 = 0;
    class_142076bf0__ctor((struct class_142076bf0 *)&this->f0x10_64);
    this->vt = (void *)&g_1420822e8;
    this->f0x10_64 = (uint64_t)&g_142082408;
    this->f0x28_64 = (uint64_t)a2;
    this->f0x58_64 = 0;
    this->f0x50_64 = 0x3f800000;
    this->f0x30_64 = 0x3f800000;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0x3f800000;
    this->f0x48_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_16 = 0;
    this->f0x6c_32 = 3;
    this->f0x70_32 = 3;
    this->f0x74_32 = 3;
    this->f0x78_32 = 3;
    this->f0xd4_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0xffffffff;
    this->f0x114_8 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_32 = 0x7f7fffff;
    this->f0x12c_32 = 0x7f7fffff;
    this->f0x130_32 = 0x7f7fffff;
    this->f0x134_32 = 0xff7fffff;
    this->f0x138_32 = 0xff7fffff;
    this->f0x13c_32 = 0xff7fffff;
    this->f0x140_16 = 0;
    this->f0x128_32 = 0x7f7fffff;
    this->f0x12c_32 = 0x7f7fffff;
    this->f0x130_32 = 0x7f7fffff;
    this->f0x134_32 = 0xff7fffff;
    this->f0x138_32 = 0xff7fffff;
    this->f0x13c_32 = 0xff7fffff;
    this->f0xc0_16 = 0;
    this->f0xc4_64 = 0;
    this->f0xcc_64 = 0;
    *(ptr_u *)local_60 = (void *)sub_14181b320;
    *(uint32_u *)&local_60[8] = 0;
    *(uint128_u *)((void *)this + 128) = *(uint128_u *)local_60;
    *(ptr_u *)local_60 = (void *)sub_14181b610;
    *(uint32_u *)&local_60[8] = 0;
    *(uint128_u *)((void *)this + 144) = *(uint128_u *)local_60;
    *(ptr_u *)local_60 = (void *)sub_14181ba00;
    *(uint32_u *)&local_60[8] = 0;
    *(uint128_u *)((void *)this + 160) = *(uint128_u *)local_60;
    *(ptr_u *)local_60 = (void *)sub_14181be20;
    *(uint32_u *)&local_60[8] = 0;
    *(uint128_u *)((void *)this + 176) = *(uint128_u *)local_60;
    local_48 = 0;
    local_38 = 0;
    local_50 = 0;
    local_30 = 0;
    local_40 = 0;
    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct class_142082ee0 *)VCALL(v1, 2)(v1, 200, 82) /* likely */;
    shadow_1 = (uint64_t)v2;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct class_142082ee0 *)class_142082ee0__ctor(v2, &local_50, this->f0x28_64, this);
    }
    this->f0xd8_64 = (uint64_t)v3;
    v4 = this->f0xe8_64;
    if (this->f0xf0_64 <= v4) {
        sub_141753c30((void *)this + 224, (uint32_t)(((int64_t)(v4 - this->f0xe0_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)this->f0xe8_64 = v3;
    this->f0xe8_64 = this->f0xe8_64 + 8;
    sub_1418154c0(this->f0x28_64 + 168, this->f0xd8_64);
    v5 = local_48;
    if (v5 != 0) {
        free(v5) /* likely */;
    }
    return this;
}
