/* sub_140a983f0 @ 0x140a983f0
 * 1346 bytes, 49 blocks, 310 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a98481 (indirect)
 *   0x140a984a9 void `eh vector constructor iterator'(void*, uint64_t, uint64_t, void (*)(void*), void (*)(void*))
 *   0x140a984ea sub_1402d86e0
 *   0x140a98541 sub_140a5b150
 *   0x140a9856b sub_1402d7bd0
 *   0x140a985af sub_140390380
 *   0x140a985ef memcpy (import)
 *   0x140a9860d sub_1402d86e0
 *   0x140a98636 sub_140a8ca00
 *   0x140a98694 (indirect)
 *   0x140a986cd (indirect)
 *   0x140a98766 sub_140a69120
 *   0x140a9877e sub_140a8c140
 *   0x140a98796 sub_140a99410
 *   0x140a987a6 sub_140a54760
 *   0x140a987bb sub_140a62420
 *   0x140a987f0 (indirect)
 *   0x140a9884d (indirect)
 *   0x140a98861 sub_140a5a5c0
 *   0x140a988b0 (indirect)
 *   0x140a988e9 void `eh vector destructor iterator'(void*, uint64_t, uint64_t, void (*)(void*))
 * structure: 22 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x1422b1520 g_1422b1520 arg
 *   0x1422b1540 g_1422b1540 arg
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424f6920 g_1424f6920 arg
 *   0x1424f6930 g_1424f6930 read|write 8
 *   0x1424f6938 g_1424f6938 read 8
 *   0x1424f69b4 g_1424f69b4 read 4
 *   0x142505edc g_142505edc write 4
 *   0x142506988 g_142506988 read 8
 *   0x1425069b8 g_1425069b8 write 4
 * interface:
 *   signature: void sub_140a983f0(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a983f0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a983f0_2) == 44, "");

struct s_140a983f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140a983f0_38 * */
    uint8_t _pad_0x8[144];
    uint64_t f0x98_64; /* pointer */
    uint8_t _pad_0xa0[160];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a983f0_0) == 328, "");

struct s_140a983f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a983f0_32) == 312, "");

struct s_140a983f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a983f0_33) == 28, "");

struct s_140a983f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a983f0_34) == 252, "");

struct s_140a983f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a983f0_35) == 56, "");

struct s_140a983f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a983f0_36) == 312, "");

struct s_140a983f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[84];
    uint8_t f0x150_8;
    uint8_t f0x151_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a983f0_37) == 338, "");

struct s_140a983f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[23992];
    uint64_t f0x5db8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a983f0_38) == 24000, "");

struct s_140a983f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[816];
    uint64_t f0x330_64;
    uint8_t _pad_0x338[136];
    uint64_t f0x3c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a983f0_39) == 968, "");

// 0x140a983f0 sub_140a983f0 (1346 bytes)
// likely: that there is no result (heuristic)
void sub_140a983f0(struct s_140a983f0_0 *a1, uint32_t a2, struct s_140a983f0_2 *a3)
{
    uint32_t v1, v34;
    bool v2;
    void *v3, *v22, *v24, *v35, *v39, *v43;
    int32_t v4, v8, v9, v11, v15, v20, v26, v36, v44;
    struct s_140a983f0_34 *v5;
    uint64_t v6, v7, v10, v12, v13, v14, v16, v17, v19, v21, v25, v28, v33, v37, v38, v40, v42;
    struct s_140a983f0_35 *v18;
    struct s_140a983f0_36 *v23;
    struct s_140a983f0_37 *v27;
    uint8_t v29;
    float v30, v31, v32;
    struct s_140a983f0_39 *v41;
    uint64_t local_d8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[8];
    uint8_t local_80[12];
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    if (a1->f0x140_32 == 0) {
        v1 = a1->f0x140_32;
    } else {
        v2 = a2 != 1;
        if (!v2 && *(uint32_u *)&g_1424f69b4 != 0) {
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(uint64_u *)&local_98[8] = 0xffffffffffffffff;
            *(uint32_u *)local_88 = 0xffffffff;
            *(uint64_u *)local_80 = 0;
            v3 = *(ptr_u *)&g_1424f43b0;
            VCALL(v3, 63)(v3, *(uint64_u *)(*(uint64_u *)&g_142506988 + 304), a2, local_98) /* likely */;
        }
        local_d8 = (uint64_t)sub_14048ef20;
        eh_vector_constructor_iterator(&local_b8, 16, 2, sub_1402d32a0);
        local_b8 = 0;
        *(uint128_u *)local_a8 = 0;
        *(ptr_u *)local_98 = a3;
        *(uint32_u *)&local_98[8] = 0;
        *(uint32_u *)&local_98[12] = 1;
        *(ptr_u *)local_88 = (void *)a3 + 16;
        *(uint32_u *)local_80 = 0xffffffff;
        *(uint64_u *)&local_80[4] = 0;
        if (a3->f0x28_32 == 0) {
            v4 = 0;
        } else {
            sub_1402d86e0(&local_98[8]);
            v4 = *(uint32_u *)&local_80[4];
        }
        local_70 = (uint64_t)a3;
        local_68 = (uint64_t)a3;
        *(uint64_u *)local_60 = 0;
        for (;;) {
            if (v4 < 0 || v4 >= *(int32_u *)(*(uint64_u *)local_88 + 24)) break;
            v5 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)local_98 + (int64_t)v4 * 24);
            *(ptr_u *)shadow_0 = v5;
            v6 = (uint64_t)&local_60[1] + ((int64_t)(int32_t)sub_140a5b150(a1->f0x98_64 + 1392, v5->f0xf8_32) << 4);
            v7 = v6 - 81;
            v8 = *(uint32_u *)v7;
            v9 = v8 + 1;
            *(uint32_u *)v7 = v9;
            v10 = v6 - 77;
            v11 = *(uint32_u *)v10;
            if (v9 <= v11) goto continue_b16;
            v12 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v11, 8);
            *(uint32_u *)v10 = v12;
            v13 = v6 - 89;
            v14 = *(uint64_u *)v13;
            if ((int32_t)v12 < 1) goto continue_b16;
            v15 = v12 << 3;
            v16 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
            v17 = v15 + v16;
            if (v17 > *(uint64_u *)&g_1424f6938) {
                sub_140390380(&g_1424f6920, (uint32_t)(v15 + 8));
                v16 = (*(uint64_u *)&g_1424f6930 + 7) & 0xfffffffffffffff8;
                v17 = v15 + v16;
            }
            *(uint64_u *)&g_1424f6930 = v17;
            *(uint64_u *)v13 = v16;
            if (v14 != 0 && v8 >= 1) {
                memcpy(v16, v14, (int64_t)(int32_t)(((int32_t)v12 <= v8 ? (uint32_t)v12 : (uint32_t)v8) << 3)) /* likely */;
            }
        continue_b16:
            *(uint64_u *)(*(uint64_u *)(v6 - 89) + ((int64_t)v8 << 3)) = *(uint64_u *)shadow_0;
            *(uint32_u *)local_80 = *(uint32_u *)local_80 & ~*(uint32_u *)&local_98[12];
            sub_1402d86e0(&local_98[8]);
            v4 = *(uint32_u *)&local_80[4];
        }
        if (*(uint32_u *)local_60 != 0 && *(uint32_u *)&local_60[4] != 0) {
            v18 = (struct s_140a983f0_35 *)local_68;
            sub_140a8ca00(v18, v18->f0x8_32 - v18->f0x34_32, 1);
        }
        *(uint32_u *)shadow_0 = 1;
        v19 = (uint64_t)&local_a8[8];
        v20 = 1;
        do {
            if (*(int32_u *)v19 < 1) goto continue_b45;
            v21 = v20 == 0 ? (uint64_t)800 : 832;
            v22 = *(ptr_u *)&g_1424f43b0;
            v23 = *(ptr_u *)&g_142506988;
            VCALL(v22, 153)(v22, *(uint64_u *)((void *)v23 + v21 + 16), v23->f0x130_64, v21) /* likely */;
            if (!v2) {
                v24 = *(ptr_u *)&g_1424f43b0;
                VCALL(v24, 176)(v24, a2, &g_1422b1520, 0, 0, 0, 0) /* likely */;
            }
            if (*(int32_u *)v19 >= 1) {
                v25 = 0;
                v26 = 0;
                do {
                    v27 = *(ptr_u *)(v25 + *(uint64_u *)(v19 - 8));
                    v28 = (int64_t)(int32_t)v27->f0xf8_32 * 80 + *(uint64_u *)(a1->f0x0_64 + 0x5db8);
                    v29 = v27->f0x150_8;
                    if ((v29 != 3 && ((v29 - 5) & 0xfd) != 0) || v27->f0x151_8 != 0) goto continue_b38;
                    v30 = *(float_u *)(v28 + 48);
                    if (1e-5f > v30 * v30 && (v31 = *(float_u *)(v28 + 52), 1e-5f > v31 * v31)) {
                        v32 = *(float_u *)(v28 + 56);
                        if (1e-5f > v32 * v32) goto continue_b38;
                    }
                    if ((uint32_t)sub_140a69120((void *)a1 + 8) == 0) goto continue_b38;
                    v33 = a2;
                    if ((uint32_t)sub_140a8c140(a1, v27, a2) == 0) {
                        v34 = 0;
                    } else {
                        v34 = (uint32_t)sub_140a99410(a1, v27, a2, 1);
                    }
                    if ((uint32_t)sub_140a54760(a1, v27, v33) == 0) goto continue_b38;
                    if ((uint32_t)sub_140a62420(a1, v27, v33, v34) != 0) {
                        v35 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v35, 176)(v35, 0, &g_1422b1540, 0, 0, 1, 0) /* likely */;
                    }
                continue_b38:
                    v36 = v26 + 1;
                    v25 = v25 + 8;
                    v26 = v36;
                } while (v26 < *(int32_u *)v19);
                v20 = *(uint32_u *)shadow_0;
            }
            v37 = (v20 == 0 ? (uint32_t)800 : 832) + *(uint64_u *)&g_142506988;
            v38 = *(uint64_u *)v37;
            *(uint64_u *)local_98 = 0xffffffff00000000;
            *(uint64_u *)&local_98[8] = 0xffffffffffffffff;
            *(uint32_u *)local_88 = 0xffffffff;
            *(uint64_u *)local_80 = v38;
            v39 = *(ptr_u *)&g_1424f43b0;
            VCALL(v39, 63)(v39, *(uint64_u *)(v37 + 16), 0, local_98) /* likely */;
            v40 = sub_140a5a5c0(a1->f0x98_64 + 1392);
            if (a1->f0x144_32 != 0 && (uint32_t)v20 == (uint32_t)v40 && !v2) {
                v41 = *(ptr_u *)&g_142506988;
                v42 = v41->f0x3c0_64;
                *(uint64_u *)local_98 = 0xffffffff00000000;
                *(uint64_u *)&local_98[8] = 0xffffffffffffffff;
                *(uint32_u *)local_88 = 0xffffffff;
                *(uint64_u *)local_80 = v42;
                v43 = *(ptr_u *)&g_1424f43b0;
                VCALL(v43, 63)(v43, v41->f0x330_64, 0, local_98) /* likely */;
                *(uint32_u *)&g_142505edc = a2;
            }
        continue_b45:
            v44 = v20 - 1;
            *(uint32_u *)shadow_0 = v44;
            v19 = v19 - 16;
            v20 = v44;
        } while (v20 > -1);
        eh_vector_destructor_iterator(&local_b8, 16, 2, sub_14048ef20);
        v1 = a1->f0x140_32;
    }
    *(uint32_u *)&g_1425069b8 = v1;
    return;
}
