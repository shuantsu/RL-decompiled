/* class_141b915d0::vf96 @ 0x140bb2480
 * name: class_141b915d0::vf96 (vtable); C name class_141b915d0__vf96
 * 382 bytes, 24 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bb24eb sub_140b9c860
 *   0x140bb251c sub_1405b7680
 *   0x140bb2528 sub_1405bb390
 *   0x140bb258d sub_14065bb30
 *   0x140bb25a0 sub_14065a4c0
 * structure: 13 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7cc0 g_1424f7cc0 read|write 8
 * class: class_141b915d0 (slot 96, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 96 of 0x141b915d0 vtable_141b915d0 [code]
 *   slot 96 of 0x141b92480 vtable_141b92480 [code]
 *   slot 96 of 0x141d8bee0 vtable_141d8bee0 [code]
 *   slot 96 of 0x141e18b50 vtable_141e18b50 [code]
 * interface:
 *   signature: i32@rax class_141b915d0__vf96(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b915d0::vf94 at 0x140ba7db5, through class_141b915d0::vf96
 */
struct class_141b915d0; /* likely: a class, its layout is in types.h; fields used here: f0xd0_64, f0x128_32 */

struct s_140bb2480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_14065a4c0_0 * */
    uint8_t _pad_0x80[45160];
    uint64_t f0xb0e8_64; /* pointer */
    uint32_t f0xb0f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2480_32) == 45300, "");

struct s_14065a4c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140b9c860_0; /* likely: accessed elsewhere (types.h) */

struct s_140bb2480_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_140bb2480_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2480_33) == 176, "");

struct s_140bb2480_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bb2480_35 * */
    uint8_t _pad_0x58[128];
    uint64_t f0xd8_64; /* pointer */
    uint8_t _pad_0xe0[536];
    uint64_t f0x2f8_64;
    uint64_t f0x300_64;
    uint8_t _pad_0x308[40];
    uint32_t f0x330_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2480_34) == 820, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bb2480_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bb2480_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb2480_35) == 136, "");

// 0x140bb2480 class_141b915d0__vf96 (382 bytes)
// likely: the result (heuristic)
int32_t class_141b915d0__vf96(struct class_141b915d0 *this)
{
    struct s_140bb2480_32 *v1;
    struct s_14065a4c0_0 *v2;
    uint64_t v3;
    uint32_t v4, v9, v10;
    struct s_140bb2480_33 *v5;
    struct s_140bb2480_34 *v6;
    void *v7;
    struct s_140bb2480_35 *v8;
    int32_t v11;

    if (this->f0x128_32 == 0) {
        return 1;
    }
    v1 = (struct s_140bb2480_32 *)this->f0xd0_64;
    v2 = (struct s_14065a4c0_0 *)v1->f0x78_64;
    if ((int32_t)v1->f0xb0f0_32 < 1) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = (struct s_140bb2480_33 *)sub_140b9c860(*(uint64_u *)(v1->f0xb0e8_64 + v3));
        if (v5 == NULL) goto continue_b17;
        v6 = (struct s_140bb2480_34 *)v5->f0xa8_64;
        if (v6 == NULL) goto continue_b17;
        v7 = *(ptr_u *)&g_1424f7cc0;
        if (v7 == NULL) {
            *(uint64_u *)&g_1424f7cc0 = sub_1405b7680(u"Engine");
            sub_1405bb390();
            v7 = *(ptr_u *)&g_1424f7cc0;
            if (v7 == NULL) goto L_b11;
        }
        v8 = (struct s_140bb2480_35 *)v6->f0x50_64;
        if (v8 == NULL) goto continue_b17;
        while (v8 != v7) {
            v8 = (struct s_140bb2480_35 *)v8->f0x80_64;
            if (v8 == NULL) goto continue_b17;
        }
    L_b11:
        if ((v6->f0x300_64 == 0 && (v9 = v6->f0x330_32, (v9 == 0 ? 0 : v9 - 1) == 0) && v6->f0x2f8_64 == 0) || v6->f0xd8_64 == (uint64_t)v2) goto continue_b17;
        if ((uint32_t)sub_14065bb30(v2, (void *)v6 + 760) != 0) goto continue_b17;
        if ((uint32_t)sub_14065a4c0(v2, (void *)v6 + 760) == 0) {
            v10 = 1;
            break;
        }
    continue_b17:
        v1 = (struct s_140bb2480_32 *)this->f0xd0_64;
        v11 = v4 + 1;
        if (v11 >= (int32_t)v1->f0xb0f0_32) {
            v10 = 0;
            break;
        }
        v3 = v3 + 8;
        v4 = v11;
    }
    return v10;
}
