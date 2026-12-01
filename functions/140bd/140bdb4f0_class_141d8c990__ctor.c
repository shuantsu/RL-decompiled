/* class_141d8c990::class_141d8c990 @ 0x140bdb4f0
 * name: class_141d8c990::class_141d8c990 (vtable); C name class_141d8c990__ctor
 * 423 bytes, 7 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419de570, unwind sub_1419de580, unwind sub_1419de590, unwind sub_1419de5a0, unwind sub_1419de5c0, unwind sub_1419de5e0
 * calls:
 *   0x140bdb517 class_141d839f0::class_141d839f0
 *   0x140bdb5b9 sub_14039d920
 *   0x140bdb5cd sub_14039d920
 *   0x140bdb5e1 sub_14039d920
 *   0x140bdb61a sub_140396550
 *   0x140bdb629 sub_140c0bed0
 *   0x140bdb637 sub_140c22740
 *   0x140bdb64c sub_140324820
 *   0x140bdb679 sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d7e280 u"FWebSocket::FWebSocket this=%p Socket=%p"
 * globals:
 *   0x141d8c990 g_141d8c990 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250ade0 g_14250ade0 read 8
 * constructor candidate of class_141d8c990 [likely: installs, returns-this, after-alloc]
 * interface:
 *   signature: i64@rax class_141d8c990__ctor(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d8c990; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64, f0x30_32, f0x30_64, f0x34_32, f0x38_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64, f0x80_32, f0x88_64, … (30 in all) */

struct s_140bdb400_2; /* likely: accessed elsewhere (types.h) */

struct s_140bdb4f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[112];
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdb4f0_32) == 128, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140c0bed0_0; /* likely: accessed elsewhere (types.h) */

struct s_140bdb4f0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bdb4f0_33) == 16, "");

// 0x140bdb4f0 class_141d8c990__ctor (423 bytes)
// likely: the result (heuristic)
struct class_141d8c990 *class_141d8c990__ctor(struct class_141d8c990 *this, void *a2, uint32_t a3, struct s_140bdb400_2 *a4, uint64_t a5)
{
    struct s_140bdb4f0_32 *v1;
    struct s_140bdb4f0_33 *v2;
    uint64_t v3, v4;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)this;
    class_141d839f0__ctor((struct class_141d839f0 *)this, a3, a4);
    this->vt = (void *)&g_141d8c990;
    this->f0x20_64 = (uint64_t)a2;
    this->f0x28_64 = 0;
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    this->f0x48_64 = 0;
    this->f0x50_64 = 0;
    this->f0x58_64 = 0;
    this->f0x60_64 = 0;
    this->f0x68_64 = 0;
    this->f0x70_64 = 0;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    this->f0x90_64 = 0;
    this->f0xa0_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb0_64 = 0;
    v1 = (struct s_140bdb4f0_32 *)a5;
    this->f0xb8_32 = v1->f0x4_32;
    this->f0xc0_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd0_16 = 0;
    this->f0xd4_32 = v1->f0x78_32;
    this->f0xd8_32 = v1->f0x7c_32;
    this->f0xdc_f32 = (float)as_f64((uint64_t)sub_14039d920());
    this->f0xe0_f32 = (float)as_f64((uint64_t)sub_14039d920());
    this->f0xe4_f32 = (float)as_f64((uint64_t)sub_14039d920());
    this->f0xe8_32 = 0;
    sub_140396550(*(uint64_u *)&g_1422b1420, 220, u"FWebSocket::FWebSocket this=%p Socket=%p", this, this->f0x20_64) /* likely */;
    sub_140c0bed0(*(uint64_u *)&g_14250ade0, this);
    v2 = (struct s_140bdb4f0_33 *)sub_140c22740(&local_18, (void *)v1 + 8);
    if ((void *)&this->f0x28_64 != v2) {
        v3 = this->f0x28_64;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        this->f0x28_64 = v2->f0x0_64;
        v2->f0x0_64 = 0;
        this->f0x30_32 = v2->f0x8_32;
        this->f0x34_32 = v2->f0xc_32;
        v2->f0x8_64 = 0;
    }
    local_10 = 0;
    v4 = local_18;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return this;
}
