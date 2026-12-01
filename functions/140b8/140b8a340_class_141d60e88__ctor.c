/* class_141d60e88::class_141d60e88 @ 0x140b8a340
 * name: class_141d60e88::class_141d60e88 (vtable); C name class_141d60e88__ctor
 * 562 bytes, 9 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd700
 * calls:
 *   0x140b8a36b class_141be4af0::class_141be4af0
 *   0x140b8a478 InitializeCriticalSection (import)
 *   0x140b8a48a SetCriticalSectionSpinCount (import)
 *   0x140b8a49d sub_1405b0510
 *   0x140b8a4a5 sub_1404b13e0
 *   0x140b8a4bb sub_1402d2e70
 *   0x140b8a4f9 (indirect)
 *   0x140b8a50c sub_1402d2e70
 *   0x140b8a54b sub_140b8c3f0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141a68380 g_141a68380 stored
 *   0x141d60e88 g_141d60e88 stored
 *   0x1424fb810 g_1424fb810 read 8
 * constructor candidate of class_141d60e88 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d60e88__ctor(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i16 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d60e88; /* likely: a class, its layout is in types.h; fields used here: f0xe8_32, f0xec_32, f0xf0_32, f0xf4_32, f0xf8_32, f0x100_64, f0x108_64, f0x110_64, f0x118_32, f0x11c_32, f0x120_32, f0x124_32, f0x128_32, f0x12c_32, f0x130_32, f0x134_32, … (21 in all) */

struct class_141d5e630; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x90_64, f0x174_32, f0x18c_32, f0x278_64 */

struct s_1405b0510_0; /* likely: accessed elsewhere (types.h) */

struct s_1404b13e0_16; /* likely: accessed elsewhere (types.h) */

struct s_1402d2e70_0; /* likely: accessed elsewhere (types.h) */

struct s_140b8a340_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[784];
    uint64_t f0x310_64; /* pointer */
    uint32_t f0x318_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8a340_32) == 796, "");

struct s_140b8c3f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140b8a340 class_141d60e88__ctor (562 bytes)
// likely: the result (heuristic)
struct class_141d60e88 *class_141d60e88__ctor(struct class_141d60e88 *this, struct class_141d5e630 *a2, float a3, uint16_t a4)
{
    float v1;
    uint128_t v2;
    uint32_t v3;
    void *v4, *v7;
    struct s_1405b0510_0 *v5;
    struct s_1404b13e0_16 *v6;
    struct s_140b8a340_32 *v8;
    uint64_t v9;
    int32_t v10, v11;
    uint8_t local_48[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_3; // in the caller's frame: entry sp + 32
    uint16_t shadow_3_1; // in the caller's frame: entry sp + 33
    uint8_t shadow_3_3; // in the caller's frame: entry sp + 35

    shadow_0 = (uint64_t)this;
    shadow_1 = 0;
    class_141be4af0__ctor((struct class_141be4af0 *)this, a2, 0);
    this->vt = (void *)&g_141d60e88;
    this->f0xe8_32 = 0;
    this->f0xec_32 = a4;
    this->f0xf0_32 = 0xffffffff;
    this->f0xf4_f32 = a3 * a3;
    this->f0xf8_32 = 0;
    this->f0x100_64 = a2->f0x90_64;
    this->f0x108_64 = (uint64_t)a2;
    this->f0x110_64 = a2->f0x278_64;
    this->f0x118_32 = 0x3f800000;
    this->f0x11c_32 = 0x3f800000;
    this->f0x120_32 = 0x3f800000;
    this->f0x124_32 = 0x3f800000;
    this->f0x128_32 = 0x3f800000;
    this->f0x12c_32 = 0x3f800000;
    this->f0x130_32 = 0x3f800000;
    this->f0x134_32 = 0x3f800000;
    v1 = a2->f0x174_f32;
    if (v1 > 0.0f) {
        v2 = (uint128_t)as_u32(v1);
    } else {
        v2 = 0x7f7fffff;
    }
    this->f0x138_32 = v2;
    v3 = this->f0x13c_32;
    this->f0x13c_32 = (((a2->f0x18c_32 >> 19) ^ v3) & 1) ^ v3;
    this->f0x140_64 = 0;
    this->f0x148_32 = 1;
    this->f0x150_64 = (uint64_t)&g_141a68380;
    v4 = (void *)this + 344;
    InitializeCriticalSection(v4, v2) /* likely */;
    SetCriticalSectionSpinCount(v4, 4000) /* likely */;
    v5 = (struct s_1405b0510_0 *)this->f0x100_64;
    if (v5 != NULL) {
        v6 = (struct s_1404b13e0_16 *)sub_1404b13e0(sub_1405b0510(v5));
        if (v6 != NULL) {
            *(uint128_u *)&this->f0x118_32 = *(uint128_u *)sub_1402d2e70(local_48, (void *)v6 + 208);
        }
    }
    shadow_3_1 = 0xffff;
    shadow_3 = 255;
    shadow_3_3 = 255;
    v7 = *(ptr_u *)&g_1424fb810;
    VCALL(v7, 92)(v7, a2, &shadow_3) /* likely */;
    *(uint128_u *)&this->f0x128_32 = *(uint128_u *)sub_1402d2e70(local_48, &shadow_3);
    v8 = *(ptr_u *)(this->f0x108_64 + 64);
    if ((int32_t)v8->f0x318_32 >= 1) {
        v9 = 0;
        v10 = 0;
        do {
            sub_140b8c3f0(*(uint64_u *)(v8->f0x310_64 + v9));
            v11 = v10 + 1;
            v9 = v9 + 8;
            v10 = v11;
        } while (v10 < (int32_t)v8->f0x318_32);
    }
    return this;
}
