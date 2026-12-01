/* class_141b5d378::class_141b5d378 (3) @ 0x140a6db00
 * name: class_141b5d378::class_141b5d378 (3) (vtable); C name class_141b5d378__ctor_3
 * 1934 bytes, 21 blocks, 389 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d8ea0, unwind sub_1419d8eb0, unwind sub_1419d8ed0, unwind sub_1419d8ef0, unwind sub_1419d8f20
 * calls:
 *   0x140a6db99 sub_140324c10
 *   0x140a6dbaf memcpy (import)
 *   0x140a6dd15 sub_140a4e410
 *   0x140a6df49 sub_140418ea0
 *   0x140a6df84 memcpy (import)
 *   0x140a6dfc3 sub_140418ec0
 *   0x140a6e003 memcpy (import)
 *   0x140a6e147 sub_140324c10
 *   0x140a6e204 sub_1402dae00
 *   0x140a6e222 sub_1402dae00
 *   0x140a6e266 memcpy (import)
 * structure: 13 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 * constructor candidate of class_141b5d378 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141b5d378__ctor_3(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5d378; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140a6db00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint8_t _pad_0x94[300];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[16];
    uint64_t f0x1d8_64;
    uint8_t _pad_0x1e0[192];
    uint64_t f0x2a0_64;
    uint32_t f0x2a8_32;
    uint64_t f0x2ac_64;
    uint32_t f0x2b4_32;
    uint8_t _pad_0x2b8[376];
    uint64_t f0x430_64;
    uint8_t _pad_0x438[8];
    uint32_t f0x440_32;
    uint8_t _pad_0x444[140];
    uint64_t f0x4d0_64;
    uint8_t _pad_0x4d8[8];
    uint32_t f0x4e0_32;
    uint8_t _pad_0x4e4[12];
    uint32_t f0x4f0_32;
    uint8_t _pad_0x4f4[12];
    uint64_t f0x500_64;
    uint32_t f0x508_32;
    uint32_t f0x50c_32;
    uint32_t f0x510_32;
    uint32_t f0x514_32;
    uint8_t _pad_0x518[40];
    uint32_t f0x540_32;
    uint32_t f0x544_32;
    uint32_t f0x548_32;
    uint32_t f0x54c_32;
    uint32_t f0x550_32;
    uint32_t f0x554_32;
    uint32_t f0x558_32;
    uint32_t f0x55c_32;
    uint32_t f0x560_32;
    uint32_t f0x564_32;
    uint32_t f0x568_32;
    uint8_t _pad_0x56c[4];
    uint32_t f0x570_32;
    uint8_t _pad_0x574[4];
    uint64_t f0x578_64; /* pointer */
    uint32_t f0x580_32;
    uint8_t _pad_0x584[4];
    uint64_t f0x588_64;
    uint32_t f0x590_32;
    uint8_t _pad_0x594[4];
    uint64_t f0x598_64;
    uint8_t _pad_0x5a0[16];
    uint32_t f0x5b0_32;
    uint8_t _pad_0x5b4[20];
    uint64_t f0x5c8_64;
    uint32_t f0x5d0_32;
    uint8_t _pad_0x5d4[4];
    uint64_t f0x5d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a6db00_1) == 1504, "");

// 0x140a6db00 class_141b5d378__ctor_3 (1934 bytes)
// likely: the result (heuristic)
struct class_141b5d378 *class_141b5d378__ctor_3(struct class_141b5d378 *this, struct s_140a6db00_1 *a2)
{
    void *v1, *v2, *v5, *v6, *v7, *v8, *v9, *v12, *v13, *v14, *v15, *v19, *v20, *v28, *v29, *v30, *v31;
    int32_t v3, v10, v16, v21, v22, v25, v26, v27, v32;
    uint64_t v4, v11, v17, v18, v24, v35;
    uint32_t v23, v33, v34;

    this->vt = (void *)&g_141b5d378;
    this->f0x10_64 = a2->f0x10_64;
    *(uint64_u *)((void *)this + 24) = a2->f0x18_64;
    *(uint32_u *)((void *)this + 32) = a2->f0x20_32;
    *(uint64_u *)((void *)this + 40) = a2->f0x28_64;
    *(uint64_u *)((void *)this + 48) = a2->f0x30_64;
    *(uint64_u *)((void *)this + 56) = a2->f0x38_64;
    *(uint64_u *)((void *)this + 64) = a2->f0x40_64;
    *(uint64_u *)((void *)this + 72) = a2->f0x48_64;
    v1 = (void *)this + 80;
    *(uint64_u *)v1 = 0;
    v2 = (void *)this + 88;
    *(uint64_u *)v2 = 0;
    if ((void *)v1 != &a2->f0x50_64) {
        v3 = a2->f0x58_32;
        if (v3 >= 1) {
            *(uint32_u *)((void *)this + 92) = v3;
            v4 = sub_140324c10(0, (uint32_t)(v3 << 3), 8) /* likely */;
            *(uint64_u *)v1 = v4;
            memcpy(v4, a2->f0x50_64, (int64_t)(int32_t)a2->f0x58_32 << 3) /* likely */;
            *(uint32_u *)v2 = a2->f0x58_32;
        }
    }
    *(uint64_u *)((void *)this + 96) = a2->f0x60_64;
    *(uint32_u *)((void *)this + 104) = a2->f0x68_32;
    *(uint32_u *)((void *)this + 108) = a2->f0x6c_32;
    *(uint32_u *)((void *)this + 112) = a2->f0x70_32;
    *(uint32_u *)((void *)this + 116) = a2->f0x74_32;
    *(uint32_u *)((void *)this + 120) = a2->f0x78_32;
    *(uint32_u *)((void *)this + 124) = a2->f0x7c_32;
    *(uint32_u *)((void *)this + 128) = a2->f0x80_32;
    *(uint32_u *)((void *)this + 132) = a2->f0x84_32;
    *(uint32_u *)((void *)this + 136) = a2->f0x88_32;
    *(uint32_u *)((void *)this + 140) = a2->f0x8c_32;
    *(uint32_u *)((void *)this + 144) = a2->f0x90_32;
    *(uint128_u *)((void *)this + 160) = *(uint128_u *)((void *)a2 + 160);
    *(uint128_u *)((void *)this + 176) = *(uint128_u *)((void *)a2 + 176);
    *(uint128_u *)((void *)this + 192) = *(uint128_u *)((void *)a2 + 192);
    *(uint128_u *)((void *)this + 208) = *(uint128_u *)((void *)a2 + 208);
    *(uint128_u *)((void *)this + 224) = *(uint128_u *)((void *)a2 + 224);
    *(uint128_u *)((void *)this + 240) = *(uint128_u *)((void *)a2 + 240);
    *(uint128_u *)((void *)this + 256) = *(uint128_u *)((void *)a2 + 256);
    *(uint128_u *)((void *)this + 272) = *(uint128_u *)((void *)a2 + 272);
    *(uint128_u *)((void *)this + 288) = *(uint128_u *)((void *)a2 + 288);
    *(uint128_u *)((void *)this + 304) = *(uint128_u *)((void *)a2 + 304);
    *(uint128_u *)((void *)this + 320) = *(uint128_u *)((void *)a2 + 320);
    *(uint128_u *)((void *)this + 336) = *(uint128_u *)((void *)a2 + 336);
    *(uint128_u *)((void *)this + 352) = *(uint128_u *)((void *)a2 + 352);
    v5 = (void *)this + 368;
    *(uint64_u *)v5 = 0;
    *(uint64_u *)((void *)this + 376) = 0;
    *(uint64_u *)((void *)this + 400) = 0;
    *(uint64_u *)((void *)this + 408) = 0;
    *(uint64_u *)((void *)this + 416) = 0;
    *(uint64_u *)((void *)this + 432) = 0;
    *(uint32_u *)((void *)this + 440) = 0;
    sub_140a4e410(v5, (void *)a2 + 368);
    *(uint64_u *)((void *)this + 448) = a2->f0x1c0_64;
    *(uint128_u *)((void *)this + 456) = *(uint128_u *)((void *)a2 + 456);
    *(uint64_u *)((void *)this + 472) = a2->f0x1d8_64;
    *(uint128_u *)((void *)this + 480) = *(uint128_u *)((void *)a2 + 480);
    *(uint128_u *)((void *)this + 496) = *(uint128_u *)((void *)a2 + 496);
    *(uint128_u *)((void *)this + 512) = *(uint128_u *)((void *)a2 + 512);
    *(uint128_u *)((void *)this + 528) = *(uint128_u *)((void *)a2 + 528);
    *(uint128_u *)((void *)this + 544) = *(uint128_u *)((void *)a2 + 544);
    *(uint128_u *)((void *)this + 560) = *(uint128_u *)((void *)a2 + 560);
    *(uint128_u *)((void *)this + 576) = *(uint128_u *)((void *)a2 + 576);
    *(uint128_u *)((void *)this + 592) = *(uint128_u *)((void *)a2 + 592);
    *(uint128_u *)((void *)this + 608) = *(uint128_u *)((void *)a2 + 608);
    *(uint128_u *)((void *)this + 624) = *(uint128_u *)((void *)a2 + 624);
    *(uint128_u *)((void *)this + 640) = *(uint128_u *)((void *)a2 + 640);
    *(uint128_u *)((void *)this + 656) = *(uint128_u *)((void *)a2 + 656);
    *(uint64_u *)((void *)this + 672) = a2->f0x2a0_64;
    *(uint32_u *)((void *)this + 680) = a2->f0x2a8_32;
    *(uint64_u *)((void *)this + 684) = a2->f0x2ac_64;
    *(uint32_u *)((void *)this + 692) = a2->f0x2b4_32;
    *(uint128_u *)((void *)this + 704) = *(uint128_u *)((void *)a2 + 704);
    *(uint128_u *)((void *)this + 720) = *(uint128_u *)((void *)a2 + 720);
    *(uint128_u *)((void *)this + 736) = *(uint128_u *)((void *)a2 + 736);
    *(uint128_u *)((void *)this + 752) = *(uint128_u *)((void *)a2 + 752);
    *(uint128_u *)((void *)this + 768) = *(uint128_u *)((void *)a2 + 768);
    *(uint128_u *)((void *)this + 784) = *(uint128_u *)((void *)a2 + 784);
    *(uint128_u *)((void *)this + 800) = *(uint128_u *)((void *)a2 + 800);
    *(uint128_u *)((void *)this + 816) = *(uint128_u *)((void *)a2 + 816);
    *(uint128_u *)((void *)this + 832) = *(uint128_u *)((void *)a2 + 832);
    *(uint128_u *)((void *)this + 848) = *(uint128_u *)((void *)a2 + 848);
    *(uint128_u *)((void *)this + 864) = *(uint128_u *)((void *)a2 + 864);
    *(uint128_u *)((void *)this + 880) = *(uint128_u *)((void *)a2 + 880);
    *(uint128_u *)((void *)this + 896) = *(uint128_u *)((void *)a2 + 896);
    *(uint128_u *)((void *)this + 912) = *(uint128_u *)((void *)a2 + 912);
    *(uint128_u *)((void *)this + 928) = *(uint128_u *)((void *)a2 + 928);
    *(uint128_u *)((void *)this + 944) = *(uint128_u *)((void *)a2 + 944);
    *(uint128_u *)((void *)this + 960) = *(uint128_u *)((void *)a2 + 960);
    v6 = (void *)this + 976;
    v7 = (void *)a2 + 976;
    v8 = (void *)this + 1072;
    *(uint64_u *)v8 = 0;
    v9 = (void *)this + 1088;
    *(uint64_u *)v9 = 0;
    if (v6 != v7) {
        v10 = a2->f0x440_32;
        if (v10 >= 1) {
            sub_140418ea0(v6, (uint32_t)v10);
            v11 = a2->f0x430_64;
            memcpy(((-1 - (int64_t)-(int32_t)(*(uint64_u *)v8 != 0)) & (uint64_t)v6) | *(uint64_u *)v8, (v11 == 0 ? (uint64_t)v7 : 0) | v11, (int64_t)(int32_t)a2->f0x440_32 << 4) /* likely */;
            *(uint32_u *)v9 = a2->f0x440_32;
        }
    }
    v12 = (void *)this + 1104;
    v13 = (void *)a2 + 1104;
    v14 = (void *)this + 1232;
    *(uint64_u *)v14 = 0;
    v15 = (void *)this + 1248;
    *(uint64_u *)v15 = 0;
    if (v12 != v13) {
        v16 = a2->f0x4e0_32;
        if (v16 >= 1) {
            sub_140418ec0(v12, (uint32_t)v16);
            v17 = a2->f0x4d0_64;
            v18 = *(uint64_u *)v14;
            memcpy(((-1 - (int64_t)-(int32_t)(v18 != 0)) & (uint64_t)v12) | v18, (v17 == 0 ? (uint64_t)v13 : 0) | v17, (int64_t)(int32_t)a2->f0x4e0_32 << 4, v18) /* likely */;
            *(uint32_u *)v15 = a2->f0x4e0_32;
        }
    }
    *(uint32_u *)((void *)this + 1264) = a2->f0x4f0_32;
    *(uint64_u *)((void *)this + 1280) = a2->f0x500_64;
    *(uint32_u *)((void *)this + 1288) = a2->f0x508_32;
    *(uint32_u *)((void *)this + 1292) = a2->f0x50c_32;
    *(uint32_u *)((void *)this + 1296) = a2->f0x510_32;
    *(uint32_u *)((void *)this + 1300) = a2->f0x514_32;
    *(uint128_u *)((void *)this + 1312) = *(uint128_u *)((void *)a2 + 1312);
    *(uint128_u *)((void *)this + 1328) = *(uint128_u *)((void *)a2 + 1328);
    *(uint32_u *)((void *)this + 1344) = a2->f0x540_32;
    *(uint32_u *)((void *)this + 1348) = a2->f0x544_32;
    *(uint32_u *)((void *)this + 1352) = a2->f0x548_32;
    *(uint32_u *)((void *)this + 1356) = a2->f0x54c_32;
    *(uint32_u *)((void *)this + 1360) = a2->f0x550_32;
    *(uint32_u *)((void *)this + 1364) = a2->f0x554_32;
    *(uint32_u *)((void *)this + 1368) = a2->f0x558_32;
    *(uint32_u *)((void *)this + 1372) = a2->f0x55c_32;
    *(uint32_u *)((void *)this + 1376) = a2->f0x560_32;
    *(uint32_u *)((void *)this + 1380) = a2->f0x564_32;
    *(uint32_u *)((void *)this + 1384) = a2->f0x568_32;
    *(uint32_u *)((void *)this + 1392) = a2->f0x570_32;
    v19 = (void *)this + 1400;
    *(uint64_u *)v19 = 0;
    v20 = (void *)this + 1408;
    *(uint64_u *)v20 = 0;
    if ((void *)v19 != &a2->f0x578_64) {
        v21 = a2->f0x580_32;
        if (v21 >= 1) {
            *(uint32_u *)((void *)this + 1412) = v21;
            *(uint64_u *)v19 = sub_140324c10(0, (uint32_t)(v21 << 3), 8) /* likely */;
            v22 = a2->f0x580_32;
            if (v22 < 1) {
                v23 = v22;
            } else {
                v24 = 0;
                v25 = 0;
                do {
                    *(uint64_u *)(v24 + *(uint64_u *)v19) = *(uint64_u *)(v24 + a2->f0x578_64);
                    v26 = v25 + 1;
                    v27 = a2->f0x580_32;
                    v24 = v24 + 8;
                    v25 = v26;
                } while (v25 < v27);
                v23 = v27;
            }
            *(uint32_u *)v20 = v23;
        }
    }
    *(uint64_u *)((void *)this + 1416) = a2->f0x588_64;
    *(uint32_u *)((void *)this + 1424) = a2->f0x590_32;
    *(uint64_u *)((void *)this + 1432) = a2->f0x598_64;
    *(uint128_u *)((void *)this + 1440) = *(uint128_u *)((void *)a2 + 1440);
    *(uint32_u *)((void *)this + 1456) = a2->f0x5b0_32;
    v28 = (void *)this + 1464;
    v29 = (void *)a2 + 1464;
    v30 = (void *)this + 1480;
    *(uint64_u *)v30 = 0;
    v31 = (void *)this + 1488;
    *(uint64_u *)v31 = 0;
    if (v28 == v29) {
        *(uint64_u *)((void *)this + 1496) = a2->f0x5d8_64;
        return this;
    }
    v32 = a2->f0x5d0_32 + 31;
    v33 = (v32 + ((uint32_t)(v32 >> 31) & 0x1f)) & 0xffffffe0;
    if (v33 != 0) {
        *(uint32_u *)((void *)this + 1492) = v33;
        sub_1402dae00(v28, 0);
    }
    v34 = a2->f0x5d0_32;
    *(uint32_u *)((void *)this + 1492) = v34;
    *(uint32_u *)v31 = v34;
    if (v34 != 0) {
        sub_1402dae00(v28, 0);
        v35 = a2->f0x5c8_64;
        memcpy(((-1 - (int64_t)-(int32_t)(*(uint64_u *)v30 != 0)) & (uint64_t)v28) | *(uint64_u *)v30, (v35 == 0 ? (uint64_t)v29 : 0) | v35, (int64_t)((int32_t)(v34 + 31) / 32) << 2) /* likely */;
    }
    *(uint64_u *)((void *)this + 1496) = a2->f0x5d8_64;
    return this;
}
