/* class_1420122e0::class_1420122e0 @ 0x1413f3360
 * name: class_1420122e0::class_1420122e0 (vtable); C name class_1420122e0__ctor
 * 482 bytes, 13 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413f33c2 sub_1413741b0
 *   0x1413f33ce sub_141373e20
 *   0x1413f33d7 sub_1413741b0
 *   0x1413f33f5 (indirect)
 *   0x1413f3410 (indirect)
 *   0x1413f341f class_142010358::class_142010358
 *   0x1413f3430 sub_14135f700
 *   0x1413f3463 sub_141388460
 *   0x1413f3476 sub_1413741b0
 *   0x1413f34ab sub_1413751c0
 *   0x1413f34b9 sub_141375160
 *   0x1413f34d9 sub_141374c20
 *   0x1413f34ed sub_141374c20
 *   0x1413f34fb sub_1413743d0
 *   0x1413f351f (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142010158 ".swf"
 *   0x142010160 ".gfx"
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200c638 g_14200c638 stored
 *   0x1420122e0 g_1420122e0 stored
 *   0x14251f348 g_14251f348 read 8
 * constructor candidate of class_1420122e0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_1420122e0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420122e0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x14_32, f0x18_64, f0x20_32, f0x30_64, f0x40_64, f0x48_32 */

struct s_141373e20_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f3360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64; /* struct s_1413f3360_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f3360_1) == 80, "");

struct class_142010358; /* likely: a class, its layout is in types.h */

struct s_1413f3360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1413c0710_1 * */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1413f3360_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f3360_32) == 64, "");

struct s_1413c0710_1; /* likely: accessed elsewhere (types.h) */

struct s_1413f3360_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413f3360_33) == 44, "");

// 0x1413f3360 class_1420122e0__ctor (482 bytes)
// likely: the result (heuristic)
struct class_1420122e0 *class_1420122e0__ctor(struct class_1420122e0 *this, struct s_1413f3360_1 *a2, struct s_141373e20_1 *a3, uint8_t a4, uint8_t a5)
{
    void *v1, *v2, *v3, *v13, *v14, *v16;
    struct class_142010358 *v4;
    struct class_142010358 *v5, *v7;
    struct s_1413c0710_1 *v6;
    uint32_t v8, v15;
    uint8_t v9;
    uint64_t v10, v11, v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->f0x10_32 = 0x20001;
    this->vt = (void *)&g_141dfa7f0;
    this->f0x8_32 = 1;
    this->vt = (void *)&g_14200c638;
    this->f0x14_32 = 0;
    this->vt = (void *)&g_1420122e0;
    this->f0x18_64 = 0;
    v1 = (void *)this + 40;
    sub_1413741b0(v1);
    sub_141373e20((void *)this + 48, a3);
    v2 = (void *)this + 56;
    sub_1413741b0(v2);
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    v3 = *(ptr_u *)&g_14251f348;
    v4 = (struct class_142010358 *)VCALL(v3, 10)(v3, 152, 0) /* likely */;
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v6 = *(ptr_u *)(a2->f0x48_64 + 40);
        v5 = (struct class_142010358 *)class_142010358__ctor(v4, v6, VCALL(&a2->f0x10_64, 0)((void *)a2 + 16) /* likely */, 0);
    }
    v7 = (struct class_142010358 *)this->f0x18_64;
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    this->f0x18_64 = (uint64_t)v5;
    v8 = *(uint32_u *)(*(uint64_u *)(a2->f0x48_64 + 56) + 40) & 0xfffffffc;
    v9 = a5;
    this->f0x20_32 = v8 | 0x10000;
    if (v9 != 0) {
        this->f0x20_32 = v8 | 0x210000;
    }
    sub_141388460(a2, v1);
    if (a4 == 0) {
        return this;
    }
    sub_1413741b0(&shadow_0);
    v10 = this->f0x30_64 & 0xfffffffffffffffc;
    v11 = *(uint64_u *)v10 & 0x7fffffffffffffff;
    if (v11 >= 5) {
        if ((uint32_t)sub_141373b20(v11 + (v10 + 8)) /* likely */ == 0) {
            sub_141375160(&shadow_0);
            v12 = this->f0x30_64 & 0xfffffffffffffffc;
            sub_141374c20(&shadow_0, v12 + 12, (*(uint64_u *)v12 & 0x7fffffffffffffff) - 4);
            sub_141374c20(&shadow_0, ".gfx", 0xffffffffffffffff);
        }
    }
    sub_1413743d0(v2, &shadow_0);
    v13 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v14 = v13 + 8;
    v15 = *(uint32_u *)v14;
    *(uint32_u *)v14 = v15 - 1;
    if (v15 == 1) {
        v16 = *(ptr_u *)&g_14251f348;
        VCALL(v16, 12)(v16, v13) /* likely */;
    }
    return this;
}
