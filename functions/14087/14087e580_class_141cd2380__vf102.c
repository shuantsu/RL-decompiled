/* class_141cd2380::vf102 @ 0x14087e580
 * name: class_141cd2380::vf102 (vtable); C name class_141cd2380__vf102
 * 175 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14087e5ac sub_1405b61e0
 *   0x14087e5b8 sub_1405ba710
 *   0x14087e5f6 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 * class: class_141cd2380 (slot 102, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 102 of 0x141cd2380 vtable_141cd2380 [code]
 *   slot 102 of 0x141cd26b8 vtable_141cd26b8 [code]
 *   slot 102 of 0x141cd29f0 vtable_141cd29f0 [code]
 *   slot 102 of 0x141cd2d28 vtable_141cd2d28 [code]
 *   slot 102 of 0x141cd3060 vtable_141cd3060 [code]
 *   slot 102 of 0x141cd3398 vtable_141cd3398 [code]
 * interface:
 *   signature: i64@rax class_141cd2380__vf102(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cd2380; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64, f0xe8_64, f0xf0_32 */

struct s_14087e580_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14087e580_33 * */
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087e580_32) == 156, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14087e580_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14087e580_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087e580_33) == 136, "");

struct s_14087e580_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_14087e580_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14087e580_34) == 648, "");

// 0x14087e580 class_141cd2380__vf102 (175 bytes)
// likely: the result (heuristic)
void *class_141cd2380__vf102(struct class_141cd2380 *this)
{
    struct s_14087e580_32 *v1;
    void *v2;
    struct s_14087e580_33 *v3;
    struct s_14087e580_34 *v4;

    v1 = (struct s_14087e580_32 *)this->f0xe0_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1424f7ea8;
    if (v2 == NULL) {
        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
        sub_1405ba710();
        v2 = *(ptr_u *)&g_1424f7ea8;
        if (v2 == NULL) goto L_b7;
    }
    v3 = (struct s_14087e580_33 *)v1->f0x50_64;
    if (v3 == NULL) {
        return NULL;
    }
    while (v3 != v2) {
        v3 = (struct s_14087e580_33 *)v3->f0x80_64;
        if (v3 == NULL) {
            return NULL;
        }
    }
L_b7:
    v4 = (struct s_14087e580_34 *)VCALL(v1, 180)(v1, v2) /* likely */;
    if (v4 != NULL) {
        v1 = (struct s_14087e580_32 *)v4->f0x280_64;
    }
    this->f0xe8_64 = v1->f0x90_64;
    this->f0xf0_32 = v1->f0x98_32;
    return (void *)this + 232;
}
