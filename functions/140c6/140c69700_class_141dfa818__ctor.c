/* class_141dfa818::class_141dfa818 @ 0x140c69700
 * name: class_141dfa818::class_141dfa818 (vtable); C name class_141dfa818__ctor
 * 1120 bytes, 3 blocks, 197 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c69ad1 sub_14135f680
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfa818 g_141dfa818 stored
 * constructor candidate of class_141dfa818 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141dfa818__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141dfa818; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_32, f0x18_32, f0x1c_32, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x120_32, f0x124_32, f0x128_32, f0x12c_32, f0x130_32, f0x134_32, f0x138_32, … (62 in all) */

struct s_140c69700_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[240];
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint32_t f0x128_32;
    uint32_t f0x12c_32;
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint32_t f0x138_32;
    uint32_t f0x13c_32;
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
    uint32_t f0x150_32;
    uint32_t f0x154_32;
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint32_t f0x160_32;
    uint32_t f0x164_32;
    uint32_t f0x168_32;
    uint32_t f0x16c_32;
    uint32_t f0x170_32;
    uint32_t f0x174_32;
    uint32_t f0x178_32;
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[64];
    uint32_t f0x1c0_32;
    uint32_t f0x1c4_32;
    uint32_t f0x1c8_32;
    uint32_t f0x1cc_32;
    uint32_t f0x1d0_32;
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint8_t _pad_0x200[128];
    uint8_t f0x280_8;
    uint8_t f0x281_8;
    uint8_t _pad_0x282[2];
    uint32_t f0x284_32;
    uint64_t f0x288_64; /* struct s_14135f680_0 * */
    uint64_t f0x290_64;
    uint8_t _pad_0x298[8];
    uint32_t f0x2a0_32;
    uint32_t f0x2a4_32;
    uint32_t f0x2a8_32;
    uint32_t f0x2ac_32;
    uint32_t f0x2b0_32;
    uint32_t f0x2b4_32;
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c69700_1) == 704, "");

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x140c69700 class_141dfa818__ctor (1120 bytes)
// likely: the result (heuristic)
struct class_141dfa818 *class_141dfa818__ctor(struct class_141dfa818 *this, struct s_140c69700_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    struct s_14135f680_0 *v7;

    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = a2->f0x8_32;
    this->vt = (void *)&g_141dfa818;
    this->f0x10_32 = a2->f0x10_32;
    this->f0x14_32 = a2->f0x14_32;
    this->f0x18_32 = a2->f0x18_32;
    this->f0x1c_32 = a2->f0x1c_32;
    this->f0x20_32 = a2->f0x20_32;
    this->f0x24_32 = a2->f0x24_32;
    this->f0x28_32 = a2->f0x28_32;
    this->f0x2c_32 = a2->f0x2c_32;
    *(uint128_u *)((void *)this + 48) = *(uint128_u *)((void *)a2 + 48);
    *(uint128_u *)((void *)this + 64) = *(uint128_u *)((void *)a2 + 64);
    *(uint128_u *)((void *)this + 80) = *(uint128_u *)((void *)a2 + 80);
    *(uint128_u *)((void *)this + 96) = *(uint128_u *)((void *)a2 + 96);
    *(uint128_u *)((void *)this + 112) = *(uint128_u *)((void *)a2 + 112);
    *(uint128_u *)((void *)this + 128) = *(uint128_u *)((void *)a2 + 128);
    *(uint128_u *)((void *)this + 144) = *(uint128_u *)((void *)a2 + 144);
    *(uint128_u *)((void *)this + 160) = *(uint128_u *)((void *)a2 + 160);
    *(uint128_u *)((void *)this + 176) = *(uint128_u *)((void *)a2 + 176);
    *(uint128_u *)((void *)this + 192) = *(uint128_u *)((void *)a2 + 192);
    *(uint128_u *)((void *)this + 208) = *(uint128_u *)((void *)a2 + 208);
    *(uint128_u *)((void *)this + 224) = *(uint128_u *)((void *)a2 + 224);
    *(uint128_u *)((void *)this + 240) = *(uint128_u *)((void *)a2 + 240);
    *(uint128_u *)((void *)this + 256) = *(uint128_u *)((void *)a2 + 256);
    *(uint128_u *)((void *)this + 272) = *(uint128_u *)((void *)a2 + 272);
    this->f0x120_32 = a2->f0x120_32;
    this->f0x124_32 = a2->f0x124_32;
    this->f0x128_32 = a2->f0x128_32;
    this->f0x12c_32 = a2->f0x12c_32;
    this->f0x130_32 = a2->f0x130_32;
    this->f0x134_32 = a2->f0x134_32;
    this->f0x138_32 = a2->f0x138_32;
    this->f0x13c_32 = a2->f0x13c_32;
    this->f0x140_32 = a2->f0x140_32;
    this->f0x144_32 = a2->f0x144_32;
    this->f0x148_32 = a2->f0x148_32;
    this->f0x14c_32 = a2->f0x14c_32;
    this->f0x150_32 = a2->f0x150_32;
    this->f0x154_32 = a2->f0x154_32;
    this->f0x158_32 = a2->f0x158_32;
    this->f0x15c_32 = a2->f0x15c_32;
    this->f0x160_32 = a2->f0x160_32;
    this->f0x164_32 = a2->f0x164_32;
    this->f0x168_32 = a2->f0x168_32;
    this->f0x16c_32 = a2->f0x16c_32;
    this->f0x170_32 = a2->f0x170_32;
    this->f0x174_32 = a2->f0x174_32;
    this->f0x178_32 = a2->f0x178_32;
    this->f0x17c_32 = a2->f0x17c_32;
    *(uint128_u *)((void *)this + 384) = *(uint128_u *)((void *)a2 + 384);
    *(uint128_u *)((void *)this + 400) = *(uint128_u *)((void *)a2 + 400);
    *(uint128_u *)((void *)this + 416) = *(uint128_u *)((void *)a2 + 416);
    *(uint128_u *)((void *)this + 432) = *(uint128_u *)((void *)a2 + 432);
    v1 = a2->f0x1cc_32;
    v2 = a2->f0x1c8_32;
    v3 = a2->f0x1c4_32;
    this->f0x1c0_32 = a2->f0x1c0_32;
    this->f0x1c4_32 = v3;
    this->f0x1c8_32 = v2;
    this->f0x1cc_32 = v1;
    v4 = a2->f0x1dc_32;
    v5 = a2->f0x1d8_32;
    v6 = a2->f0x1d4_32;
    this->f0x1d0_32 = a2->f0x1d0_32;
    this->f0x1d4_32 = v6;
    this->f0x1d8_32 = v5;
    this->f0x1dc_32 = v4;
    this->f0x1e0_32 = a2->f0x1e0_32;
    this->f0x1e4_32 = a2->f0x1e4_32;
    this->f0x1e8_32 = a2->f0x1e8_32;
    this->f0x1ec_32 = a2->f0x1ec_32;
    this->f0x1f0_32 = a2->f0x1f0_32;
    this->f0x1f4_32 = a2->f0x1f4_32;
    this->f0x1f8_32 = a2->f0x1f8_32;
    this->f0x1fc_32 = a2->f0x1fc_32;
    *(uint128_u *)((void *)this + 512) = *(uint128_u *)((void *)a2 + 512);
    *(uint128_u *)((void *)this + 528) = *(uint128_u *)((void *)a2 + 528);
    *(uint128_u *)((void *)this + 544) = *(uint128_u *)((void *)a2 + 544);
    *(uint128_u *)((void *)this + 560) = *(uint128_u *)((void *)a2 + 560);
    *(uint128_u *)((void *)this + 576) = *(uint128_u *)((void *)a2 + 576);
    *(uint128_u *)((void *)this + 592) = *(uint128_u *)((void *)a2 + 592);
    *(uint128_u *)((void *)this + 608) = *(uint128_u *)((void *)a2 + 608);
    *(uint128_u *)((void *)this + 624) = *(uint128_u *)((void *)a2 + 624);
    this->f0x280_8 = a2->f0x280_8;
    this->f0x281_8 = a2->f0x281_8;
    this->f0x284_32 = a2->f0x284_32;
    v7 = (struct s_14135f680_0 *)a2->f0x288_64;
    if (v7 != NULL) {
        sub_14135f680(v7);
    }
    this->f0x288_64 = a2->f0x288_64;
    this->f0x290_64 = a2->f0x290_64;
    this->f0x2a0_32 = a2->f0x2a0_32;
    this->f0x2a4_32 = a2->f0x2a4_32;
    this->f0x2a8_32 = a2->f0x2a8_32;
    this->f0x2ac_32 = a2->f0x2ac_32;
    this->f0x2b0_32 = a2->f0x2b0_32;
    this->f0x2b4_32 = a2->f0x2b4_32;
    this->f0x2b8_32 = a2->f0x2b8_32;
    this->f0x2bc_32 = a2->f0x2bc_32;
    return this;
}
