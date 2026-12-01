/* class_14204e388::class_14204e388 @ 0x1416045b0
 * name: class_14204e388::class_14204e388 (vtable); C name class_14204e388__ctor
 * 2202 bytes, 113 blocks, 590 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416045d7 class_1420251b0::class_1420251b0
 *   0x141604790 sub_141650600
 *   0x141604797 sub_141650390
 *   0x1416047cc sub_141650600
 *   0x1416047d3 sub_141650390
 *   0x141604803 sub_141650600
 *   0x14160480a sub_141650390
 *   0x14160483a sub_141650600
 *   0x141604841 sub_141650390
 *   0x141604872 sub_141650600
 *   0x141604879 sub_141650390
 *   0x1416048ae sub_141650600
 *   0x1416048b5 sub_141650390
 *   0x1416048f6 sub_141650600
 *   0x1416048fd sub_141650390
 *   0x141604934 sub_141650600
 *   0x14160493b sub_141650390
 *   0x141604972 sub_141650600
 *   0x141604979 sub_141650390
 *   0x1416049b0 sub_141650600
 *   0x1416049b7 sub_141650390
 *   0x1416049ee sub_141650600
 *   0x1416049f5 sub_141650390
 *   0x141604a2c sub_141650600
 *   0x141604a33 sub_141650390
 *   0x141604a6a sub_141650600
 *   0x141604a71 sub_141650390
 *   0x141604aa8 sub_141650600
 *   0x141604aaf sub_141650390
 *   0x141604ae6 sub_141650600
 *   0x141604aed sub_141650390
 *   0x141604b24 sub_141650600
 *   0x141604b2b sub_141650390
 *   0x141604b62 sub_141650600
 *   0x141604b69 sub_141650390
 *   0x141604ba0 sub_141650600
 *   0x141604ba7 sub_141650390
 *   0x141604bde sub_141650600
 *   0x141604be5 sub_141650390
 *   0x141604c1c sub_141650600
 *   0x141604c23 sub_141650390
 *   0x141604c5a sub_141650600
 *   0x141604c61 sub_141650390
 *   0x141604c98 sub_141650600
 *   0x141604c9f sub_141650390
 *   0x141604cd6 sub_141650600
 *   0x141604cdd sub_141650390
 *   0x141604d14 sub_141650600
 *   0x141604d1b sub_141650390
 *   0x141604d52 sub_141650600
 *   0x141604d59 sub_141650390
 *   0x141604d90 sub_141650600
 *   0x141604d97 sub_141650390
 *   0x141604dce sub_141650600
 *   0x141604dd5 sub_141650390
 *   0x141604e06 sub_141650600
 *   0x141604e0d sub_141650390
 * structure: 56 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14204e388 g_14204e388 stored
 * constructor candidate of class_14204e388 [likely: installs]
 * interface:
 *   signature: i64@rax class_14204e388__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14204e388; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x58_64, f0x70_32, f0x78_64, f0x90_32, f0x98_64, f0xb0_32, f0xb8_64, f0xd0_32, f0xd8_64, f0xf0_32, f0xf8_64, f0x110_32, f0x118_64, f0x130_32, f0x138_64, … (58 in all) */

struct class_142025148; /* likely: a class, its layout is in types.h */

// 0x1416045b0 class_14204e388__ctor (2202 bytes)
// likely: the result (heuristic)
struct class_14204e388 *class_14204e388__ctor(struct class_14204e388 *this, struct class_142025148 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28;
    uint8_t local_38[16];

    class_1420251b0__ctor((struct class_1420251b0 *)this, a2);
    this->vt = (void *)&g_14204e388;
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    this->f0x90_32 = 0;
    this->f0x98_64 = 0;
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xd0_32 = 0;
    this->f0xd8_64 = 0;
    this->f0xf0_32 = 0;
    this->f0xf8_64 = 0;
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    this->f0x130_32 = 0;
    this->f0x138_64 = 0;
    this->f0x150_32 = 0;
    this->f0x158_64 = 0;
    this->f0x170_32 = 0;
    this->f0x178_64 = 0;
    this->f0x190_32 = 0;
    this->f0x198_64 = 0;
    this->f0x1b0_32 = 0;
    this->f0x1b8_64 = 0;
    this->f0x1d0_32 = 0;
    this->f0x1d8_64 = 0;
    this->f0x1f0_32 = 0;
    this->f0x1f8_64 = 0;
    this->f0x210_32 = 0;
    this->f0x218_64 = 0;
    this->f0x230_32 = 0;
    this->f0x238_64 = 0;
    this->f0x250_32 = 0;
    this->f0x258_64 = 0;
    this->f0x270_32 = 0;
    this->f0x278_64 = 0;
    this->f0x290_32 = 0;
    this->f0x298_64 = 0;
    this->f0x2b0_32 = 0;
    this->f0x2b8_64 = 0;
    this->f0x2d0_32 = 0;
    this->f0x2d8_64 = 0;
    this->f0x2f0_32 = 0;
    this->f0x2f8_64 = 0;
    this->f0x310_32 = 0;
    this->f0x318_64 = 0;
    this->f0x330_32 = 0;
    this->f0x338_64 = 0;
    this->f0x350_32 = 0;
    this->f0x358_64 = 0;
    this->f0x370_32 = 0;
    this->f0x378_64 = 0;
    this->f0x390_32 = 0;
    this->f0x398_64 = 0;
    this->f0x3b0_32 = 0;
    this->f0x3b8_64 = 0;
    this->f0x3d0_32 = 0;
    this->f0x3d8_64 = 0;
    v1 = this->f0x50_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 80);
        } else {
            sub_141650600((void *)this + 80);
        }
    }
    this->f0x50_32 = this->f0x50_32 & 0xffffffe3;
    this->f0x50_32 = this->f0x50_32 | 3;
    *(uint32_u *)local_38 = 0;
    *(uint128_u *)((void *)this + 96) = *(uint128_u *)local_38;
    v2 = this->f0x70_32;
    if ((uint8_t)(v2 & 0x1f) >= 10) {
        if (((uint8_t)(v2 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 112);
        } else {
            sub_141650600((void *)this + 112);
        }
    }
    this->f0x70_32 = this->f0x70_32 & 0xffffffe3;
    this->f0x70_32 = this->f0x70_32 | 3;
    *(uint32_u *)local_38 = 0xff00;
    *(uint128_u *)((void *)this + 128) = *(uint128_u *)local_38;
    v3 = this->f0xb0_32;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 176);
        } else {
            sub_141650600((void *)this + 176);
        }
    }
    this->f0xb0_32 = this->f0xb0_32 & 0xffffffe3;
    this->f0xb0_32 = this->f0xb0_32 | 3;
    *(uint32_u *)local_38 = 0xff02;
    *(uint128_u *)((void *)this + 192) = *(uint128_u *)local_38;
    v4 = this->f0xd0_32;
    if ((uint8_t)(v4 & 0x1f) >= 10) {
        if (((uint8_t)(v4 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 208);
        } else {
            sub_141650600((void *)this + 208);
        }
    }
    this->f0xd0_32 = this->f0xd0_32 & 0xffffffe3;
    this->f0xd0_32 = this->f0xd0_32 | 3;
    *(uint32_u *)local_38 = 0xff03;
    *(uint128_u *)((void *)this + 224) = *(uint128_u *)local_38;
    v5 = this->f0xf0_32;
    if ((uint8_t)(v5 & 0x1f) >= 10) {
        if (((uint8_t)(v5 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 240);
        } else {
            sub_141650600((void *)this + 240);
        }
    }
    this->f0xf0_32 = this->f0xf0_32 & 0xffffffe3;
    this->f0xf0_32 = this->f0xf0_32 | 3;
    *(uint32_u *)local_38 = 0xff04;
    *(uint128_u *)((void *)this + 256) = *(uint128_u *)local_38;
    v6 = this->f0x110_32;
    if ((uint8_t)(v6 & 0x1f) >= 10) {
        if (((uint8_t)(v6 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 272);
        } else {
            sub_141650600((void *)this + 272);
        }
    }
    this->f0x110_32 = this->f0x110_32 & 0xffffffe3;
    this->f0x110_32 = this->f0x110_32 | 3;
    *(uint32_u *)local_38 = 0xff05;
    *(uint128_u *)((void *)this + 288) = *(uint128_u *)local_38;
    v7 = this->f0x130_32;
    if ((uint8_t)(v7 & 0x1f) >= 10) {
        if (((uint8_t)(v7 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 304);
        } else {
            sub_141650600((void *)this + 304);
        }
    }
    this->f0x130_32 = this->f0x130_32 & 0xffffffe3;
    this->f0x130_32 = this->f0x130_32 | 3;
    *(uint32_u *)local_38 = 0xff06;
    *(uint128_u *)((void *)this + 320) = *(uint128_u *)local_38;
    v8 = this->f0x150_32;
    if ((uint8_t)(v8 & 0x1f) >= 10) {
        if (((uint8_t)(v8 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 336);
        } else {
            sub_141650600((void *)this + 336);
        }
    }
    this->f0x150_32 = this->f0x150_32 & 0xffffffe3;
    this->f0x150_32 = this->f0x150_32 | 3;
    *(uint32_u *)local_38 = 0xff07;
    *(uint128_u *)((void *)this + 352) = *(uint128_u *)local_38;
    v9 = this->f0x170_32;
    if ((uint8_t)(v9 & 0x1f) >= 10) {
        if (((uint8_t)(v9 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 368);
        } else {
            sub_141650600((void *)this + 368);
        }
    }
    this->f0x170_32 = this->f0x170_32 & 0xffffffe3;
    this->f0x170_32 = this->f0x170_32 | 3;
    *(uint32_u *)local_38 = 0xff08;
    *(uint128_u *)((void *)this + 384) = *(uint128_u *)local_38;
    v10 = this->f0x190_32;
    if ((uint8_t)(v10 & 0x1f) >= 10) {
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 400);
        } else {
            sub_141650600((void *)this + 400);
        }
    }
    this->f0x190_32 = this->f0x190_32 & 0xffffffe3;
    this->f0x190_32 = this->f0x190_32 | 3;
    *(uint32_u *)local_38 = 0xff09;
    *(uint128_u *)((void *)this + 416) = *(uint128_u *)local_38;
    v11 = this->f0x1b0_32;
    if ((uint8_t)(v11 & 0x1f) >= 10) {
        if (((uint8_t)(v11 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 432);
        } else {
            sub_141650600((void *)this + 432);
        }
    }
    this->f0x1b0_32 = this->f0x1b0_32 & 0xffffffe3;
    this->f0x1b0_32 = this->f0x1b0_32 | 3;
    *(uint32_u *)local_38 = 0xff0a;
    *(uint128_u *)((void *)this + 448) = *(uint128_u *)local_38;
    v12 = this->f0x1d0_32;
    if ((uint8_t)(v12 & 0x1f) >= 10) {
        if (((uint8_t)(v12 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 464);
        } else {
            sub_141650600((void *)this + 464);
        }
    }
    this->f0x1d0_32 = this->f0x1d0_32 & 0xffffffe3;
    this->f0x1d0_32 = this->f0x1d0_32 | 3;
    *(uint32_u *)local_38 = 0xff0b;
    *(uint128_u *)((void *)this + 480) = *(uint128_u *)local_38;
    v13 = this->f0x1f0_32;
    if ((uint8_t)(v13 & 0x1f) >= 10) {
        if (((uint8_t)(v13 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 496);
        } else {
            sub_141650600((void *)this + 496);
        }
    }
    this->f0x1f0_32 = this->f0x1f0_32 & 0xffffffe3;
    this->f0x1f0_32 = this->f0x1f0_32 | 3;
    *(uint32_u *)local_38 = 0xff0c;
    *(uint128_u *)((void *)this + 512) = *(uint128_u *)local_38;
    v14 = this->f0x210_32;
    if ((uint8_t)(v14 & 0x1f) >= 10) {
        if (((uint8_t)(v14 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 528);
        } else {
            sub_141650600((void *)this + 528);
        }
    }
    this->f0x210_32 = this->f0x210_32 & 0xffffffe3;
    this->f0x210_32 = this->f0x210_32 | 3;
    *(uint32_u *)local_38 = 0xff0d;
    *(uint128_u *)((void *)this + 544) = *(uint128_u *)local_38;
    v15 = this->f0x230_32;
    if ((uint8_t)(v15 & 0x1f) >= 10) {
        if (((uint8_t)(v15 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 560);
        } else {
            sub_141650600((void *)this + 560);
        }
    }
    this->f0x230_32 = this->f0x230_32 & 0xffffffe3;
    this->f0x230_32 = this->f0x230_32 | 3;
    *(uint32_u *)local_38 = 0xff0e;
    *(uint128_u *)((void *)this + 576) = *(uint128_u *)local_38;
    v16 = this->f0x250_32;
    if ((uint8_t)(v16 & 0x1f) >= 10) {
        if (((uint8_t)(v16 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 592);
        } else {
            sub_141650600((void *)this + 592);
        }
    }
    this->f0x250_32 = this->f0x250_32 & 0xffffffe3;
    this->f0x250_32 = this->f0x250_32 | 3;
    *(uint32_u *)local_38 = 0xff0f;
    *(uint128_u *)((void *)this + 608) = *(uint128_u *)local_38;
    v17 = this->f0x270_32;
    if ((uint8_t)(v17 & 0x1f) >= 10) {
        if (((uint8_t)(v17 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 624);
        } else {
            sub_141650600((void *)this + 624);
        }
    }
    this->f0x270_32 = this->f0x270_32 & 0xffffffe3;
    this->f0x270_32 = this->f0x270_32 | 3;
    *(uint32_u *)local_38 = 0xff10;
    *(uint128_u *)((void *)this + 640) = *(uint128_u *)local_38;
    v18 = this->f0x290_32;
    if ((uint8_t)(v18 & 0x1f) >= 10) {
        if (((uint8_t)(v18 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 656);
        } else {
            sub_141650600((void *)this + 656);
        }
    }
    this->f0x290_32 = this->f0x290_32 & 0xffffffe3;
    this->f0x290_32 = this->f0x290_32 | 3;
    *(uint32_u *)local_38 = 0xff11;
    *(uint128_u *)((void *)this + 672) = *(uint128_u *)local_38;
    v19 = this->f0x2b0_32;
    if ((uint8_t)(v19 & 0x1f) >= 10) {
        if (((uint8_t)(v19 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 688);
        } else {
            sub_141650600((void *)this + 688);
        }
    }
    this->f0x2b0_32 = this->f0x2b0_32 & 0xffffffe3;
    this->f0x2b0_32 = this->f0x2b0_32 | 3;
    *(uint32_u *)local_38 = 0xff12;
    *(uint128_u *)((void *)this + 704) = *(uint128_u *)local_38;
    v20 = this->f0x2d0_32;
    if ((uint8_t)(v20 & 0x1f) >= 10) {
        if (((uint8_t)(v20 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 720);
        } else {
            sub_141650600((void *)this + 720);
        }
    }
    this->f0x2d0_32 = this->f0x2d0_32 & 0xffffffe3;
    this->f0x2d0_32 = this->f0x2d0_32 | 3;
    *(uint32_u *)local_38 = 0xff13;
    *(uint128_u *)((void *)this + 736) = *(uint128_u *)local_38;
    v21 = this->f0x2f0_32;
    if ((uint8_t)(v21 & 0x1f) >= 10) {
        if (((uint8_t)(v21 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 752);
        } else {
            sub_141650600((void *)this + 752);
        }
    }
    this->f0x2f0_32 = this->f0x2f0_32 & 0xffffffe3;
    this->f0x2f0_32 = this->f0x2f0_32 | 3;
    *(uint32_u *)local_38 = 0xff14;
    *(uint128_u *)((void *)this + 768) = *(uint128_u *)local_38;
    v22 = this->f0x310_32;
    if ((uint8_t)(v22 & 0x1f) >= 10) {
        if (((uint8_t)(v22 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 784);
        } else {
            sub_141650600((void *)this + 784);
        }
    }
    this->f0x310_32 = this->f0x310_32 & 0xffffffe3;
    this->f0x310_32 = this->f0x310_32 | 3;
    *(uint32_u *)local_38 = 0xff15;
    *(uint128_u *)((void *)this + 800) = *(uint128_u *)local_38;
    v23 = this->f0x330_32;
    if ((uint8_t)(v23 & 0x1f) >= 10) {
        if (((uint8_t)(v23 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 816);
        } else {
            sub_141650600((void *)this + 816);
        }
    }
    this->f0x330_32 = this->f0x330_32 & 0xffffffe3;
    this->f0x330_32 = this->f0x330_32 | 3;
    *(uint32_u *)local_38 = 0xff16;
    *(uint128_u *)((void *)this + 832) = *(uint128_u *)local_38;
    v24 = this->f0x350_32;
    if ((uint8_t)(v24 & 0x1f) >= 10) {
        if (((uint8_t)(v24 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 848);
        } else {
            sub_141650600((void *)this + 848);
        }
    }
    this->f0x350_32 = this->f0x350_32 & 0xffffffe3;
    this->f0x350_32 = this->f0x350_32 | 3;
    *(uint32_u *)local_38 = 0xff17;
    *(uint128_u *)((void *)this + 864) = *(uint128_u *)local_38;
    v25 = this->f0x370_32;
    if ((uint8_t)(v25 & 0x1f) >= 10) {
        if (((uint8_t)(v25 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 880);
        } else {
            sub_141650600((void *)this + 880);
        }
    }
    this->f0x370_32 = this->f0x370_32 & 0xffffffe3;
    this->f0x370_32 = this->f0x370_32 | 3;
    *(uint32_u *)local_38 = 0xff18;
    *(uint128_u *)((void *)this + 896) = *(uint128_u *)local_38;
    v26 = this->f0x390_32;
    if ((uint8_t)(v26 & 0x1f) >= 10) {
        if (((uint8_t)(v26 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 912);
        } else {
            sub_141650600((void *)this + 912);
        }
    }
    this->f0x390_32 = this->f0x390_32 & 0xffffffe3;
    this->f0x390_32 = this->f0x390_32 | 3;
    *(uint32_u *)local_38 = 0xff19;
    *(uint128_u *)((void *)this + 928) = *(uint128_u *)local_38;
    v27 = this->f0x3b0_32;
    if ((uint8_t)(v27 & 0x1f) >= 10) {
        if (((uint8_t)(v27 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 944);
        } else {
            sub_141650600((void *)this + 944);
        }
    }
    this->f0x3b0_32 = this->f0x3b0_32 & 0xffffffe3;
    this->f0x3b0_32 = this->f0x3b0_32 | 3;
    *(uint32_u *)local_38 = 0xff1a;
    *(uint128_u *)((void *)this + 960) = *(uint128_u *)local_38;
    v28 = this->f0x3d0_32;
    if ((uint8_t)(v28 & 0x1f) >= 10) {
        if (((uint8_t)(v28 >> 9) & 1) == 0) {
            sub_141650390((void *)this + 976);
        } else {
            sub_141650600((void *)this + 976);
        }
    }
    this->f0x3d0_32 = this->f0x3d0_32 & 0xffffffe3;
    this->f0x3d0_32 = this->f0x3d0_32 | 3;
    *(uint32_u *)local_38 = 0xff1b;
    *(uint128_u *)((void *)this + 992) = *(uint128_u *)local_38;
    return this;
}
