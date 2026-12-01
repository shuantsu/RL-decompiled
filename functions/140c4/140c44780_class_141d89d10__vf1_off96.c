/* class_141d89d10::vf1_off96 @ 0x140c44780
 * name: class_141d89d10::vf1_off96 (vtable); C name class_141d89d10__vf1_off96
 * 330 bytes, 21 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c447cc sub_14094d1d0
 *   0x140c44832 sub_1405b75e0
 *   0x140c4483e sub_1405bb330
 *   0x140c448a4 sub_1403a9c70
 *   0x140c448b8 (indirect)
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250b228 g_14250b228 read 8
 * class: class_141d89d10 (slot 1 of its table at +0x60, overrides _purecall)
 * vtable slots:
 *   slot 1 of 0x141d89f80 vtable_141d89f80 [code]
 * interface:
 *   signature: void class_141d89d10__vf1_off96(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c070c0; /* likely: a class, its layout is in types.h */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c44780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1496];
    uint8_t f0x5d8_8;
    uint8_t _pad_0x5d9[103];
    uint64_t f0x640_64; /* struct s_140c44780_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44780_32) == 1608, "");

struct s_140c44780_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140c44780_34 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_140c44780_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44780_33) == 672, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140c44780_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140c44780_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c44780_34) == 136, "");

// 0x140c44780 class_141d89d10__vf1_off96 (330 bytes)
// likely: that there is no result (heuristic)
void class_141d89d10__vf1_off96(struct class_141c070c0 *this, float a2)
{
    void *v1, *v8, *v12, *v13;
    float v2, v3;
    uint32_t v4;
    struct s_140c44780_32 *v5;
    uint8_t v6;
    struct s_140c44780_33 *v7, *v10;
    uint64_t v9, v14, v15;
    struct s_140c44780_34 *v11;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)this + 128;
    v2 = a2 + *(float_u *)v1;
    v3 = *(float_u *)((void *)this + 132);
    *(float_u *)v1 = v2;
    if (!(v2 >= v3)) {
        v4 = 0;
    } else if (!(v3 > 0.0f)) {
        v4 = 0;
    } else {
        *(uint32_u *)v1 = 0;
        v4 = 1;
    }
    v5 = (struct s_140c44780_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x5d8_8;
    if (v6 == 0 || v6 == 3 || *(int32_u *)((void *)this + 140) <= *(int32_u *)((void *)this + 136) || v4 == 0) {
        return;
    }
    v7 = (struct s_140c44780_33 *)v5->f0x640_64;
    v8 = *(ptr_u *)&g_1424f7c98;
    v9 = 0;
    while (v7 != NULL) {
        if (v8 == NULL) {
            *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
            sub_1405bb330();
            v8 = *(ptr_u *)&g_1424f7c98;
            if (v8 == NULL) {
                v10 = v7;
                goto continue_b17;
            }
        }
        v11 = (struct s_140c44780_34 *)v7->f0x50_64;
        while (v11 != NULL) {
            if (v11 == v8) {
                v10 = v7;
                goto continue_b17;
            }
            v11 = (struct s_140c44780_34 *)v11->f0x80_64;
        }
        v10 = NULL;
    continue_b17:
        v7 = (struct s_140c44780_33 *)v7->f0x298_64;
        v9 = v10 == NULL ? (uint32_t)v9 : (uint32_t)(v9 + 1);
    }
    v12 = (void *)this - 96;
    v13 = *(ptr_u *)v12;
    v14 = *(uint64_u *)&g_14250b228;
    shadow_1 = v9;
    v15 = *(uint64_u *)(v13 + 536);
    ((fn_t)v15)(v12, sub_1403a9c70(v12, v14, 0), &shadow_1, 0) /* likely */;
    return;
}
