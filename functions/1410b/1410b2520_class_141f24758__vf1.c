/* class_141f24758::vf1 @ 0x1410b2520
 * name: class_141f24758::vf1 (vtable); C name class_141f24758__vf1
 * 408 bytes, 10 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b2661 void* AK::MemoryMgr::Malloc(int, uint64_t)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141f24758 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141f24758 vtable_141f24758 [code]
 * interface:
 *   signature: i64@rax class_141f24758__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410b2520_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1410b2520_32 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2520_2) == 24, "");

struct s_1410b2520_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2520_3) == 40, "");

struct class_141f24758; /* likely: a class, its layout is in types.h; fields used here: f0x10_32, f0x68_32, f0x78_32, f0x7c_32, f0x84_32, f0x88_32, f0x8c_16, f0x98_32, f0x9c_16, f0xa0_32, f0xa8_64, f0xd4_32, f0xd8_16 */

struct s_1410b2520_32 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[32];
    uint32_t f0x3c_32;
    uint16_t f0x40_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2520_32) == 66, "");

struct s_1410b2520_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2520_33) == 10, "");

// 0x1410b2520 class_141f24758__vf1 (408 bytes)
// likely: the result (heuristic)
void *class_141f24758__vf1(struct class_141f24758 *this, void *a2, struct s_1410b2520_2 *a3, struct s_1410b2520_3 *a4, uint64_t a5)
{
    struct s_1410b2520_33 *v1;
    struct s_1410b2520_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v9;
    int64_t v8;
    uint64_t v10;

    v1 = (struct s_1410b2520_33 *)a5;
    v2 = (struct s_1410b2520_32 *)a3->f0x8_64;
    if (v2->f0x0_16 != 0xffff || a3->f0x0_32 != 66) {
        *(uint64_u *)a2 = 7;
        return a2;
    }
    v3 = v2->f0x14_32;
    this->f0x68_32 = v3;
    v4 = v2->f0x2_16;
    a4->f0x0_32 = v2->f0x4_32;
    v5 = a4->f0x8_32;
    a4->f0x4_32 = v3;
    a4->f0x8_32 = (((((v4 << 2) & 0x3ff) << 6) ^ (((v5 & 0xffffffe0) | 0x20) & 0xffff003f)) & 0xfffdffff) | 0x50000;
    a4->f0x10_32 = v2->f0x4_32;
    v6 = v2->f0x18_32;
    this->f0xd4_32 = v6;
    a4->f0x14_32 = v6;
    *(uint128_u *)&this->f0x78_32 = *(uint128_u *)((void *)v2 + 28);
    *(uint128_u *)&this->f0x88_32 = *(uint128_u *)((void *)v2 + 44);
    this->f0x98_32 = v2->f0x3c_32;
    this->f0x9c_16 = v2->f0x40_16;
    this->f0x8c_16 = this->f0x8c_16 + 8;
    this->f0xa0_32 = v2->f0x4_32;
    this->f0xd8_16 = v1->f0x8_16;
    if (v1->f0x8_16 == 1) {
        a4->f0x20_32 = this->f0x88_32 + a3->f0x14_32;
        v7 = a3->f0x10_32;
    } else {
        a4->f0x20_32 = this->f0x84_32 + this->f0x78_32 + a3->f0x14_32;
        v7 = this->f0x7c_32 + this->f0x84_32;
    }
    a4->f0x24_32 = v7 + a3->f0x14_32;
    v8 = v2->f0x8_32;
    a4->f0x18_32 = 1;
    a4->f0x1c_f32 = (float)v8 * 0.001f;
    v9 = this->f0x84_32;
    if (v9 != 0) {
        v10 = AK__MemoryMgr__Malloc(5, v9) /* likely */;
        this->f0xa8_64 = v10;
        if (v10 == 0) {
            *(uint64_u *)a2 = 52;
            return a2;
        }
    }
    this->f0x10_32 = 1;
    *(uint64_u *)a2 = 1;
    return a2;
}
