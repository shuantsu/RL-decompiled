/* class_141bab880::vf87 @ 0x1405b5730
 * name: class_141bab880::vf87 (vtable); C name class_141bab880__vf87
 * 242 bytes, 12 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405b5764 sub_1405b0840
 *   0x1405b579b sub_140426720
 *   0x1405b57a3 sub_1404be450
 *   0x1405b57b5 sub_1405b9170
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c0e150 u"bCollideActors"
 * globals:
 *   0x1424f8440 g_1424f8440 read|write 8
 *   0x1424f8448 g_1424f8448 read|write 4
 * class: class_141bab880 (slot 87, overrides sub_1405b0840; also inherited by 20 classes) [likely]
 * vtable slots:
 *   slot 87 of 0x141bab880 vtable_141bab880 [code]
 *   slot 87 of 0x141babf38 vtable_141babf38 [code]
 *   slot 87 of 0x141bdead8 vtable_141bdead8 [code]
 *   slot 87 of 0x141be84b0 vtable_141be84b0 [code]
 *   slot 87 of 0x141bf0350 vtable_141bf0350 [code]
 *   slot 87 of 0x141c0e998 vtable_141c0e998 [code]
 *   slot 87 of 0x141c0f050 vtable_141c0f050 [code]
 *   slot 87 of 0x141c0f708 vtable_141c0f708 [code]
 *   slot 87 of 0x141c0fdc0 vtable_141c0fdc0 [code]
 *   slot 87 of 0x141c118b8 vtable_141c118b8 [code]
 *   slot 87 of 0x141c72380 vtable_141c72380 [code]
 *   slot 87 of 0x141c72a38 vtable_141c72a38 [code]
 *   slot 87 of 0x141c730f0 vtable_141c730f0 [code]
 *   slot 87 of 0x141c99db8 vtable_141c99db8 [code]
 *   slot 87 of 0x141c9a550 vtable_141c9a550 [code]
 *   slot 87 of 0x141ca9d98 vtable_141ca9d98 [code]
 * interface:
 *   signature: i64@rax class_141bab880__vf87(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1405b5730_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5730_1) == 256, "");

struct class_141bab880; /* likely: a class, its layout is in types.h; fields used here: f0xf8_32, f0xfc_32, f0x100_32 */

struct s_1405b9170_1; /* likely: accessed elsewhere (types.h) */

struct s_1405b9170_0; /* likely: accessed elsewhere (types.h) */

struct s_1405b5730_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[6];
    uint16_t f0x82_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5730_32) == 132, "");

struct s_1405b5730_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b5730_33) == 120, "");

// 0x1405b5730 class_141bab880__vf87 (242 bytes)
// likely: the result (heuristic)
uint64_t class_141bab880__vf87(struct class_141bab880 *this, struct s_1405b5730_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1405b5730_33 *v1;
    void *v2;
    uint32_t v3;
    struct s_1405b5730_32 *v4;
    struct s_1405b9170_1 *v5;

    v1 = (struct s_1405b5730_33 *)a6;
    v2 = (void *)sub_1405b0840((struct class_141b7eaa0 *)this, a2, a3, a4, a5, v1);
    if ((this->f0xf8_32 & 0x2000000) == 0 || (this->f0x100_32 & 0x1000) != 0) {
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)&g_1424f8448;
    if (((uint8_t)v3 & 1) != 0) {
        v4 = *(ptr_u *)&g_1424f8440;
    } else {
        *(uint32_u *)&g_1424f8448 = v3 | 1;
        v5 = (struct s_1405b9170_1 *)sub_140426720();
        v4 = (struct s_1405b5730_32 *)sub_1405b9170(sub_1404be450(), v5, u"bCollideActors");
        *(ptr_u *)&g_1424f8440 = v4;
    }
    if ((v1 != NULL && v1->f0x74_32 == -1 && (v4->f0x78_32 >> 14) & 1) || ((a2->f0xfc_32 ^ this->f0xfc_32) >> 26) & 1) {
        *(uint32_u *)v2 = v4->f0x82_16;
        v2 = v2 + 4;
    }
    return (uint64_t)v2;
}
