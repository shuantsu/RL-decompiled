/* class_141e7b208::class_141e7b208 @ 0x140e0ed70
 * name: class_141e7b208::class_141e7b208 (vtable); C name class_141e7b208__ctor
 * 380 bytes, 5 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6530
 * calls:
 *   0x140e0edbf sub_140324c10
 *   0x140e0eddf memcpy (import)
 *   0x140e0edec sub_1402ee560
 *   0x140e0ee93 sub_14039d920
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141e5e920 g_141e5e920 stored
 *   0x141e7b208 g_141e7b208 stored
 * constructor candidate of class_141e7b208 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141e7b208__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e7b208; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_64, f0x20_64, f0x28_64, f0x30_32, f0x38_64, f0x40_64, f0x58_64, f0x60_64, f0x68_64, f0x78_64, f0x80_32, f0xc8_64, f0xd0_64, … (29 in all) */

struct s_140e0ed70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64; /* struct s_140e0ed70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0ed70_1) == 152, "");

struct s_140e0ed70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e0ed70_32) == 136, "");

// 0x140e0ed70 class_141e7b208__ctor (380 bytes)
// likely: the result (heuristic)
struct class_141e7b208 *class_141e7b208__ctor(struct class_141e7b208 *this, struct s_140e0ed70_1 *a2)
{
    uint64_t v1;
    int32_t v2;
    struct s_140e0ed70_32 *v3;

    this->vt = (void *)&g_141e5e920;
    if (a2 != NULL) {
        sub_1402ee560(a2, (void *)this + 8);
    } else {
        this->f0x8_64 = 0;
        this->f0x10_32 = 5;
        this->f0x14_32 = 5;
        v1 = sub_140324c10(0, 10, 8) /* likely */;
        this->f0x8_64 = v1;
        v2 = this->f0x10_32;
        if (v2 != 0) {
            memcpy(v1, u"None", (int64_t)v2 << 1) /* likely */;
        }
    }
    this->f0x18_64 = 0;
    this->f0x20_64 = v_sitof32to64x2((uint64_t)a2->f0x88_32);
    this->f0x28_64 = 0;
    this->f0x30_32 = 50;
    this->f0x38_64 = 0;
    this->f0x40_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0xc8_64 = 0;
    this->vt = (void *)&g_141e7b208;
    this->f0xd0_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe0_32 = 0;
    this->f0xe8_64 = 0;
    this->f0xf0_64 = 0;
    this->f0x108_64 = 0;
    this->f0x110_64 = 0;
    this->f0x118_64 = 0;
    this->f0x128_64 = 0;
    this->f0x130_32 = 0;
    this->f0x150_32 = *(uint32_u *)(a2->f0x90_64 + 132);
    this->f0x138_64 = (uint64_t)sub_14039d920();
    v3 = (struct s_140e0ed70_32 *)a2->f0x90_64;
    this->f0x140_64 = v_sitof32to64x2((uint64_t)(uint32_t)((int32_t)v3->f0x80_32 / (int32_t)v3->f0x7c_32));
    this->f0x148_64 = v_sitof32to64x2((uint64_t)*(uint32_u *)(a2->f0x90_64 + 128));
    return this;
}
