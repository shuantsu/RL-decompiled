/* class_141c4b858::vf8 @ 0x140632250
 * name: class_141c4b858::vf8 (vtable); C name class_141c4b858__vf8
 * 745 bytes, 53 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406322a1 sub_140324c10
 *   0x1406322e5 sub_14053af80
 *   0x1406322f1 sub_14053e2c0
 *   0x140632337 sub_1408db2a0
 *   0x140632343 sub_1408ddd90
 *   0x140632382 sub_14053b0c0
 *   0x14063238e sub_14053e3c0
 *   0x1406323ec sub_140324c10
 *   0x140632407 sub_14053c760
 *   0x140632443 sub_14058f990
 *   0x14063244f sub_140593970
 *   0x14063250e sub_140324820
 * structure: 32 ifs, 0 switches, 6 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1422c207c g_1422c207c read 4
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424f7a50 g_1424f7a50 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 * class: class_141c4b858 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: void class_141c4b858__vf8(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140632250_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632250_1) == 140, "");

struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x100_64, f0x108_32 */

struct s_140632250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140632250_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632250_32) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140632250_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140632250_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632250_33) == 136, "");

struct s_140632250_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140632250_35 * */
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[244];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[99];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632250_34) == 620, "");

struct s_140632250_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140632250_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140632250_35) == 136, "");

// 0x140632250 class_141c4b858__vf8 (745 bytes)
// likely: that there is no result (heuristic)
void class_141c4b858__vf8(struct class_141c4b858 *this, struct s_140632250_1 *a2, float a3)
{
    uint64_t v1, v11, v12, v18, v21;
    int32_t v2, v10, v13, v17, v19, v20;
    struct s_140632250_32 *v3;
    void *v4, *v6, *v8, *v15;
    struct s_140632250_33 *v5, *v7, *v9;
    struct s_140632250_34 *v14;
    struct s_140632250_35 *v16;
    uint64_t local_48;
    uint8_t local_40[8];

    if (a2 == NULL) {
        return;
    }
    local_48 = 0;
    *(uint32_u *)local_40 = 0;
    *(uint32_u *)&local_40[4] = 32;
    local_48 = sub_140324c10(0, 256, 8) /* likely */;
    if ((int32_t)a2->f0x88_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(v1 + a2->f0x80_64);
            if (v3 == NULL) goto continue_b48;
            if (*(uint64_u *)&g_1424f66d0 == 0) {
                *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
                sub_14053e2c0();
            }
            v4 = *(ptr_u *)&g_1424f66d0;
            if (v4 != NULL) {
                v5 = (struct s_140632250_33 *)v3->f0x50_64;
                if (v5 == NULL) goto continue_b48;
                while (v5 != v4) {
                    v5 = (struct s_140632250_33 *)v5->f0x80_64;
                    if (v5 == NULL) goto continue_b48;
                }
            }
            if (*(uint64_u *)&g_1424ff820 == 0) {
                *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
                sub_1408ddd90();
            }
            v6 = *(ptr_u *)&g_1424ff820;
            if (v6 != NULL) {
                v7 = (struct s_140632250_33 *)v3->f0x50_64;
                while (v7 != NULL) {
                    if (v7 == v6) goto L_b26;
                    v7 = (struct s_140632250_33 *)v7->f0x80_64;
                }
                if (*(uint64_u *)&g_1424f66a0 == 0) {
                    *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
                    sub_14053e3c0();
                }
                v8 = *(ptr_u *)&g_1424f66a0;
                if (v8 != NULL) {
                    v9 = (struct s_140632250_33 *)v3->f0x50_64;
                    if (v9 == NULL) goto continue_b48;
                    while (v9 != v8) {
                        v9 = (struct s_140632250_33 *)v9->f0x80_64;
                        if (v9 == NULL) goto continue_b48;
                    }
                }
            }
        L_b26:
            v10 = *(uint32_u *)&local_40[4];
            *(uint32_u *)local_40 = 0;
            if (v10 <= -1 && v10 != 0) {
                *(uint32_u *)&local_40[4] = 0;
                v11 = local_48;
                if (v11 != 0) {
                    local_48 = sub_140324c10(v11, 0, 8) /* likely */;
                }
            }
            sub_14053c760(v3, &local_48, 2, 0);
            if (*(int32_u *)local_40 < 1) goto continue_b48;
            v12 = 0;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v12 + local_48);
                if (v14 == NULL) goto continue_b47;
                if (*(uint64_u *)&g_1424f7a50 == 0) {
                    *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
                    sub_140593970();
                }
                v15 = *(ptr_u *)&g_1424f7a50;
                if (v15 != NULL) {
                    v16 = (struct s_140632250_35 *)v14->f0x50_64;
                    if (v16 == NULL) goto continue_b47;
                    while (v16 != v15) {
                        v16 = (struct s_140632250_35 *)v16->f0x80_64;
                        if (v16 == NULL) goto continue_b47;
                    }
                }
                v17 = v14->f0x268_32;
                if (v17 < 0 || v17 >= (int32_t)this->f0x108_32 || (v14->f0x204_8 & 2) == 0 || (v14->f0x60_32 & 0x100) != 0) goto continue_b47;
                if ((int32_t)v14->f0x158_32 > *(int32_u *)&g_1422c207c) {
                    v18 = (int64_t)v17 * 160 + this->f0x100_64 + 148;
                    *(float_u *)v18 = f32_max_x86(*(float_u *)v18, a3);
                }
            continue_b47:
                v19 = v13 + 1;
                v12 = v12 + 8;
                v13 = v19;
            } while (v13 < *(int32_u *)local_40);
        continue_b48:
            v20 = v2 + 1;
            v1 = v1 + 8;
            v2 = v20;
        } while (v2 < (int32_t)a2->f0x88_32);
    }
    *(uint64_u *)local_40 = 0;
    v21 = local_48;
    if (v21 != 0) {
        sub_140324820(v21) /* likely */;
    }
    return;
}
