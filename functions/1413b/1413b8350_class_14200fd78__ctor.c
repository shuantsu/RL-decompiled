/* class_14200fd78::class_14200fd78 @ 0x1413b8350
 * name: class_14200fd78::class_14200fd78 (vtable); C name class_14200fd78__ctor
 * 580 bytes, 23 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b83cf sub_141376c00
 *   0x1413b83ed sub_141373f70
 *   0x1413b8463 (indirect)
 *   0x1413b848b (indirect)
 *   0x1413b849d (indirect)
 *   0x1413b84c8 class_14200fd70::class_14200fd70
 *   0x1413b84de sub_14135f700
 *   0x1413b84f7 sub_141370620
 *   0x1413b8504 sub_14135f680
 *   0x1413b8512 sub_14135f700
 *   0x1413b8523 sub_14135f680
 *   0x1413b8531 sub_14135f700
 *   0x1413b854b (indirect)
 *   0x1413b855e class_14200c660::class_14200c660
 *   0x1413b856f sub_14135f700
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142010130 "MovieDef  \""
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 stored
 *   0x142001809 g_142001809 arg
 *   0x14200fd78 g_14200fd78 stored
 *   0x14200fe60 g_14200fe60 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_14200fd78 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_14200fd78__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i8 a7@stack+0x40, i64 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 40 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64 */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

struct s_1413b8350_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1413b8350_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b8350_1) == 72, "");

struct s_1413b8350_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b8350_32) == 8, "");

struct s_1413b8350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b8350_33) == 80, "");

struct class_14200fd70; /* likely: a class, its layout is in types.h */

struct class_14200c660; /* likely: a class, its layout is in types.h */

// 0x1413b8350 class_14200fd78__ctor (580 bytes)
// likely: the result (heuristic)
struct class_14200fd78 *class_14200fd78__ctor(struct class_14200fd78 *this, struct s_1413b8350_1 *a2, struct s_14135f680_0 *a3, struct s_14135f680_0 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    struct s_1413b8350_32 *v1;
    void *v2, *v5, *v6, *v8, *v14;
    uint64_t v3;
    uint32_t v4, v7;
    struct class_14200fd70 *v9;
    struct class_14200fd70 *v10, *v11;
    struct s_14135f680_0 *v12;
    struct s_14135f680_0 *v13;
    struct class_14200c660 *v15;
    struct class_14200c660 *v16, *v17;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1413b8350_32 *)a7;
    this->vt = (void *)&g_141dfd8a0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200fd78;
    this->f0x18_64 = (uint64_t)&g_14200fe60;
    this->f0x10_64 = 0;
    this->f0x20_64 = 0;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_64 = 0;
    if (v1 == NULL) {
        sub_141373f70(&shadow_0, "MovieDef  \"", sub_141376c00((*(uint64_u *)(a2->f0x40_64 + 72) & 0xfffffffffffffffc) + 12), &g_142001809);
        v2 = *(ptr_u *)&g_14251f348;
        v3 = shadow_0 & 0xfffffffffffffffc;
        v4 = (a5 >> 16) & 0x1000;
        local_60 = 16;
        local_68 = v4;
        local_30 = a9;
        local_58 = 4096;
        local_50 = 4096;
        local_48 = 0xffffffffffffffff;
        local_40 = 0;
        local_38 = 2;
        v1 = (struct s_1413b8350_32 *)VCALL(v2, 4)(v2, v3 + 12, &local_68) /* likely */;
        v5 = (void *)(shadow_0 & 0xfffffffffffffffc);
        v6 = v5 + 8;
        v7 = *(uint32_u *)v6;
        *(uint32_u *)v6 = v7 - 1;
        if (v7 == 1) {
            v8 = *(ptr_u *)&g_14251f348;
            VCALL(v8, 12)(v8, v5) /* likely */;
        }
    }
    v9 = (struct class_14200fd70 *)VCALL(v1, 10)(v1, 256, 0) /* likely */;
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct class_14200fd70 *)class_14200fd70__ctor(v9, v1, a2, this, a5, a8);
    }
    v11 = (struct class_14200fd70 *)this->f0x38_64;
    if (v11 != NULL) {
        sub_14135f700(v11);
    }
    this->f0x38_64 = (uint64_t)v10;
    if (a7 == 0) {
        sub_141370620(v1, v10);
    }
    if (a4 != NULL) {
        sub_14135f680(a4);
    }
    v12 = (struct s_14135f680_0 *)this->f0x28_64;
    if (v12 != NULL) {
        sub_14135f700(v12);
    }
    this->f0x28_64 = (uint64_t)a4;
    if (a3 != NULL) {
        sub_14135f680(a3);
    }
    v13 = (struct s_14135f680_0 *)this->f0x30_64;
    if (v13 != NULL) {
        sub_14135f700(v13);
    }
    this->f0x30_64 = (uint64_t)a3;
    v14 = *(ptr_u *)&g_14251f348;
    v15 = (struct class_14200c660 *)VCALL(v14, 10)(v14, 88, 0) /* likely */;
    if (v15 == NULL) {
        v16 = NULL;
    } else {
        v16 = (struct class_14200c660 *)class_14200c660__ctor(v15, a6);
    }
    v17 = (struct class_14200c660 *)this->f0x20_64;
    if (v17 != NULL) {
        sub_14135f700(v17);
    }
    this->f0x20_64 = (uint64_t)v16;
    return this;
}
