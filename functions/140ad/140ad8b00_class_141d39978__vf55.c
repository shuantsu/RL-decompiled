/* class_141d39978::vf55 @ 0x140ad8b00
 * name: class_141d39978::vf55 (vtable); C name class_141d39978__vf55
 * 377 bytes, 11 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad8b28 sub_140afae90
 *   0x140ad8b46 sub_140ad7df0
 *   0x140ad8b66 class_141d30380::vf55
 *   0x140ad8b8e (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141d39978 (slot 55, overrides class_141d30380::vf55) [likely]
 * vtable slots:
 *   slot 55 of 0x141d39978 vtable_141d39978 [code]
 * interface:
 *   signature: i32@rax class_141d39978__vf55(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d39978::vf42 at 0x140ad9cf7, through class_141d39978::vf55
 * virtual caller (likely): class_141d39978::vf44 at 0x140adbbaf, through class_141d39978::vf55
 * virtual caller (likely): class_141d39978::vf43 at 0x140af0a22, through class_141d39978::vf55
 */
struct class_141d39978; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_32, f0x124_32, f0x128_32, f0x1b0_32, f0x1b4_32, f0x1b8_32, f0x218_64 */

struct s_140ad8b00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[104];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[52];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint32_t f0xd4_32;
    uint32_t f0xd8_32;
    uint32_t f0xdc_32;
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad8b00_1) == 228, "");

struct s_140afae90_0; /* likely: accessed elsewhere (types.h) */

struct s_140ad8b00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint64_t f0x68_64; /* struct s_140ad8b00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad8b00_32) == 112, "");

struct s_140ad8b00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad8b00_33) == 120, "");

struct s_140ad8b00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad8b00_34) == 448, "");

struct s_140ad8b00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ad8b00_35) == 120, "");

// 0x140ad8b00 class_141d39978__vf55 (377 bytes)
// likely: the result (heuristic)
int32_t class_141d39978__vf55(struct class_141d39978 *this, struct s_140ad8b00_1 *a2)
{
    struct s_140ad8b00_32 *v1;
    void *v2;
    uint32_t v3, v4;

    if ((int32_t)this->f0x124_32 < 1) {
        return 0;
    }
    v1 = (struct s_140ad8b00_32 *)sub_140afae90(this->f0x8_64, 0);
    if (v1 == NULL || (v1->f0x64_8 & 1) == 0) {
        return 0;
    }
    sub_140ad7df0(this);
    if ((int32_t)(this->f0x1b4_32 + 2) > 65535) {
        return 0;
    }
    if ((uint32_t)class_141d30380__vf55((struct class_141d30380 *)this, a2) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)(v1->f0x68_64 + 112);
    if (v2 == NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    } else if ((uint32_t)VCALL(v2, 102)(v2, 3, 0) /* likely */ == 0) {
        v2 = *(ptr_u *)(*(uint64_u *)&g_1424fb810 + 440);
    }
    if ((int32_t)this->f0x1b4_32 >= 1) {
        a2->f0x8_32 = 8;
        a2->f0x74_32 = 0;
        a2->f0x80_32 = 0;
        a2->f0xb8_64 = (uint64_t)v2;
        a2->f0xd4_32 = this->f0x128_32;
        v3 = *(uint32_u *)(this->f0x218_64 + 112);
        a2->f0xe0_32 = v3 != 0 ? v3 : 1;
        v4 = *(uint32_u *)(this->f0x218_64 + 116);
        a2->f0xdc_32 = v4 != 0 ? v4 : 1;
        a2->f0xc4_32 = this->f0x1b0_32;
        a2->f0xc8_32 = this->f0x1b4_32 + 2;
        a2->f0xc0_32 = this->f0x1b4_32;
        a2->f0xd8_32 = this->f0x1b8_32;
        a2->f0xcc_32 = 2;
        a2->f0xd0_32 = this->f0x28_32;
        return 1;
    }
    return 0;
}
