/* class_1420a3848::class_1420a3848 @ 0x141937080
 * name: class_1420a3848::class_1420a3848 (vtable); C name class_1420a3848__ctor
 * source (likely, from 6 reporter calls): ..\..\software\src\PxsContext.cpp:109, d:\depot\projectx\bc2\ue3\development\external\physx\lowlevel\common\include\utils\PxcSet.h, D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\utils\PxcProfiler.h:31-34, D:\depot\ProjectX\BC2\UE3\Development\External\PhysX\LowLevel\common\include\platform\PxcAlignedMalloc.h
 * 1299 bytes, 22 blocks, 283 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a0166c, unwind sub_141a01678, unwind sub_141a01688, unwind sub_141a01698, unwind sub_141a016ab, unwind sub_141a016be, unwind sub_141a016d1, unwind sub_141a016e4 (+11)
 * calls:
 *   0x1419370d3 QueryPerformanceFrequency (import)
 *   0x141937142 sub_1417dc5f0
 *   0x14193717a sub_1419378e0
 *   0x141937196 sub_1419378e0
 *   0x1419371a3 sub_14194c6d0
 *   0x1419371b7 sub_14195c5f0
 *   0x1419371d3 sub_1419378e0
 *   0x1419371eb sub_1419378e0
 *   0x14193720e sub_1419378e0
 *   0x14193721b sub_14194c6d0
 *   0x141937228 sub_14194c6d0
 *   0x141937244 sub_1419378e0
 *   0x141937270 sub_1417dc5f0
 *   0x1419372b0 sub_1417dc5f0
 *   0x1419372d1 sub_14194c6d0
 *   0x141937309 sub_14194ee00
 *   0x14193731c sub_141956bb0
 *   0x141937339 sub_14195de20
 *   0x141937353 sub_1417dc5f0
 *   0x14193736f class_1420a4da8::class_1420a4da8
 *   0x141937385 sub_1417dc600
 *   0x1419373a3 sub_1417dc5f0
 *   0x1419373b8 memset (import)
 *   0x1419373e2 sub_1417c0630
 *   0x14193741c sub_1417c0630
 *   0x141937456 sub_1417c0630
 *   0x141937490 sub_1417c0630
 *   0x1419374d0 sub_1417c0630
 *   0x141937516 sub_1417c0630
 *   0x14193755c sub_1417c0630
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142090760 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowleve..."
 *   0x1420a3620 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 *   0x1420a37e0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLeve..."
 *   0x1420a3998 "..\\..\\software\\src\\PxsContext.cpp"
 *   0x1420a39c0 "PXS_PROFILE_ZONE_BP"
 *   0x1420a39d8 "PXS_PROFILE_ZONE_CM"
 *   0x1420a39f0 "PXS_PROFILE_ZONE_DYNAMICS"
 *   0x1420a3a10 "PXS_PROFILE_ZONE_ISLANDGEN"
 *   0x1420a3a30 "PXS_PROFILE_ZONE_FL_PU"
 *   0x1420a3a48 "PXS_PROFILE_ZONE_FL_DYN"
 *   0x1420a3a60 "PXS_PROFILE_ZONE_FL_COLL"
 * globals:
 *   0x1420a3848 g_1420a3848 stored
 *   0x14255c9e0 g_14255c9e0 write 8
 * constructor candidate of class_1420a3848 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420a3848__ctor(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i8 a3@r9, i8 a4@stack+0x28, i8 a5@stack+0x30)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 9 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a3848; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x38_32, f0x40_32, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_32, f0x78_64, f0x80_32, f0x88_64, f0x120_8, f0x21c8_64, f0x2278_64, … (31 in all) */

struct class_1420a4da8; /* likely: a class, its layout is in types.h */

struct s_141937080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64; /* pointer */
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint64_t f0xb8_64; /* pointer */
    uint8_t _pad_0xc0[8];
    uint64_t f0xc8_64; /* pointer */
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint64_t f0xd8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141937080_32) == 224, "");

// 0x141937080 class_1420a3848__ctor (1299 bytes)
// likely: the result (heuristic)
struct class_1420a3848 *class_1420a3848__ctor(struct class_1420a3848 *this, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11;
    struct class_1420a4da8 *v3;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    local_20 = 0xfffffffffffffffe;
    this->f0x8_32 = 0;
    this->vt = (void *)&g_1420a3848;
    this->f0x10_64 = 0;
    this->f0x38_32 = 0;
    QueryPerformanceFrequency(&local_28) /* likely */;
    *(uint64_u *)&g_14255c9e0 = (int64_t)local_28 / 1000000;
    this->f0x40_32 = a2;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = (uint64_t)sub_141937790;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_32 = 0xffffffff;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0xffffffff;
    v1 = sub_1417dc5f0(40, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\platform\\PxcAlignedMalloc.h", 15) /* likely */;
    v2 = (v1 + 24) & 0xfffffffffffffff0;
    *(uint64_u *)(v2 - 8) = v1;
    this->f0x88_64 = v2;
    *(uint64_u *)v2 = 0;
    *(uint32_u *)(v2 + 8) = 0xffffffff;
    sub_1419378e0((void *)this + 144, this, 256, 2048);
    sub_1419378e0((void *)this + 208, this, 256, 2048);
    sub_14194c6d0((void *)this + 272);
    this->f0x120_8 = 0;
    sub_14195c5f0((void *)this + 296);
    sub_1419378e0((void *)this + 8520, this, 256, 1024);
    sub_1419378e0((void *)this + 8584, this, 16, 64);
    this->f0x21c8_64 = 0;
    sub_1419378e0((void *)this + 8656, this, 256, 4096);
    sub_14194c6d0((void *)this + 8720);
    sub_14194c6d0((void *)this + 8736);
    sub_1419378e0((void *)this + 8760, this, 256, 4096);
    local_28 = (uint64_t)&this->f0x2278_64;
    this->f0x2278_64 = 0;
    this->f0x2280_64 = 4;
    this->f0x2278_64 = sub_1417dc5f0(32, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 34) /* likely */;
    this->f0x2288_32 = 32;
    this->f0x228c_32 = 3840;
    this->f0x2290_64 = 0;
    local_28 = (uint64_t)&this->f0x2298_64;
    this->f0x2298_64 = 0;
    this->f0x22a0_64 = 4;
    this->f0x2298_64 = sub_1417dc5f0(32, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\physx\\lowlevel\\common\\include\\utils\\PxcSet.h", 34) /* likely */;
    this->f0x22a8_32 = 32;
    this->f0x22ac_32 = 4096;
    this->f0x22b0_64 = 0;
    sub_14194c6d0((void *)this + 8888);
    this->f0x22c8_64 = 0;
    this->f0x22d0_64 = 0;
    this->f0x22d8_32 = 1;
    this->f0x22dc_32 = 1;
    this->f0x22e8_8 = a4;
    if (a3 != 0) {
        if (a3 != 1) {
            this->f0x48_64 = 0;
        } else {
            this->f0x48_64 = sub_141956bb0(this);
        }
    } else {
        this->f0x48_64 = sub_14194ee00(this);
    }
    this->f0x50_64 = sub_14195de20(this, a5, a6);
    v3 = (struct class_1420a4da8 *)sub_1417dc5f0(88, "..\\..\\software\\src\\PxsContext.cpp", 109) /* likely */;
    this->f0x22e0_64 = (uint64_t)v3;
    if (v3 != NULL) {
        local_28 = (uint64_t)v3;
        class_1420a4da8__ctor(v3, this);
    }
    sub_1417dc600();
    this->f0x38_32 = 7;
    v4 = sub_1417dc5f0(224, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\PhysX\\LowLevel\\common\\include\\utils\\PxcProfiler.h", 34) /* likely */;
    this->f0x10_64 = v4;
    memset(v4, 0, (uint64_t)this->f0x38_32 << 5) /* likely */;
    if (this->f0x38_32 != 0) {
        *(ptr_u *)(this->f0x10_64 + 8) = "PXS_PROFILE_ZONE_BP";
        *(uint32_u *)(this->f0x10_64 + 20) = 0xffffffff;
        v5 = sub_1417c0630();
        *(uint32_u *)(this->f0x10_64 + 16) = (uint16_t)v5;
        *(ptr_u *)(this->f0x10_64 + 24) = (void *)this + 16;
    }
    if (this->f0x38_32 >= 2) {
        *(ptr_u *)(this->f0x10_64 + 40) = "PXS_PROFILE_ZONE_CM";
        *(uint32_u *)(this->f0x10_64 + 52) = 0xffffffff;
        v6 = sub_1417c0630();
        *(uint32_u *)(this->f0x10_64 + 48) = (uint16_t)v6;
        *(ptr_u *)(this->f0x10_64 + 56) = (void *)this + 16;
    }
    if (this->f0x38_32 >= 3) {
        *(ptr_u *)(this->f0x10_64 + 72) = "PXS_PROFILE_ZONE_DYNAMICS";
        *(uint32_u *)(this->f0x10_64 + 84) = 0xffffffff;
        v7 = sub_1417c0630();
        *(uint32_u *)(this->f0x10_64 + 80) = (uint16_t)v7;
        *(ptr_u *)(this->f0x10_64 + 88) = (void *)this + 16;
    }
    if (this->f0x38_32 >= 4) {
        *(ptr_u *)(this->f0x10_64 + 104) = "PXS_PROFILE_ZONE_ISLANDGEN";
        *(uint32_u *)(this->f0x10_64 + 116) = 2;
        v8 = sub_1417c0630();
        *(uint32_u *)(this->f0x10_64 + 112) = (uint16_t)v8;
        *(ptr_u *)(this->f0x10_64 + 120) = (void *)this + 16;
    }
    if (this->f0x38_32 >= 5) {
        *(ptr_u *)(this->f0x10_64 + 136) = "PXS_PROFILE_ZONE_FL_PU";
        *(uint32_u *)(this->f0x10_64 + 148) = 0xffffffff;
        v9 = sub_1417c0630();
        *(uint32_u *)(this->f0x10_64 + 144) = (uint16_t)v9;
        *(ptr_u *)(this->f0x10_64 + 152) = (void *)this + 16;
    }
    if (this->f0x38_32 >= 6) {
        *(ptr_u *)(this->f0x10_64 + 168) = "PXS_PROFILE_ZONE_FL_DYN";
        *(uint32_u *)(this->f0x10_64 + 180) = 0xffffffff;
        v10 = sub_1417c0630();
        *(uint32_u *)(this->f0x10_64 + 176) = (uint16_t)v10;
        *(ptr_u *)(this->f0x10_64 + 184) = (void *)this + 16;
    }
    if (this->f0x38_32 >= 7) {
        *(ptr_u *)(this->f0x10_64 + 200) = "PXS_PROFILE_ZONE_FL_COLL";
        *(uint32_u *)(this->f0x10_64 + 212) = 0xffffffff;
        v11 = sub_1417c0630();
        *(uint32_u *)(this->f0x10_64 + 208) = (uint16_t)v11;
        *(ptr_u *)(this->f0x10_64 + 216) = (void *)this + 16;
    }
    return this;
}
