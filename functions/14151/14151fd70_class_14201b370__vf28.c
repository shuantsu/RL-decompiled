/* class_14201b370::vf28 @ 0x14151fd70
 * name: class_14201b370::vf28 (vtable); C name class_14201b370__vf28
 * 280 bytes, 12 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14151fd8d sub_1413ce6e0
 *   0x14151fdad sub_14138d850
 *   0x14151fdc0 sub_14145e830
 *   0x14151fde3 sub_1413d1c30
 *   0x14151fe24 (indirect)
 *   0x14151fe35 (indirect)
 *   0x14151fe3e sub_1413d23e0
 *   0x14151fe51 sub_14145e830
 *   0x14151fe71 sub_14145fcf0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201b370 (slot 28, introduced)
 * vtable slots:
 *   slot 28 of 0x14201b370 vtable_14201b370 [code]
 * interface:
 *   signature: i8@rax class_14201b370__vf28(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201b370::vf27 at 0x14151fea3, through class_14201b370::vf28
 */
struct s_14151fd70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[58];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[212];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fd70_1) == 321, "");

struct class_14201b370; /* likely: a class, its layout is in types.h; fields used here: f0x20_64 */

struct s_14151fd70_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[106];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[212];
    uint8_t f0x140_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fd70_2) == 321, "");

struct s_14151fd70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14151fd70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fd70_32) == 40, "");

struct s_14151fd70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_14138d850_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14151fd70_33) == 24, "");

struct s_14138d850_0; /* likely: accessed elsewhere (types.h) */

// 0x14151fd70 class_14201b370__vf28 (280 bytes)
// likely: the result (heuristic)
int8_t class_14201b370__vf28(struct class_14201b370 *this, struct s_14151fd70_1 *a2, struct s_14151fd70_2 *a3)
{
    uint8_t v1, v2;
    struct s_14151fd70_33 *v3;
    uint64_t v4;
    struct s_14151fd70_32 *v5;

    sub_1413ce6e0(a2, 0);
    if ((uint8_t)(a2->f0x6a_16 >> 15) != 0) {
        sub_14138d850(*(uint64_u *)(*(uint64_u *)(this->f0x20_64 + 32) + 16), a2);
    }
    if (sub_14145e830(this->f0x20_64 + 216, a2->f0x2c_32) == -1) {
        return 0;
    }
    sub_1413d1c30(a3, a2);
    if (((uint8_t)(a3->f0x6a_16 >> 10) & 1) != 0 && ((uint8_t)(a2->f0x6a_16 >> 10) & 1) != 0) {
        v1 = a3->f0x140_8;
        if ((a2->f0x140_8 & 0x20) == 0) {
            v2 = (uint32_t)v1 & 0xffffffdf;
        } else {
            v2 = (uint32_t)v1 | 0x20;
        }
        a3->f0x140_8 = v2;
    }
    VCALL(a2, 75)(a2) /* likely */;
    v3 = *(ptr_u *)(this->f0x20_64 + 32);
    VCALL(v3, 7)(v3) /* likely */;
    sub_1413d23e0(a3, a2);
    v4 = sub_14145e830(this->f0x20_64 + 216, a2->f0x2c_32);
    if (v4 != -1) {
        v5 = (struct s_14151fd70_32 *)this->f0x20_64;
        sub_14145fcf0((void *)v5 + 216, v5, v4, a3);
        return 1;
    }
    return 0;
}
