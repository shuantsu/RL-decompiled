/* sub_140e66f60 @ 0x140e66f60
 * 472 bytes, 27 blocks, 112 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e66fdc sub_14082a7f0
 *   0x140e67080 sub_140e46360
 *   0x140e67094 sub_140324820
 *   0x140e670a8 sub_140324820
 *   0x140e670c3 sub_140e6a5c0
 *   0x140e6710b sub_140e5c780
 * structure: 14 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e55330 u"SHELL_onFullscreenChanged"
 * globals:
 *   0x1424fb810 g_1424fb810 read 8
 * interface:
 *   signature: void sub_140e66f60(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rsi, rdi, r8, r9, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e5c780_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140e66f60_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[160];
            uint64_t f0xa0_64; /* struct s_140e66f60_32 * */
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[23];
            uint64_t f0xc0_64; /* pointer */
            uint32_t f0xc8_32;
            uint8_t _pad_0xcc[28];
            uint8_t f0xe8_8;
            uint8_t _pad_0xe9[3];
            union { uint32_t f0xec_32; float f0xec_f32; };
            union { uint32_t f0xf0_32; float f0xf0_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint32_t f0xa8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66f60_0) == 244, "");

struct s_140e66f60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140e66f60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66f60_32) == 128, "");

struct s_140e66f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66f60_33) == 312, "");

struct s_140e66f60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1904];
    uint64_t f0x770_64; /* struct s_14082a7f0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66f60_34) == 1912, "");

struct s_14082a7f0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e66f60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_140e46520_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e66f60_35) == 744, "");

struct s_140e46520_0; /* likely: accessed elsewhere (types.h) */

// 0x140e66f60 sub_140e66f60 (472 bytes)
// likely: that there is no result (heuristic)
void sub_140e66f60(struct s_140e66f60_0 *a1, float a2)
{
    struct s_140e66f60_32 *v1;
    struct s_140e66f60_33 *v2;
    struct s_140e66f60_34 *v3;
    uint64_t v4, v7, v11;
    struct s_14082a7f0_0 *v5;
    uint32_t v6;
    int32_t v8, v12;
    struct s_140e66f60_35 *v9;
    struct s_140e46520_0 *v10;
    float v13, v14;
    uint8_t local_78[16];
    uint128_t local_68;
    uint64_t local_58;
    uint8_t local_50[16];
    uint64_t local_40;
    uint64_t local_38;

    v1 = (struct s_140e66f60_32 *)a1->f0xa0_64;
    if (v1 != NULL) {
        v2 = (struct s_140e66f60_33 *)v1->f0x78_64;
        if (v2 != NULL && v2->f0x130_64 != 0) {
            if (a1->f0xc8_32 != 0) {
                v3 = *(ptr_u *)&g_1424fb810;
                if (v3 == NULL) {
                    v4 = 0;
                } else {
                    v5 = (struct s_14082a7f0_0 *)v3->f0x770_64;
                    if (v5 == NULL) {
                        v4 = 0;
                    } else if ((uint32_t)sub_14082a7f0(v5) != 0) {
                        v4 = 1;
                    } else {
                        v4 = 0;
                    }
                }
                v6 = a1->f0xa8_32;
                if ((uint32_t)v4 != ((v6 >> 1) & 1)) {
                    a1->f0xa8_32 = (v6 & 0xfffffffd) | (uint32_t)(v4 << 1);
                    if ((int32_t)a1->f0xc8_32 >= 1) {
                        v7 = 0;
                        v8 = 0;
                        do {
                            v9 = *(ptr_u *)(v7 + a1->f0xc0_64);
                            if (v9 == NULL) goto continue_b16;
                            v10 = (struct s_140e46520_0 *)v9->f0x2e0_64;
                            if (v10 == NULL) goto continue_b16;
                            *(uint128_u *)local_78 = 0;
                            local_68 = 0;
                            local_58 = 0;
                            *(uint32_u *)&local_78[4] = v4;
                            *(uint8_t *)local_78 = 5;
                            sub_140e46360(v10, local_50, v9, u"SHELL_onFullscreenChanged", local_78);
                            local_38 = 0;
                            v11 = local_40;
                            if (v11 != 0) {
                                sub_140324820(v11) /* likely */;
                                local_40 = 0;
                            }
                        continue_b16:
                            v12 = v8 + 1;
                            v7 = v7 + 8;
                            v8 = v12;
                        } while (v8 < (int32_t)a1->f0xc8_32);
                    }
                }
                sub_140e6a5c0(a1);
            }
        }
    }
    v13 = a1->f0xf0_f32 - a2;
    if (!(0.0f > v13)) {
        v14 = f32_min_x86(v13, a1->f0xec_f32);
    } else {
        v14 = 0.0f;
    }
    a1->f0xf0_f32 = v14;
    if ((a1->f0xa8_8 & 4) != 0 && !f32_unordered(v14, 0.0f) && !f32_lessgreater(v14, 0.0f)) {
        sub_140e5c780(a1, a1->f0xe8_8);
    }
    return;
}
