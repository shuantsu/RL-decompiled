/* class_141dfaab0::class_141dfaab0 @ 0x140c694c0
 * name: class_141dfaab0::class_141dfaab0 (vtable); C name class_141dfaab0__ctor
 * 570 bytes, 4 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419df590, unwind sub_1419df5b0, unwind sub_1419df5d0, unwind sub_1419df5f0, unwind sub_1419df610
 * calls:
 *   0x140c694dc class_142008a50::class_142008a50
 *   0x140c695d7 class_141dfa8e8::class_141dfa8e8
 *   0x140c695eb sub_14136ede0
 *   0x140c696b9 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfaab0 g_141dfaab0 stored
 *   0x141dfad48 g_141dfad48 stored
 *   0x1424f69d4 g_1424f69d4 read 4
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_141dfaab0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141dfaab0__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfaab0; /* likely: a class, its layout is in types.h; fields used here: f0x330_64, f0x338_64, f0x340_32, f0x688_64, f0x690_64, f0x698_64, f0x6a0_64, f0x6a8_64, f0x6b0_64, f0x44f8_64, f0x4500_32, f0x4504_16, f0x4528_64, f0x4530_64, f0x4538_64, f0x4540_64, … (27 in all) */

struct class_141dffc38; /* likely: a class, its layout is in types.h */

// 0x140c694c0 class_141dfaab0__ctor (570 bytes)
// likely: the result (heuristic)
struct class_141dfaab0 *class_141dfaab0__ctor(struct class_141dfaab0 *this, struct class_141dffc38 *a2)
{
    uint64_t v1;
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_0 = (uint64_t)this;
    class_142008a50__ctor((struct class_142008a50 *)this, a2);
    this->f0x330_64 = 0;
    this->f0x338_64 = 0;
    this->f0x340_32 = this->f0x340_32 & 0xfffffffe;
    this->vt = (void *)&g_141dfaab0;
    this->class_141b7b258_base.vt = (void *)&g_141dfad48;
    if (*(uint32_u *)&g_1424f69d4 != 0) {
        local_60 = 0xc0000;
        local_58 = 0xc00000;
        local_50 = 0xc0000;
        local_48 = 0xc0000;
        local_40 = 0x10000;
        local_38 = 0x40000;
        local_30 = 24;
        local_2c = 5;
        local_28 = 8192;
        local_24 = 0x4000;
        local_20 = 6144;
        v1 = (uint64_t)&local_60;
    } else {
        local_a8 = 0x300000;
        local_a0 = 0x1000000;
        local_98 = 0x300000;
        local_90 = 0xa00000;
        local_88 = 0x200000;
        local_80 = 0x40000;
        local_78 = 24;
        local_74 = 5;
        local_70 = 8192;
        local_6c = 0x4000;
        local_68 = 6144;
        v1 = (uint64_t)&local_a8;
    }
    class_141dfa8e8__ctor((struct class_141dfa8e8 *)((uint64_t)this + 840), *(uint64_u *)&g_14251f348, v1);
    sub_14136ede0((void *)this + 1344, (void *)this + 112, this);
    this->f0x688_64 = 0;
    this->f0x690_64 = 0;
    this->f0x698_64 = 0;
    this->f0x6a0_64 = 0;
    this->f0x6a8_64 = (uint64_t)this + 48;
    this->f0x6b0_64 = 0;
    shadow_2 = (uint64_t)this + 0x33f8;
    *(uint128_u *)((void *)this + 0x4508) = 0;
    *(uint128_u *)((void *)this + 0x4518) = 0;
    this->f0x44f8_64 = 0;
    this->f0x4500_32 = 0;
    this->f0x4504_16 = 0;
    this->f0x4528_64 = (uint64_t)this;
    this->f0x4530_64 = 0;
    this->f0x4538_64 = 0;
    this->f0x4540_64 = 0;
    this->f0x4548_64 = 0;
    this->f0x4550_64 = 0;
    this->f0x4558_64 = 0;
    this->f0x4568_64 = 0;
    this->f0x4570_64 = 0;
    this->f0x4578_64 = 0;
    local_b8 = (uint64_t)sub_1402d3640;
    eh_vector_constructor_iterator((void *)this + 0x4580, 8, 8, sub_1403de800);
    this->f0x45c0_64 = 0;
    this->f0x45c8_64 = 0;
    this->f0x45d8_32 = 5;
    this->f0x45e0_64 = 0;
    this->f0x45e8_64 = 0;
    return this;
}
