/* sub_1405f7820 @ 0x1405f7820
 * 511 bytes, 41 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f784a sub_14053af80
 *   0x1405f7856 sub_14053e2c0
 *   0x1405f78b3 sub_1404b2800
 *   0x1405f78bf sub_1404b5330
 *   0x1405f790b sub_1404b3c40
 *   0x1405f791b GetOutermost
 *   0x1405f7950 sub_14094c940
 *   0x1405f795c sub_14094e900
 *   0x1405f79ac sub_14094c940
 *   0x1405f79b8 sub_14094e900
 *   0x1405f79f3 sub_14094d1d0
 *   0x1405f7a02 sub_14094d1d0
 *   0x1405f7a0f sub_14073baa0
 * structure: 30 ifs, 0 switches, 5 loops, 7 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f5458 g_1424f5458 read|write 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424ffcc0 g_1424ffcc0 read|write 8
 * class: class_141b84018 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1405f7820(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b84018; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x50_64, f0x18c_32 */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1405f7820_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f7820_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7820_32) == 136, "");

struct s_1405f7820_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7820_33) == 300, "");

struct s_1405f7820_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1405f7820_34 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1405f7820_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7820_34) == 88, "");

struct s_1405f7820_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1405f7820_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f7820_35) == 136, "");

struct s_14073baa0_0; /* likely: accessed elsewhere (types.h) */

// 0x1405f7820 sub_1405f7820 (511 bytes)
// likely: that there is no result (heuristic)
void sub_1405f7820(struct class_141b84018 *this)
{
    bool v1;
    void *v2, *v6, *v9;
    uint32_t v3;
    struct s_1405f7820_32 *v4, *v7;
    struct class_141b84018 *v5;
    struct s_1405f7820_34 *v8;
    struct s_1405f7820_35 *v10, *v11;

    v1 = this == NULL;
    if (!v1) {
        v2 = *(ptr_u *)&g_1424f66d0;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
            sub_14053e2c0();
            v2 = *(ptr_u *)&g_1424f66d0;
            if (v2 == NULL) {
                v3 = (int32_t)this->f0x18c_32 < 0;
                goto L_b9;
            }
        }
        v4 = (struct s_1405f7820_32 *)this->f0x50_64;
        if (v4 != NULL) {
            while (v4 != v2) {
                v4 = (struct s_1405f7820_32 *)v4->f0x80_64;
                if (v4 == NULL) {
                    v3 = 0;
                    goto L_b9;
                }
            }
            v3 = (int32_t)this->f0x18c_32 < 0;
            goto L_b9;
        }
    }
    if (v1) {
        v3 = 0;
        v5 = NULL;
    } else {
        v3 = 0;
    L_b9:
        v6 = *(ptr_u *)&g_1424f5458;
        if (v6 == NULL) {
            *(uint64_u *)&g_1424f5458 = sub_1404b2800(u"Engine");
            sub_1404b5330();
            v6 = *(ptr_u *)&g_1424f5458;
            if (v6 == NULL) {
                v5 = this;
                goto L_b17;
            }
        }
        v7 = (struct s_1405f7820_32 *)this->f0x50_64;
        if (v7 == NULL) {
            v5 = NULL;
        } else {
            while (v7 != v6) {
                v7 = (struct s_1405f7820_32 *)v7->f0x80_64;
                if (v7 == NULL) {
                    v5 = NULL;
                    goto L_b17;
                }
            }
            v5 = this;
        }
    }
L_b17:
    if (v3 == 0) {
        if (v5 == NULL) {
            return;
        }
        if ((uint32_t)sub_1404b3c40(v5) == 0) {
            return;
        }
    }
    if ((*(uint32_u *)(GetOutermost(this) + 296) & 0x100000) != 0) {
        return;
    }
    v8 = (struct s_1405f7820_34 *)this->f0x40_64;
    if (v8 == NULL) {
        return;
    }
    v9 = *(ptr_u *)&g_1424ffcc0;
    for (;;) {
        if (v9 == NULL) {
            *(uint64_u *)&g_1424ffcc0 = sub_14094c940(u"Engine");
            sub_14094e900();
            v9 = *(ptr_u *)&g_1424ffcc0;
            if (v9 == NULL) break;
        }
        v10 = (struct s_1405f7820_35 *)v8->f0x50_64;
        if (v10 == NULL) goto continue_b28;
        do {
            if (v10 == v9) goto break_b30;
            v10 = (struct s_1405f7820_35 *)v10->f0x80_64;
        } while (v10 != NULL);
    continue_b28:
        v8 = (struct s_1405f7820_34 *)v8->f0x40_64;
        if (v8 == NULL) {
            return;
        }
    }
break_b30:
    if (v8 == NULL) {
        return;
    }
    if (v9 == NULL) {
        *(uint64_u *)&g_1424ffcc0 = sub_14094c940(u"Engine");
        sub_14094e900();
        v9 = *(ptr_u *)&g_1424ffcc0;
        if (v9 == NULL) goto L_b37;
    }
    v11 = (struct s_1405f7820_35 *)v8->f0x50_64;
    if (v11 == NULL) {
        return;
    }
    while (v11 != v9) {
        v11 = (struct s_1405f7820_35 *)v11->f0x80_64;
        if (v11 == NULL) {
            return;
        }
    }
L_b37:
    if (sub_14094d1d0(v8, 0) == 0) {
        return;
    }
    sub_14073baa0(sub_14094d1d0(v8, 0), 1);
    return;
}
