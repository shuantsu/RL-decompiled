/* class_142027918::class_142027918 @ 0x14154c1a0
 * name: class_142027918::class_142027918 (vtable); C name class_142027918__ctor
 * 351 bytes, 16 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154c1c1 class_142027860::class_142027860
 *   0x14154c1d7 sub_14154acc0
 *   0x14154c209 sub_1416202b0
 *   0x14154c210 sub_141620270
 *   0x14154c289 sub_141577e30
 *   0x14154c2cd sub_1416202b0
 *   0x14154c2d4 sub_141620270
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142027918 g_142027918 stored
 * constructor candidate of class_142027918 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_142027918__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14154c1a0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c1a0_3) == 16, "");

struct s_14154acc0_1; /* likely: accessed elsewhere (types.h) */

struct class_142027918; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x48_64, f0x50_64, f0x60_64, f0x68_32, f0x70_64 */

struct s_1416134c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14154c1a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14154c1a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c1a0_32) == 136, "");

struct s_14154c1a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[88];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154c1a0_33) == 280, "");

// 0x14154c1a0 class_142027918__ctor (351 bytes)
// likely: the result (heuristic)
struct class_142027918 *class_142027918__ctor(struct class_142027918 *this, struct s_1416134c0_1 *a2, struct s_14154acc0_1 *a3, struct s_14154c1a0_3 *a4)
{
    uint32_t v1, v10;
    struct s_14154c1a0_33 *v2;
    uint64_t v3, v4, v5, v6, v7, v9;
    void *v8;

    class_142027860__ctor((struct class_142027860 *)this, a2);
    this->vt = (void *)&g_142027918;
    sub_14154acc0((void *)this + 72, a3);
    this->f0x68_32 = a4->f0x0_32;
    this->f0x70_64 = a4->f0x8_64;
    *(uint128_u *)((void *)this + 120) = *(uint128_u *)((void *)a4 + 16);
    v1 = a4->f0x0_32;
    if ((uint8_t)(v1 & 0x1f) >= 10) {
        if (((uint8_t)(v1 >> 9) & 1) == 0) {
            sub_141620270(a4);
        } else {
            sub_1416202b0(a4);
        }
    }
    v2 = *(ptr_u *)(this->f0x28_64 + 128);
    v3 = v2->f0x98_64;
    if (v2->f0xf8_64 != 0) {
        v4 = v2->f0xf8_64 - 1;
        v5 = *(uint64_u *)(*(uint64_u *)(v2->f0x110_64 + (v4 >> 6 << 3)) + (uint64_t)((uint32_t)v4 & 0x3f) * 136 + 8);
    } else {
        v5 = 0;
    }
    if (v5 >= v3) {
        return this;
    }
    v6 = v5 << 5;
    v7 = v3 - v5;
    do {
        v8 = (void *)(v2->f0x90_64 + v6);
        sub_141577e30((void *)this + 72, this->f0x60_64, this->f0x50_64 + 1);
        v9 = this->f0x48_64 - 32 + (this->f0x50_64 << 5);
        if (v9 == 0) goto continue_b14;
        *(uint32_u *)v9 = *(uint32_u *)v8;
        *(uint64_u *)(v9 + 8) = *(uint64_u *)(v8 + 8);
        *(uint128_u *)(v9 + 16) = *(uint128_u *)(v8 + 16);
        v10 = *(uint32_u *)v8;
        if ((uint8_t)(v10 & 0x1f) < 10) goto continue_b14;
        if (((uint8_t)(v10 >> 9) & 1) == 0) {
            sub_141620270(v8);
        } else {
            sub_1416202b0(v8);
        }
    continue_b14:
        v6 = v6 + 32;
        v7 = v7 - 1;
    } while (v7 != 0);
    return this;
}
