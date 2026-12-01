/* class_141dfda58::class_141dfda58 @ 0x140cdc1f0
 * name: class_141dfda58::class_141dfda58 (vtable); C name class_141dfda58__ctor
 * 1309 bytes, 31 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f0cf0, unwind sub_1419f0d00, unwind sub_1419f0d10, unwind sub_1419f0d40, unwind sub_1419f0d50, unwind sub_1419f0d90, unwind sub_1419f0db0, unwind sub_1419f0dd0 (+10)
 * calls:
 *   0x140cdc21d Scaleform::System::System(class Scaleform::SysAllocBase*)
 *   0x140cdc25e (indirect)
 *   0x140cdc2af (indirect)
 *   0x140cdc302 class_142008470::class_142008470
 *   0x140cdc315 sub_14135f700
 *   0x140cdc328 sub_14135f700
 *   0x140cdc353 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140cdc4cc sub_140cea0b0
 *   0x140cdc4e3 (indirect)
 *   0x140cdc53d (indirect)
 *   0x140cdc552 (indirect)
 *   0x140cdc5a9 (indirect)
 *   0x140cdc5be (indirect)
 *   0x140cdc615 (indirect)
 *   0x140cdc62d sub_140cea620
 *   0x140cdc635 sub_140cea2e0
 *   0x140cdc63d sub_140cec520
 *   0x140cdc654 (indirect)
 *   0x140cdc69d (indirect)
 *   0x140cdc6a4 sub_14039caf0
 *   0x140cdc6b6 sub_140397a90
 *   0x140cdc6c9 sub_14135f700
 *   0x140cdc6d7 sub_14135f700
 *   0x140cdc6e5 sub_14135f700
 *   0x140cdc6f3 sub_14135f700
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141dfc950 u"DisableUISync"
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd8c8 g_141dfd8c8 stored
 *   0x141dfd910 g_141dfd910 stored
 *   0x141dfda50 g_141dfda50 stored
 *   0x141dfda58 g_141dfda58 stored
 *   0x141dff7d0 g_141dff7d0 stored
 *   0x141dffb78 g_141dffb78 stored
 *   0x141dffc08 g_141dffc08 stored
 *   0x141dffc18 g_141dffc18 stored
 *   0x142380e40 g_142380e40 arg
 *   0x14250b8e0 g_14250b8e0 write 4
 *   0x14250b8e8 g_14250b8e8 write 8
 *   0x14251f2d0 g_14251f2d0 write 4
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_141dfda58 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141dfda58__ctor(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfda58; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x18_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x78_64, f0x80_64, f0x88_64, f0xe0_64, f0xe8_64, f0xf0_64, f0xf8_64, … (67 in all) */

struct class_141dfd910; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32 */

struct class_141dfd8c8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32 */

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct class_141dffb78; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x10_64 */

struct class_141dffc08; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x10_64 */

struct class_141dffc18; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x10_64 */

struct class_141dff7d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64 */

// 0x140cdc1f0 class_141dfda58__ctor (1309 bytes)
// likely: the result (heuristic)
struct class_141dfda58 *class_141dfda58__ctor(struct class_141dfda58 *this)
{
    void *v1, *v3, *v7, *v9, *v11, *v13;
    struct class_141dfd910 *v2;
    struct class_141dfd8c8 *v4;
    struct s_14135f700_0 *v5;
    struct s_14135f700_0 *v6;
    struct class_141dffb78 *v8;
    struct class_141dffc08 *v10;
    struct class_141dffc18 *v12;
    struct class_141dff7d0 *v14;
    uint64_t local_88;
    uint64_t local_78;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    this->vt = (void *)&g_141dfda50;
    Scaleform__System__System_class_Scaleform_SysAllocBase_ptr((void *)this + 8, &g_142380e40);
    this->vt = (void *)&g_141dfda58;
    this->f0x10_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_141dfd910 *)VCALL(v1, 10)(v1, 24, 0) /* likely */;
    shadow_2 = (uint64_t)v2;
    if (v2 != NULL) {
        v2->vt = (void *)&g_141dfa7f0;
        v2->f0x8_32 = 1;
        v2->f0x10_32 = 26;
        v2->vt = (void *)&g_141dfd910;
    }
    shadow_2 = (uint64_t)v2;
    v3 = *(ptr_u *)&g_14251f348;
    v4 = (struct class_141dfd8c8 *)VCALL(v3, 10)(v3, 24, 0) /* likely */;
    shadow_1 = (uint64_t)v4;
    if (v4 != NULL) {
        v4->vt = (void *)&g_141dfa7f0;
        v4->f0x8_32 = 1;
        v4->f0x10_32 = 9;
        *(uint32_u *)&g_14251f2d0 = 0;
        v4->vt = (void *)&g_141dfd8c8;
    }
    shadow_1 = (uint64_t)v4;
    class_142008470__ctor((struct class_142008470 *)&this->f0x58_64, &shadow_1, &shadow_2);
    v5 = (struct s_14135f700_0 *)shadow_1;
    if (v5 != NULL) {
        sub_14135f700(v5);
    }
    v6 = (struct s_14135f700_0 *)shadow_2;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    local_88 = (uint64_t)sub_1402d3310;
    eh_vector_constructor_iterator((void *)this + 144, 16, 5, sub_1402d32a0);
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_32 = 0x40000000;
    shadow_1 = (uint64_t)&this->f0x118_64;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_32 = 0;
    shadow_1 = (uint64_t)&this->f0x168_64;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0;
    this->f0x188_64 = 0;
    this->f0x190_64 = 0;
    this->f0x198_64 = 0;
    this->f0x1a8_64 = 0;
    this->f0x1b0_32 = 0;
    shadow_1 = (uint64_t)&this->f0x1d0_64;
    this->f0x1d0_64 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1f0_64 = 0;
    this->f0x1f8_64 = 0;
    this->f0x200_64 = 0;
    this->f0x210_64 = 0;
    this->f0x218_32 = 0;
    this->f0x228_64 = 0;
    this->f0x230_64 = 0;
    shadow_1 = (uint64_t)&this->f0x238_64;
    this->f0x238_64 = 0;
    this->f0x240_64 = 0;
    this->f0x258_64 = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0;
    this->f0x278_64 = 0;
    this->f0x280_32 = 0;
    this->f0x288_64 = 0;
    this->f0x290_64 = 0;
    this->f0x298_32 = this->f0x298_32 | 1;
    this->f0x2a0_64 = 0;
    this->f0x2a8_64 = 0;
    this->f0x2b0_32 = this->f0x2b0_32 | 1;
    this->f0x2b8_64 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2c8_32 = this->f0x2c8_32 | 1;
    this->f0x2d0_64 = 0;
    this->f0x2d8_64 = 0;
    this->f0x2e0_32 = this->f0x2e0_32 | 1;
    this->f0x308_64 = 0;
    this->f0x310_64 = 0;
    this->f0x320_64 = 0;
    this->f0x328_64 = 0;
    this->f0x330_64 = 0;
    this->f0x338_64 = 0;
    *(ptr_u *)&g_14250b8e8 = this;
    sub_140cea0b0((void *)this + 88);
    v7 = *(ptr_u *)&g_14251f348;
    v8 = (struct class_141dffb78 *)VCALL(v7, 10)(v7, 24, 0) /* likely */;
    shadow_1 = (uint64_t)v8;
    if (v8 != NULL) {
        *(uint128_u *)v8 = 0;
        v8->f0x10_64 = 0;
        v8->vt = (void *)&g_141dfa7f0;
        v8->f0x8_32 = 1;
        v8->f0x10_32 = 5;
        v8->vt = (void *)&g_141dffb78;
    }
    shadow_1 = (uint64_t)v8;
    VCALL(&this->f0x58_64, 2)((void *)this + 88, 5, v8) /* likely */;
    v9 = *(ptr_u *)&g_14251f348;
    v10 = (struct class_141dffc08 *)VCALL(v9, 10)(v9, 24, 0) /* likely */;
    shadow_2 = (uint64_t)v10;
    if (v10 != NULL) {
        *(uint128_u *)v10 = 0;
        v10->f0x10_64 = 0;
        v10->vt = (void *)&g_141dfa7f0;
        v10->f0x8_32 = 1;
        v10->f0x10_32 = 6;
        v10->vt = (void *)&g_141dffc08;
    }
    shadow_2 = (uint64_t)v10;
    VCALL(&this->f0x58_64, 2)((void *)this + 88, 6, v10) /* likely */;
    v11 = *(ptr_u *)&g_14251f348;
    v12 = (struct class_141dffc18 *)VCALL(v11, 10)(v11, 24, 0) /* likely */;
    shadow_3 = (uint64_t)v12;
    if (v12 != NULL) {
        *(uint128_u *)v12 = 0;
        v12->f0x10_64 = 0;
        v12->vt = (void *)&g_141dfa7f0;
        v12->f0x8_32 = 1;
        v12->f0x10_32 = 33;
        v12->vt = (void *)&g_141dffc18;
    }
    shadow_3 = (uint64_t)v12;
    VCALL(&this->f0x58_64, 2)((void *)this + 88, 33, v12) /* likely */;
    this->f0x78_64 = 0;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    sub_140cea620(this);
    sub_140cea2e0(this);
    sub_140cec520(this);
    v13 = *(ptr_u *)&g_14251f348;
    v14 = (struct class_141dff7d0 *)VCALL(v13, 10)(v13, 32, 0) /* likely */;
    local_78 = (uint64_t)v14;
    if (v14 != NULL) {
        v14->vt = (void *)&g_141dfa7f0;
        v14->f0x8_32 = 1;
        v14->f0x10_32 = 19;
        v14->f0x18_64 = 0;
        v14->vt = (void *)&g_141dff7d0;
    }
    local_78 = (uint64_t)v14;
    VCALL(&this->f0x58_64, 2)((void *)this + 88, 19, v14) /* likely */;
    this->f0x18_64 = 0;
    *(uint32_u *)&g_14250b8e0 = (uint32_t)sub_140397a90(sub_14039caf0(), u"DisableUISync", 0);
    if (v14 != NULL) {
        sub_14135f700(v14);
    }
    if (v12 != NULL) {
        sub_14135f700(v12);
    }
    if (v10 != NULL) {
        sub_14135f700(v10);
    }
    if (v8 != NULL) {
        sub_14135f700(v8);
    }
    return this;
}
