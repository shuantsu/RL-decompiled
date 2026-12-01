/* class_142015948::class_142015948 @ 0x1414667c0
 * name: class_142015948::class_142015948 (vtable); C name class_142015948__ctor
 * 986 bytes, 26 blocks, 222 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146692c (indirect)
 *   0x14146694f sub_141374390
 *   0x14146697f sub_14135f700
 *   0x1414669ab (indirect)
 *   0x1414669c7 sub_141374390
 *   0x1414669f7 sub_14135f700
 *   0x141466a23 (indirect)
 *   0x141466a3f sub_141374390
 *   0x141466a6f sub_14135f700
 *   0x141466a9b (indirect)
 *   0x141466af1 sub_14135f700
 *   0x141466b1d (indirect)
 *   0x141466b5a sub_141374390
 *   0x141466b80 sub_14135f700
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142015930 g_142015930 stored
 *   0x142015938 g_142015938 stored
 *   0x142015940 g_142015940 stored
 *   0x142015948 g_142015948 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_142015948 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142015948__ctor(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142015948; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_8, f0x24_64, f0x2c_64, f0x34_64, f0x3c_64, f0x44_64, f0x4c_64, f0x54_64, f0x5c_64, f0x64_64, f0x6c_64, f0x74_64, f0x7c_64, … (49 in all) */

struct class_142015930; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_32, f0x1c_16, f0x20_32, f0x28_64, f0x30_64, f0x38_64, f0x40_64 */

struct class_142015940; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64 */

struct class_142015938; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64 */

// 0x1414667c0 class_142015948__ctor (986 bytes)
// likely: the result (heuristic)
struct class_142015948 *class_142015948__ctor(struct class_142015948 *this)
{
    void *v1, *v4, *v7, *v10, *v13;
    struct class_142015930 *v2, *v3;
    struct class_142015930 *v5, *v6;
    struct class_142015930 *v8, *v9;
    struct class_142015940 *v11, *v12;
    struct class_142015938 *v14, *v15;
    uint8_t local_38[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = 2;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_142015948;
    this->f0x20_8 = 0;
    this->f0x24_64 = 0;
    this->f0x2c_64 = 0;
    this->f0x34_64 = 0;
    this->f0x3c_64 = 0;
    this->f0x44_64 = 0;
    this->f0x4c_64 = 0;
    this->f0x54_64 = 0;
    this->f0x5c_64 = 0;
    this->f0x64_64 = 0;
    this->f0x6c_64 = 0;
    this->f0x74_64 = 0;
    this->f0x7c_64 = 0;
    this->f0x84_64 = 0;
    this->f0x8c_64 = 0;
    this->f0x94_64 = 0;
    this->f0x9c_64 = 0;
    this->f0xa4_64 = 0;
    this->f0xac_64 = 0;
    this->f0xb4_64 = 0;
    this->f0xbc_64 = 0;
    this->f0xc4_64 = 0;
    this->f0xcc_64 = 0;
    this->f0xd4_64 = 0;
    this->f0xdc_64 = 0;
    this->f0xe4_64 = 0;
    this->f0xec_64 = 0;
    this->f0xf4_64 = 0;
    this->f0xfc_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0;
    this->f0x138_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x158_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_64 = 0;
    this->f0x170_64 = 0;
    this->f0x178_64 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_142015930 *)VCALL(v1, 14)(v1, this, 72, &shadow_0) /* likely */;
    if (v2 != NULL) {
        v2->vt = (void *)&g_141dfa7f0;
        v2->f0x8_32 = 1;
        v2->vt = (void *)&g_142015930;
        sub_141374390((void *)v2 + 16);
        v2->f0x18_32 = 0;
        v2->f0x1c_16 = 0;
        v2->f0x20_32 = 0;
        v2->f0x28_64 = 0;
        v2->f0x30_64 = 0;
        v2->f0x38_64 = 0;
        v2->f0x40_64 = 0;
    }
    v3 = (struct class_142015930 *)this->f0x160_64;
    if (v3 != NULL) {
        sub_14135f700(v3);
    }
    this->f0x160_64 = (uint64_t)v2;
    v4 = *(ptr_u *)&g_14251f348;
    shadow_1 = 2;
    v5 = (struct class_142015930 *)VCALL(v4, 14)(v4, this, 72, &shadow_1) /* likely */;
    if (v5 != NULL) {
        v5->vt = (void *)&g_141dfa7f0;
        v5->f0x8_32 = 1;
        v5->vt = (void *)&g_142015930;
        sub_141374390((void *)v5 + 16);
        v5->f0x18_32 = 0;
        v5->f0x1c_16 = 0;
        v5->f0x20_32 = 0;
        v5->f0x28_64 = 0;
        v5->f0x30_64 = 0;
        v5->f0x38_64 = 0;
        v5->f0x40_64 = 0;
    }
    v6 = (struct class_142015930 *)this->f0x168_64;
    if (v6 != NULL) {
        sub_14135f700(v6);
    }
    this->f0x168_64 = (uint64_t)v5;
    v7 = *(ptr_u *)&g_14251f348;
    shadow_2 = 2;
    v8 = (struct class_142015930 *)VCALL(v7, 14)(v7, this, 72, &shadow_2) /* likely */;
    if (v8 != NULL) {
        v8->vt = (void *)&g_141dfa7f0;
        v8->f0x8_32 = 1;
        v8->vt = (void *)&g_142015930;
        sub_141374390((void *)v8 + 16);
        v8->f0x18_32 = 0;
        v8->f0x1c_16 = 0;
        v8->f0x20_32 = 0;
        v8->f0x28_64 = 0;
        v8->f0x30_64 = 0;
        v8->f0x38_64 = 0;
        v8->f0x40_64 = 0;
    }
    v9 = (struct class_142015930 *)this->f0x170_64;
    if (v9 != NULL) {
        sub_14135f700(v9);
    }
    this->f0x170_64 = (uint64_t)v8;
    v10 = *(ptr_u *)&g_14251f348;
    shadow_3 = 578;
    v11 = (struct class_142015940 *)VCALL(v10, 14)(v10, this, 48, &shadow_3) /* likely */;
    if (v11 != NULL) {
        v11->f0x8_64 = 0;
        v11->f0x10_64 = 0;
        v11->f0x18_64 = 0;
        v11->f0x20_64 = 0;
        v11->f0x28_64 = 0;
        v11->vt = (void *)&g_141dfa7f0;
        v11->vt = (void *)&g_142015940;
        v11->f0x8_32 = 1;
        v11->f0x10_64 = 0;
        v11->f0x18_64 = 0;
        v11->f0x20_64 = 0;
        v11->f0x28_64 = 0;
    }
    v12 = (struct class_142015940 *)this->f0x120_64;
    if (v12 != NULL) {
        sub_14135f700(v12);
    }
    this->f0x120_64 = (uint64_t)v11;
    v13 = *(ptr_u *)&g_14251f348;
    v14 = (struct class_142015938 *)VCALL(v13, 14)(v13, this, 56, local_38, 2) /* likely */;
    if (v14 != NULL) {
        v14->f0x8_64 = 0;
        v14->f0x10_64 = 0;
        v14->f0x18_64 = 0;
        v14->f0x20_64 = 0;
        v14->f0x28_64 = 0;
        v14->f0x30_64 = 0;
        v14->vt = (void *)&g_141dfa7f0;
        v14->vt = (void *)&g_142015938;
        v14->f0x8_32 = 1;
        sub_141374390((void *)v14 + 16);
        v14->f0x18_64 = 0;
        v14->f0x20_64 = 0;
        v14->f0x28_64 = 0;
        v14->f0x30_64 = 0;
    }
    v15 = (struct class_142015938 *)this->f0x128_64;
    if (v15 != NULL) {
        sub_14135f700(v15);
    }
    this->f0x128_64 = (uint64_t)v14;
    return this;
}
