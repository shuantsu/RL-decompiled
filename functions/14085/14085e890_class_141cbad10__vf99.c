/* class_141cbad10::vf99 @ 0x14085e890
 * name: class_141cbad10::vf99 (vtable); C name class_141cbad10__vf99
 * 587 bytes, 40 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085e98f (indirect)
 *   0x14085e9dd (indirect)
 *   0x14085ea1b sub_14094bd10
 *   0x14085ea40 sub_1405b75e0
 *   0x14085ea4c sub_1405bb330
 *   0x14085ea8e sub_1404669e0
 * structure: 21 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422b118c g_1422b118c read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cbad10 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cbad10 vtable_141cbad10 [code]
 * interface:
 *   signature: void class_141cbad10__vf99(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cbad10; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14085e890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[144];
    uint64_t f0x100_64; /* struct s_14085e890_33 * */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085e890_32) == 268, "");

struct s_14085e890_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085e890_33) == 52, "");

struct s_14085e890_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[47];
    uint64_t f0xf0_64; /* pointer */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085e890_34) == 252, "");

struct s_14085e890_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1104];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085e890_35) == 1108, "");

struct s_14094bd10_0; /* likely: accessed elsewhere (types.h) */

struct s_14085e890_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14085e890_37 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_14085e890_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085e890_36) == 672, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14085e890_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085e890_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085e890_37) == 136, "");

// 0x14085e890 class_141cbad10__vf99 (587 bytes)
// likely: that there is no result (heuristic)
void class_141cbad10__vf99(struct class_141cbad10 *this)
{
    struct s_14085e890_32 *v1;
    struct s_14085e890_33 *v2;
    int32_t v3, v6, v9, v21, v22;
    uint8_t v4, v12;
    uint64_t v5, v10;
    void *v7, *v13, *v15, *v16, *v18, *v20;
    struct s_14085e890_34 *v8;
    float v11;
    uint32_t v14;
    struct s_14085e890_36 *v17;
    struct s_14085e890_37 *v19;

    v1 = (struct s_14085e890_32 *)this->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x108_32 < 1) {
        return;
    }
    v2 = (struct s_14085e890_33 *)v1->f0x100_64;
    v3 = 0;
    do {
        if (v2->f0x28_64 != (uint64_t)this) goto continue_14085e8ec;
        v4 = v2->f0x20_32;
        if ((v4 & 2) != 0 || ((v4 & 4) != 0 && *(uint32_u *)&g_1423b8e00 != 0)) goto continue_14085e8ec;
        if ((int32_t)v2->f0x8_32 < 1) {
            return;
        }
        v5 = 0;
        v6 = 0;
        do {
            v7 = (void *)(v2->f0x0_64 + v5);
            v8 = *(ptr_u *)v7;
            if (v8 == NULL) goto continue_b35;
            v9 = *(uint32_u *)(v7 + 8);
            if (v9 < 0 || v9 >= (int32_t)v8->f0xf8_32) goto continue_b35;
            v10 = ((int64_t)v9 << 6) + v8->f0xf0_64;
            v11 = *(float_u *)(v10 + 48) + v2->f0x30_f32;
            if (!(v11 > 0.0f)) {
                v12 = *(uint32_u *)(v10 + 24);
                if ((v12 & 1) != 0 || ((v12 & 2) != 0 && *(uint32_u *)&g_1423b8e00 != 0)) goto continue_b35;
                v13 = (void *)(v10 + 16);
                v14 = *(uint32_u *)v13;
                if (((uint8_t)v14 & 1) != 0) {
                    v15 = (void *)(v10 + 20);
                    *(uint32_u *)v15 = *(uint32_u *)v15 + 1;
                }
                *(uint32_u *)v13 = v14 | 1;
                v16 = (void *)v1->f0x68_64;
                VCALL(v16, 107)(v16, v8, 1, v11) /* likely */;
                if (*(uint32_u *)&g_1422b118c == 0) goto continue_b35;
                if ((*(uint32_u *)(*(uint64_u *)&g_1424fb810 + 1104) & 0x8000) == 0 || (v8->f0xc0_8 & 8) == 0) goto continue_b35;
                v17 = (struct s_14085e890_36 *)sub_14094bd10(*(uint64_u *)&g_1424ffc98);
                if (v17 == NULL) goto continue_b35;
                do {
                    if (*(uint64_u *)&g_1424f7c98 == 0) {
                        *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                        sub_1405bb330();
                    }
                    v18 = *(ptr_u *)&g_1424f7c98;
                    if (v18 != NULL) {
                        v19 = (struct s_14085e890_37 *)v17->f0x50_64;
                        if (v19 == NULL) goto continue_b34;
                        while (v19 != v18) {
                            v19 = (struct s_14085e890_37 *)v19->f0x80_64;
                            if (v19 == NULL) goto continue_b34;
                        }
                    }
                    sub_1404669e0(v17, (void *)v8 + 176, 0, 0.0);
                continue_b34:
                    v17 = (struct s_14085e890_36 *)v17->f0x298_64;
                } while (v17 != NULL);
            } else {
                v20 = (void *)v1->f0x68_64;
                VCALL(v20, 108)(v20, this, v7, v11) /* likely */;
            }
        continue_b35:
            v21 = v6 + 1;
            v5 = v5 + 16;
            v6 = v21;
        } while (v6 < (int32_t)v2->f0x8_32);
        return;
    continue_14085e8ec:
        v22 = v3 + 1;
        v2 = (void *)v2 + 72;
        v3 = v22;
    } while (v3 < (int32_t)v1->f0x108_32);
    return;
}
