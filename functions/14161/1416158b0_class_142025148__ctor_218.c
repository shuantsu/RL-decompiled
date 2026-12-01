/* class_142025148::class_142025148 (218) @ 0x1416158b0
 * name: class_142025148::class_142025148 (218) (vtable); C name class_142025148__ctor_218
 * 343 bytes, 15 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14161591a sub_141652e10
 *   0x141615930 class_142051bb8::class_142051bb8
 *   0x141615968 (indirect)
 *   0x141615979 sub_14157ac90
 *   0x141615990 sub_14164fca0
 *   0x1416159b3 sub_141620650
 *   0x1416159e6 sub_14161d1f0
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142025148 g_142025148 stored
 *   0x1423a5ef0 g_1423a5ef0 read 1
 * constructor candidate of class_142025148 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142025148__ctor_218(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416158b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[144];
    uint64_t f0x1a8_64; /* struct class_4411 * */
    uint8_t _pad_0x1b0[40];
    uint64_t f0x1d8_64; /* struct class_4157 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416158b0_1) == 480, "");

struct s_1416158b0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t f0x11_8;
    uint8_t _pad_0x12[6];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416158b0_2) == 40, "");

struct class_142025148; /* likely: a class, its layout is in types.h; fields used here: f0x70_64, f0x90_64, f0xc8_64 */

struct s_1416158b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct class_4411 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416158b0_32) == 56, "");

struct class_142051ea0; /* likely: a class, its layout is in types.h */

struct s_1416156b0_2; /* likely: accessed elsewhere (types.h) */

struct class_142028088; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct class_142051d18; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct class_1420251b0; /* likely: a class, its layout is in types.h */

// 0x1416158b0 class_142025148__ctor_218 (343 bytes)
// likely: the result (heuristic)
struct class_142025148 *class_142025148__ctor_218(struct class_142025148 *this, struct s_1416158b0_1 *a2, struct s_1416158b0_2 *a3)
{
    struct class_142051ea0 *v1;
    uint64_t v2;
    struct class_142051d18 *v3;
    uint8_t v4, v5, v6, v7;

    if (a2->f0xf8_64 == 0 || *(uint8_t *)&g_1423a5ef0 == 0) {
        v1 = (struct class_142051ea0 *)a2->f0x1a8_64;
    } else {
        v2 = a2->f0xf8_64 - 1;
        v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a2->f0x110_64 + (v2 >> 6 << 3)) + (uint64_t)((uint32_t)v2 & 0x3f) * 136 + 40) + 48);
    }
    class_142051bb8__ctor((struct class_142051bb8 *)this, a2, sub_141652e10(a2, a3, v1), 1, 0);
    this->vt = (void *)&g_142025148;
    this->f0xc8_64 = 0;
    v3 = *(ptr_u *)(a2->f0x1d8_64 + 200);
    if (v3->f0x88_64 == 0) {
        v3->vt->vf11_DumpTempAllocsToFile(v3) /* likely */;
    }
    sub_14157ac90((void *)this + 136, v3->f0x88_64);
    this->f0x70_64 = this->f0x70_64 | 0x20;
    if (this->f0x90_64 == 0) {
        sub_14164fca0(this);
    }
    v4 = 0;
    if (a3->f0x11_8 != 0) {
        do {
            sub_141620650(this, a3->f0x20_64 + (uint64_t)v4 * 24);
            v5 = v4 + 1;
            v4 = v5;
        } while (v5 < a3->f0x11_8);
    }
    if (a3->f0x10_8 != 0) {
        v6 = 0;
        do {
            sub_14161d1f0(this, a3, a3->f0x18_64 + (uint64_t)v6 * 40);
            v7 = v6 + 1;
            v6 = v7;
        } while (v6 < a3->f0x10_8);
    }
    return this;
}
