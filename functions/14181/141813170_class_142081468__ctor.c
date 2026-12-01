/* class_142081468::class_142081468 @ 0x141813170
 * name: class_142081468::class_142081468 (vtable); C name class_142081468__ctor
 * 449 bytes, 9 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fe24c, unwind sub_1419fe258, unwind sub_1419fe268, unwind sub_1419fe278, unwind sub_1419fe298
 * calls:
 *   0x1418131f2 sub_1417bfff0
 *   0x14181320a sub_1417bfff0
 *   0x141813260 sub_141813c40
 *   0x14181326f (indirect)
 *   0x141813279 (indirect)
 *   0x1418132b0 (indirect)
 *   0x1418132d8 class_142081368::class_142081368
 *   0x1418132e2 (indirect)
 *   0x14181330a class_142081368::class_142081368
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142081468 g_142081468 stored
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255ab80 g_14255ab80 read 8
 * constructor candidate of class_142081468 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142081468__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i8 a7@stack+0x40, i64 a8@stack+0x48, i32 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 44 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142081468; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_8, f0x30_64, f0x38_64, f0x44_32, f0x48_32, f0x4c_64, f0x78_64, f0x80_32, f0x88_64, f0x90_64, f0x98_8, f0xa0_64, … (18 in all) */

struct s_141813170_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64; /* struct s_141813170_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141813170_32) == 480, "");

struct s_141813170_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2196];
    uint32_t f0x894_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141813170_33) == 2200, "");

struct class_142081368; /* likely: a class, its layout is in types.h */

// 0x141813170 class_142081468__ctor (449 bytes)
// likely: the result (heuristic)
struct class_142081468 *class_142081468__ctor(struct class_142081468 *this, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8, uint64_t a9, uint32_t a10)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v5;
    uint8_t v6;
    void *v7, *v8, *v9, *v10;
    struct class_142081368 *v11;
    struct class_142081368 *v12;
    struct class_142081368 *v13;
    uint64_t local_18;

    v1 = a5;
    v2 = a6;
    v3 = a10;
    v4 = a9;
    v5 = a7;
    v6 = a8;
    local_18 = 0xfffffffffffffffe;
    this->f0x8_64 = 0;
    this->f0x10_64 = 0;
    this->f0x18_64 = 0;
    this->f0x20_64 = a3;
    this->f0x28_8 = v6;
    this->vt = (void *)&g_142081468;
    this->f0x30_64 = (uint64_t)a2;
    this->f0x38_64 = 0;
    this->f0x44_32 = 0x3dcccccd;
    this->f0x48_32 = 10;
    this->f0x4c_64 = 2;
    sub_1417bfff0((void *)this + 88, *(uint64_u *)&g_14255ab80 + 296);
    sub_1417bfff0((void *)this + 104, *(uint64_u *)&g_14255ab80 + 296);
    this->f0x78_64 = 0;
    this->f0x80_32 = a4;
    this->f0x88_64 = 0;
    this->f0x90_64 = v5;
    this->f0x98_8 = 0;
    this->f0xa0_64 = v4;
    this->f0xa8_32 = 0;
    this->f0xac_32 = 0x3f800000;
    sub_141813c40(this, v3, __noarg, __noarg) /* likely */;
    v7 = (void *)this->f0x30_64;
    VCALL(v7, 9)(v7, this) /* likely */;
    v8 = (void *)this->f0x30_64;
    if ((uint32_t)VCALL(v8, 5)(v8) /* likely */ != 1) {
        return this;
    }
    v9 = *(ptr_u *)&g_1425578d0;
    v10 = *(ptr_u *)v9;
    if ((*(uint32_u *)(*(uint64_u *)(this->f0x90_64 + 472) + 2196) & 0x100) != 0) {
        v11 = (struct class_142081368 *)VTCALL(v10, 2)(v9, 48, 112) /* likely */;
        if (v11 == NULL) {
            v12 = NULL;
        } else {
            v12 = (struct class_142081368 *)class_142081368__ctor(v11, this->f0x30_64, a3, v1, v2);
        }
    } else {
        v13 = (struct class_142081368 *)VTCALL(v10, 2)(v9, 48, 112) /* likely */;
        if (v13 == NULL) {
            v12 = NULL;
        } else {
            v12 = (struct class_142081368 *)class_142081368__ctor(v13, this->f0x30_64, this, v1, v2);
        }
    }
    this->f0x88_64 = (uint64_t)v12;
    return this;
}
