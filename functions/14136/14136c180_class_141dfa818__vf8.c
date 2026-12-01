/* class_141dfa818::vf8 @ 0x14136c180
 * name: class_141dfa818::vf8 (vtable); C name class_141dfa818__vf8
 * 1110 bytes, 8 blocks, 190 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136c567 sub_14135f680
 *   0x14136c578 sub_14135f700
 *   0x14136c59b (indirect)
 *   0x14136c5a4 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141dfa818 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x141dfa818 vtable_141dfa818 [code]
 * interface:
 *   signature: void class_141dfa818__vf8(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfa818::vf6 at 0x14136c5e9, through class_141dfa818::vf8
 * virtual caller (likely): class_141dfa818::vf7 at 0x14136c5f6, through class_141dfa818::vf8
 */
struct s_14136c180_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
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
    uint8_t _pad_0x200[129];
    uint8_t f0x281_8;
    uint8_t _pad_0x282[2];
    uint32_t f0x284_32;
    uint64_t f0x288_64; /* struct s_14136c180_32 * */
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136c180_2) == 664, "");

struct s_14136c180_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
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
    uint64_t f0x288_64; /* struct s_14136c180_32 * */
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136c180_1) == 664, "");

struct s_14136c180_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136c180_32) == 8, "");

// 0x14136c180 class_141dfa818__vf8 (1110 bytes)
// likely: that there is no result (heuristic)
void class_141dfa818__vf8(uint64_t a1, struct s_14136c180_1 *a2, struct s_14136c180_2 *a3)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    struct s_14136c180_32 *v7, *v8, *v9, *v10;
    void *v11;
    uint64_t v12;

    a2->f0x10_32 = a3->f0x10_32;
    a2->f0x14_32 = a3->f0x14_32;
    a2->f0x18_32 = a3->f0x18_32;
    a2->f0x1c_32 = a3->f0x1c_32;
    a2->f0x20_32 = a3->f0x20_32;
    a2->f0x24_32 = a3->f0x24_32;
    a2->f0x28_32 = a3->f0x28_32;
    a2->f0x2c_32 = a3->f0x2c_32;
    *(uint128_u *)((void *)a2 + 48) = *(uint128_u *)((void *)a3 + 48);
    *(uint128_u *)((void *)a2 + 64) = *(uint128_u *)((void *)a3 + 64);
    *(uint128_u *)((void *)a2 + 80) = *(uint128_u *)((void *)a3 + 80);
    *(uint128_u *)((void *)a2 + 96) = *(uint128_u *)((void *)a3 + 96);
    *(uint128_u *)((void *)a2 + 112) = *(uint128_u *)((void *)a3 + 112);
    *(uint128_u *)((void *)a2 + 128) = *(uint128_u *)((void *)a3 + 128);
    *(uint128_u *)((void *)a2 + 144) = *(uint128_u *)((void *)a3 + 144);
    *(uint128_u *)((void *)a2 + 160) = *(uint128_u *)((void *)a3 + 160);
    *(uint128_u *)((void *)a2 + 176) = *(uint128_u *)((void *)a3 + 176);
    *(uint128_u *)((void *)a2 + 192) = *(uint128_u *)((void *)a3 + 192);
    *(uint128_u *)((void *)a2 + 208) = *(uint128_u *)((void *)a3 + 208);
    *(uint128_u *)((void *)a2 + 224) = *(uint128_u *)((void *)a3 + 224);
    *(uint128_u *)((void *)a2 + 240) = *(uint128_u *)((void *)a3 + 240);
    *(uint128_u *)((void *)a2 + 256) = *(uint128_u *)((void *)a3 + 256);
    *(uint128_u *)((void *)a2 + 272) = *(uint128_u *)((void *)a3 + 272);
    a2->f0x120_32 = a3->f0x120_32;
    a2->f0x124_32 = a3->f0x124_32;
    a2->f0x128_32 = a3->f0x128_32;
    a2->f0x12c_32 = a3->f0x12c_32;
    a2->f0x130_32 = a3->f0x130_32;
    a2->f0x134_32 = a3->f0x134_32;
    a2->f0x138_32 = a3->f0x138_32;
    a2->f0x13c_32 = a3->f0x13c_32;
    a2->f0x140_32 = a3->f0x140_32;
    a2->f0x144_32 = a3->f0x144_32;
    a2->f0x148_32 = a3->f0x148_32;
    a2->f0x14c_32 = a3->f0x14c_32;
    a2->f0x150_32 = a3->f0x150_32;
    a2->f0x154_32 = a3->f0x154_32;
    a2->f0x158_32 = a3->f0x158_32;
    a2->f0x15c_32 = a3->f0x15c_32;
    a2->f0x160_32 = a3->f0x160_32;
    a2->f0x164_32 = a3->f0x164_32;
    a2->f0x168_32 = a3->f0x168_32;
    a2->f0x16c_32 = a3->f0x16c_32;
    a2->f0x170_32 = a3->f0x170_32;
    a2->f0x174_32 = a3->f0x174_32;
    a2->f0x178_32 = a3->f0x178_32;
    a2->f0x17c_32 = a3->f0x17c_32;
    *(uint128_u *)((void *)a2 + 384) = *(uint128_u *)((void *)a3 + 384);
    *(uint128_u *)((void *)a2 + 400) = *(uint128_u *)((void *)a3 + 400);
    *(uint128_u *)((void *)a2 + 416) = *(uint128_u *)((void *)a3 + 416);
    *(uint128_u *)((void *)a2 + 432) = *(uint128_u *)((void *)a3 + 432);
    v1 = a3->f0x1cc_32;
    v2 = a3->f0x1c8_32;
    v3 = a3->f0x1c4_32;
    a2->f0x1c0_32 = a3->f0x1c0_32;
    a2->f0x1c4_32 = v3;
    a2->f0x1c8_32 = v2;
    a2->f0x1cc_32 = v1;
    v4 = a3->f0x1dc_32;
    v5 = a3->f0x1d8_32;
    v6 = a3->f0x1d4_32;
    a2->f0x1d0_32 = a3->f0x1d0_32;
    a2->f0x1d4_32 = v6;
    a2->f0x1d8_32 = v5;
    a2->f0x1dc_32 = v4;
    a2->f0x1e0_32 = a3->f0x1e0_32;
    a2->f0x1e4_32 = a3->f0x1e4_32;
    a2->f0x1e8_32 = a3->f0x1e8_32;
    a2->f0x1ec_32 = a3->f0x1ec_32;
    a2->f0x1f0_32 = a3->f0x1f0_32;
    a2->f0x1f4_32 = a3->f0x1f4_32;
    a2->f0x1f8_32 = a3->f0x1f8_32;
    a2->f0x1fc_32 = a3->f0x1fc_32;
    *(uint128_u *)((void *)a2 + 512) = *(uint128_u *)((void *)a3 + 512);
    *(uint128_u *)((void *)a2 + 528) = *(uint128_u *)((void *)a3 + 528);
    *(uint128_u *)((void *)a2 + 544) = *(uint128_u *)((void *)a3 + 544);
    *(uint128_u *)((void *)a2 + 560) = *(uint128_u *)((void *)a3 + 560);
    *(uint128_u *)((void *)a2 + 576) = *(uint128_u *)((void *)a3 + 576);
    *(uint128_u *)((void *)a2 + 592) = *(uint128_u *)((void *)a3 + 592);
    *(uint128_u *)((void *)a2 + 608) = *(uint128_u *)((void *)a3 + 608);
    *(uint128_u *)((void *)a2 + 624) = *(uint128_u *)((void *)a3 + 624);
    a2->f0x280_8 = 1;
    a2->f0x281_8 = a3->f0x281_8;
    if (a3->f0x288_64 != 0) {
        v7 = (struct s_14136c180_32 *)a3->f0x288_64;
        if (v7 != NULL) {
            sub_14135f680(v7);
        }
        v8 = (struct s_14136c180_32 *)a2->f0x288_64;
        if (v8 != NULL) {
            sub_14135f700(v8);
        }
        v9 = (struct s_14136c180_32 *)a3->f0x288_64;
        a2->f0x288_64 = (uint64_t)v9;
        v10 = (struct s_14136c180_32 *)a3->f0x288_64;
        v11 = (void *)v9->f0x0_64;
        v12 = VCALL(v10, 2)(v10) /* likely */;
        VTCALL(v11, 1)(v9, v12) /* likely */;
    }
    a2->f0x284_32 = a3->f0x284_32;
    a2->f0x290_64 = a3->f0x290_64;
    return;
}
