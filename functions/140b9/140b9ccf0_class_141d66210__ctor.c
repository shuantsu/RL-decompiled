/* class_141d66210::class_141d66210 @ 0x140b9ccf0
 * name: class_141d66210::class_141d66210 (vtable); C name class_141d66210__ctor
 * 215 bytes, 3 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b9cd33 class_141b5ee58::class_141b5ee58
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141d66210 g_141d66210 stored
 *   0x1422b517c g_1422b517c read 4
 * constructor candidate of class_141d66210 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141d66210__ctor(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b9ccf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140b9ccf0_32 * */
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9ccf0_1) == 132, "");

struct class_141d66210; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x2c_32, f0x3c_32, f0x50_32, f0xb0_64, f0xc0_32, f0xc4_32, f0xd0_8 */

struct s_140b9ccf0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[80];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[3888];
    uint32_t f0x10c0_32;
    uint8_t _pad_0x10c4[41248];
    uint32_t f0xb1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b9ccf0_32) == 45544, "");

// 0x140b9ccf0 class_141d66210__ctor (215 bytes)
// likely: the result (heuristic)
struct class_141d66210 *class_141d66210__ctor(struct class_141d66210 *this, struct s_140b9ccf0_1 *a2, uint8_t a3)
{
    struct s_140b9ccf0_32 *v1;
    uint8_t v2;

    v1 = (struct s_140b9ccf0_32 *)a2->f0x60_64;
    class_141b5ee58__ctor((struct class_141b5ee58 *)this, (v1->f0x18c_32 << 3) - ((uint32_t)-(int32_t)(v1->f0xb1e4_32 != 0) & 0x18) - v1->f0x10c0_32 - 81);
    this->f0xb0_64 = (uint64_t)a2;
    this->vt = (void *)&g_141d66210;
    this->f0xc0_32 = a2->f0x6c_32;
    this->f0xc4_32 = a2->f0x78_32;
    v2 = (((a3 & 1) << 2) ^ (this->f0xd0_8 & 0xf9)) & 0xf7;
    this->f0xd0_8 = v2;
    this->f0x50_32 = *(uint32_u *)(a2->f0x60_64 + 312);
    this->f0x2c_32 = 0;
    this->f0xc_32 = *(uint32_u *)&g_1422b517c | 0x80000000;
    if ((int32_t)a2->f0x80_32 >= (int32_t)((((uint32_t)v2 >> 2) & 1) + 127)) {
        this->f0x3c_32 = 1;
    }
    return this;
}
