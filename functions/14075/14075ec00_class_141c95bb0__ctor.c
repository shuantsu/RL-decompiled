/* class_141c95bb0::class_141c95bb0 @ 0x14075ec00
 * name: class_141c95bb0::class_141c95bb0 (vtable); C name class_141c95bb0__ctor
 * 728 bytes, 18 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cceb0, unwind sub_1419ccec0, unwind sub_1419ccee0, unwind sub_1419ccf00, unwind sub_1419ccf20, unwind sub_1419ccf40, unwind sub_1419ccf60, unwind sub_1419ccf80 (+5)
 * calls:
 *   0x14075ec20 class_141b72ed8::class_141b72ed8 (2)
 *   0x14075ec53 sub_140324c10
 *   0x14075ec82 sub_140324c10
 *   0x14075ecb1 sub_140324c10
 *   0x14075ece0 sub_140324c10
 *   0x14075ed0f sub_140324c10
 *   0x14075eddd class_141b8b9a0::class_141b8b9a0
 *   0x14075edf4 sub_140434250
 *   0x14075ee08 sub_1403e2db0
 *   0x14075ee8a sub_14076a7b0
 *   0x14075eea1 (indirect)
 *   0x14075eebc sub_140778990
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8bcf8 g_141b8bcf8 stored
 *   0x141c95b10 g_141c95b10 stored
 *   0x141c95b40 g_141c95b40 stored
 *   0x141c95bb0 g_141c95bb0 stored
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 * constructor candidate of class_141c95bb0 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141c95bb0__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c95bb0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x68_64, f0x70_64, f0x78_64, f0x80_64, f0x88_64, f0x90_64, f0x98_64, f0xa0_64, f0xa8_64, f0xb0_64, f0xb8_64, f0xc0_64, f0xc8_64, f0xd0_64, f0xd8_64, … (53 in all) */

struct s_14075ec00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[624];
    uint64_t f0x278_64; /* struct class_1312 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14075ec00_1) == 640, "");

// 0x14075ec00 class_141c95bb0__ctor (728 bytes)
// likely: the result (heuristic)
struct class_141c95bb0 *class_141c95bb0__ctor(struct class_141c95bb0 *this, struct s_14075ec00_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v7;
    void *v6;

    class_141b72ed8__ctor_2((struct class_141b72ed8 *)this);
    this->vt = (void *)&g_141c95bb0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    v1 = this->f0x68_64;
    if (v1 != 0) {
        this->f0x68_64 = sub_140324c10(v1, 0, 8) /* likely */;
    }
    this->f0x78_64 = (uint64_t)this;
    this->f0x80_64 = 0;
    this->f0x88_64 = 0;
    v2 = this->f0x80_64;
    if (v2 != 0) {
        this->f0x80_64 = sub_140324c10(v2, 0, 8) /* likely */;
    }
    this->f0x90_64 = (uint64_t)this;
    this->f0x98_64 = 0;
    this->f0xa0_64 = 0;
    v3 = this->f0x98_64;
    if (v3 != 0) {
        this->f0x98_64 = sub_140324c10(v3, 0, 8) /* likely */;
    }
    this->f0xa8_64 = (uint64_t)this;
    this->f0xb0_64 = 0;
    this->f0xb8_64 = 0;
    v4 = this->f0xb0_64;
    if (v4 != 0) {
        this->f0xb0_64 = sub_140324c10(v4, 0, 8) /* likely */;
    }
    this->f0xc0_64 = (uint64_t)this;
    this->f0xc8_64 = 0;
    this->f0xd0_64 = 0;
    v5 = this->f0xc8_64;
    if (v5 != 0) {
        this->f0xc8_64 = sub_140324c10(v5, 0, 8) /* likely */;
    }
    this->f0xd8_64 = (uint64_t)this;
    this->f0xe0_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0xf8_64 = 0;
    this->f0x100_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x120_64 = 0;
    this->f0x128_64 = 0;
    this->f0x140_64 = 0;
    this->f0x148_64 = 0;
    this->f0x150_64 = 0;
    this->f0x160_64 = 0;
    this->f0x168_32 = 0;
    this->f0x180_64 = 0;
    this->f0x188_64 = 0;
    this->f0x190_32 = this->f0x190_32 & 0xfffffffe;
    this->f0x198_64 = 0;
    this->f0x170_64 = (uint64_t)&g_141c95b40;
    this->f0x1a8_64 = 0;
    this->f0x1b0_64 = 0;
    this->f0x1a0_64 = (uint64_t)&g_141c95b10;
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = (uint64_t)this;
    class_141b8b9a0__ctor((struct class_141b8b9a0 *)&this->f0x1c8_64);
    this->f0x1c8_64 = (uint64_t)&g_141b8bcf8;
    sub_140434250((void *)this + 1088);
    this->f0x4e8_32 = 0;
    sub_1403e2db0((void *)this + 1268);
    this->f0x508_64 = 0;
    this->f0x510_64 = 0;
    this->f0x528_64 = 0;
    this->f0x530_64 = 0;
    this->f0x538_64 = 0;
    this->f0x548_64 = 0;
    this->f0x550_32 = 0;
    this->f0x558_64 = 0;
    this->f0x560_64 = 0;
    this->f0x578_32 = a3;
    v6 = (void *)this + 1448;
    v7 = 64;
    do {
        *(uint64_u *)(v6 - 8) = 0;
        *(uint64_u *)v6 = 0;
        v6 = v6 + 32;
        v7 = v7 - 1;
    } while (v7 != 0);
    this->f0x10_64 = this->f0x10_64 | 0x100000000;
    sub_14076a7b0(this, 1, 1);
    if (a2 != NULL) {
        a2->f0x278_64 = (uint64_t)this;
        VCALL(a2, 213)(a2) /* likely */;
    }
    if (*(uint32_u *)&g_1423b8e00 != 0 && *(uint32_u *)&g_1423c1728 == 0) {
        sub_140778990(this);
    }
    return this;
}
