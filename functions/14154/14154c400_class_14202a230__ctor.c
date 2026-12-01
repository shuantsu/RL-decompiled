/* class_14202a230::class_14202a230 @ 0x14154c400
 * name: class_14202a230::class_14202a230 (vtable); C name class_14202a230__ctor
 * 1166 bytes, 11 blocks, 258 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154c42f class_142027670::class_142027670 (2)
 *   0x14154c444 POSITIVE_INFINITY
 *   0x14154c44e sub_1413c92c0
 *   0x14154c458 NaN
 *   0x14154c518 sub_141576bf0
 *   0x14154c52b sub_14163b090
 *   0x14154c536 sub_14155ffd0
 *   0x14154c549 sub_14163b090
 *   0x14154c554 sub_14155ffd0
 *   0x14154c567 sub_14163b090
 *   0x14154c572 sub_14155ffd0
 *   0x14154c585 sub_14163b090
 *   0x14154c590 sub_14155ffd0
 *   0x14154c598 sub_14163b300
 *   0x14154c5a3 sub_14155ffd0
 *   0x14154c5ab sub_14163b340
 *   0x14154c5b6 sub_14155ffd0
 *   0x14154c5be sub_14163b3c0
 *   0x14154c5c9 sub_14155ffd0
 *   0x14154c5d1 sub_14163b610
 *   0x14154c5dc sub_14155ffd0
 *   0x14154c5e4 sub_14163b400
 *   0x14154c5ef sub_14155ffd0
 *   0x14154c5f7 sub_14163b2c0
 *   0x14154c602 sub_14155ffd0
 *   0x14154c60a sub_14163b380
 *   0x14154c615 sub_14155ffd0
 *   0x14154c62a (indirect)
 *   0x14154c630 sub_14163b090
 *   0x14154c63b sub_14155ffd0
 *   0x14154c646 (indirect)
 *   0x14154c64c sub_14163b090
 *   0x14154c657 sub_14155ffd0
 *   0x14154c6bb sub_14161d1f0
 *   0x14154c71a sub_14161d1f0
 *   0x14154c76f sub_14161d1f0
 *   0x14154c7cb sub_14161d1f0
 *   0x14154c7e7 sub_141620650
 *   0x14154c85b sub_14161d1f0
 * structure: 5 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14202ab38 "flash.net"
 *   0x14202ab48 "flash.system"
 *   0x14202ab58 "flash.utils"
 *   0x14202ab68 "avmplus"
 * globals:
 *   0x141f45ceb g_141f45ceb stored
 *   0x14202a230 g_14202a230 stored
 *   0x14202a590 g_14202a590 addr
 *   0x14202a800 g_14202a800 arg
 *   0x14202a838 g_14202a838 arg
 *   0x14202a870 g_14202a870 addr
 *   0x14202aac0 g_14202aac0 addr
 *   0x1423805a0 g_1423805a0 arg
 *   0x1423a30d0 g_1423a30d0 addr
 * constructor candidate of class_14202a230 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14202a230__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051eb8; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x1d8_64, f0x1e0_64, f0x1e8_64, f0x1f0_64 */

struct class_14202a2d8; /* likely: a class, its layout is in types.h */

struct class_14202a230; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_32, f0x68_64, f0x80_32, f0x84_32, f0x88_32, f0x8c_32, f0x90_32, f0x94_32, f0x98_32, f0x9c_32, f0xa0_32, … (25 in all) */

struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142051d18; /* likely: a class, its layout is in types.h */

struct class_1420251b0; /* likely: a class, its layout is in types.h */

struct class_142028088; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142027e90; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142027c40; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_14154c400_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c400_32) == 41, "");

struct s_14163b090_0; /* likely: accessed elsewhere (types.h) */

struct s_14161d1f0_2; /* likely: accessed elsewhere (types.h) */

struct s_14161d1f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141620650_1; /* likely: accessed elsewhere (types.h) */

// 0x14154c400 class_14202a230__ctor (1166 bytes)
// likely: the result (heuristic)
struct class_14202a230 *class_14202a230__ctor(struct class_14202a230 *this, struct class_142051eb8 *a2, struct class_14202a2d8 *a3)
{
    uint128_t v1, v2, v3;
    struct s_14154c400_32 *v4;
    struct s_14161d1f0_2 *v5;
    uint64_t v6, v10, v12, v14;
    struct s_14161d1f0_0 *v7, *v8;
    struct s_14161d1f0_2 *v9;
    struct s_141620650_1 *v11;
    struct s_14161d1f0_2 *v13;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint128_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    class_142027670__ctor_2((struct class_142027670 *)this, a3);
    this->vt = (void *)&g_14202a230;
    this->f0x40_64 = 0;
    POSITIVE_INFINITY(/*out xmm0*/ &v1);
    this->f0x48_64 = v1;
    sub_1413c92c0(/*out xmm0*/ &v2);
    this->f0x50_64 = v2;
    NaN(/*out xmm0*/ &v3);
    this->f0x58_64 = v3;
    this->f0x60_32 = 0;
    this->f0x68_64 = 0;
    this->f0x80_32 = 1;
    this->f0x84_32 = 2;
    this->f0x88_32 = 4;
    this->f0x8c_32 = 8;
    this->f0x90_32 = 16;
    this->f0x94_32 = 32;
    this->f0x98_32 = 64;
    this->f0x9c_32 = 128;
    this->f0xa0_32 = 256;
    this->f0xa4_32 = 512;
    this->f0xa8_32 = 1024;
    this->f0xac_32 = 1535;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    sub_141576bf0(this, &g_1423805a0);
    sub_14155ffd0(this, sub_14163b090(*(uint64_u *)(a2->f0x1e0_64 + 200)));
    sub_14155ffd0(this, sub_14163b090(*(uint64_u *)(a2->f0x1d8_64 + 200)));
    sub_14155ffd0(this, sub_14163b090(*(uint64_u *)(a2->f0x1e8_64 + 200)));
    sub_14155ffd0(this, sub_14163b090(*(uint64_u *)(a2->f0x1f0_64 + 200)));
    sub_14155ffd0(this, sub_14163b300(a2));
    sub_14155ffd0(this, sub_14163b340(a2));
    sub_14155ffd0(this, sub_14163b3c0(a2));
    sub_14155ffd0(this, sub_14163b610(a2));
    sub_14155ffd0(this, sub_14163b400(a2));
    sub_14155ffd0(this, sub_14163b2c0(a2));
    sub_14155ffd0(this, sub_14163b380(a2));
    v4 = (struct s_14154c400_32 *)a2->f0x40_64;
    if (v4->f0x28_8 != 0) {
        sub_14155ffd0(this, sub_14163b090(VCALL(v4, 11)(v4) /* likely */));
        sub_14155ffd0(this, sub_14163b090(VCALL(v4, 13)(v4) /* likely */));
    }
    local_78 = 1;
    local_50 = (uint64_t)&local_78;
    local_70 = (uint64_t)&g_141f45ceb;
    local_68 = (uint64_t)&g_141f45ceb;
    local_60 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    v5 = (struct s_14161d1f0_2 *)&g_14202a590;
    v6 = 13;
    do {
        sub_14161d1f0(this->f0x28_64, &local_50, v5);
        v5 = (void *)v5 + 40;
        v6 = v6 - 1;
    } while (v6 != 0);
    v7 = (struct s_14161d1f0_0 *)this->f0x28_64;
    local_68 = (uint64_t)"flash.net";
    local_78 = 1;
    local_50 = (uint64_t)&local_78;
    local_70 = (uint64_t)&g_141f45ceb;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_60 = 0;
    sub_14161d1f0(v7, &local_50, &g_14202a800);
    v8 = (struct s_14161d1f0_0 *)this->f0x28_64;
    local_68 = (uint64_t)"flash.system";
    local_78 = 1;
    local_50 = (uint64_t)&local_78;
    local_70 = (uint64_t)&g_141f45ceb;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    local_60 = 0;
    sub_14161d1f0(v8, &local_50, &g_14202a838);
    local_78 = 1;
    local_68 = (uint64_t)"flash.utils";
    local_70 = (uint64_t)&g_141f45ceb;
    local_50 = (uint64_t)&local_78;
    local_60 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    v9 = (struct s_14161d1f0_2 *)&g_14202a870;
    v10 = 11;
    do {
        sub_14161d1f0(this->f0x28_64, &local_50, v9);
        v9 = (void *)v9 + 40;
        v10 = v10 - 1;
    } while (v10 != 0);
    v11 = (struct s_141620650_1 *)&g_1423a30d0;
    v12 = 16;
    do {
        sub_141620650(a3, v11);
        v11 = (void *)v11 + 24;
        v12 = v12 - 1;
    } while (v12 != 0);
    local_78 = 1;
    local_68 = (uint64_t)"avmplus";
    local_70 = (uint64_t)&g_141f45ceb;
    local_50 = (uint64_t)&local_78;
    local_60 = 0;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    local_20 = 0;
    v13 = (struct s_14161d1f0_2 *)&g_14202aac0;
    v14 = 3;
    do {
        sub_14161d1f0(this->f0x28_64, &local_50, v13);
        v13 = (void *)v13 + 40;
        v14 = v14 - 1;
    } while (v14 != 0);
    return this;
}
