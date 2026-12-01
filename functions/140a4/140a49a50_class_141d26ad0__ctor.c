/* class_141d26ad0::class_141d26ad0 @ 0x140a49a50
 * name: class_141d26ad0::class_141d26ad0 (vtable); C name class_141d26ad0__ctor
 * 258 bytes, 7 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a49b30 sub_1403a6150
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * globals:
 *   0x141d26ad0 g_141d26ad0 stored
 *   0x1422b1540 g_1422b1540 read 16
 * constructor candidate of class_141d26ad0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d26ad0__ctor(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9e3c0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0xb0_32, f0xd4_32, f0xd8_32 */

struct class_141d26ad0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x10_64, f0x14_32, f0x38_64, f0x40_32, f0x44_32, f0x48_32, f0x4c_32, f0x50_64 */

struct s_140a49a50_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a49a50_2) == 28, "");

struct s_140a49a50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a49a50_32) == 80, "");

struct s_140a49a50_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a49a50_33) == 8, "");

// 0x140a49a50 class_141d26ad0__ctor (258 bytes)
// likely: the result (heuristic)
struct class_141d26ad0 *class_141d26ad0__ctor(struct class_141d26ad0 *this, struct class_141b9e3c0 *a2, struct s_140a49a50_2 *a3, uint32_t a4)
{
    uint128_t v1;
    struct s_140a49a50_32 *v2;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    this->f0x8_64 = (uint64_t)a2;
    this->vt = (void *)&g_141d26ad0;
    *(uint128_u *)((void *)this + 40) = *(uint128_u *)a3;
    this->f0x38_64 = a3->f0x10_64;
    this->f0x40_32 = a3->f0x18_32;
    this->f0x44_32 = a4;
    if (a2 == NULL) {
        this->f0x4c_32 = 0x477fff00;
        this->f0x48_32 = 0;
        this->f0x10_64 = 1;
        v1 = *(uint128_u *)&g_1422b1540;
        shadow_0 = 0;
        this->f0x50_64 = 0;
        *(uint128_u *)((void *)this + 24) = v1;
        return this;
    }
    this->f0x48_32 = a2->f0xd4_32;
    this->f0x4c_32 = a2->f0xd8_32;
    this->f0x10_32 = (a2->f0xb0_32 >> 1) & 1;
    this->f0x14_32 = (a2->f0xb0_32 >> 2) & 1;
    *(uint128_u *)((void *)this + 24) = *(uint128_u *)((void *)a2 + 196);
    v2 = (struct s_140a49a50_32 *)a2->f0x90_64;
    if (v2 == NULL) {
        this->f0x50_64 = (uint64_t)v2;
        return this;
    }
    if (v2->f0x38_32 == -1) {
        this->f0x50_64 = *(uint64_u *)sub_1403a6150(&shadow_0, u"<uninitialized>", 1);
        return this;
    }
    this->f0x50_64 = v2->f0x48_64;
    return this;
}
