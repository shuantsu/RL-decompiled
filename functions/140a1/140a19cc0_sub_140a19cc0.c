/* sub_140a19cc0 @ 0x140a19cc0
 * 1304 bytes, 64 blocks, 324 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419d7440, unwind sub_1419d7460, unwind sub_1419d7470
 * calls:
 *   0x140a19d1d (indirect)
 *   0x140a19d28 (indirect)
 *   0x140a19d42 (indirect)
 *   0x140a19d48 sub_140506bf0
 *   0x140a19d61 (indirect)
 *   0x140a19d87 sub_140a61850
 *   0x140a19d98 (indirect)
 *   0x140a19da3 sub_140450250
 *   0x140a19dbc (indirect)
 *   0x140a19dca (indirect)
 *   0x140a19dea (indirect)
 *   0x140a19ec5 (indirect)
 *   0x140a19f9f (indirect)
 *   0x140a19faf (indirect)
 *   0x140a19fce sub_1409f2750
 *   0x140a1a028 sub_140450150
 *   0x140a1a041 (indirect)
 *   0x140a1a098 sub_140550340
 *   0x140a1a0a5 atexit
 *   0x140a1a0c7 (indirect)
 *   0x140a1a114 (indirect)
 *   0x140a1a156 (indirect)
 *   0x140a1a170 sub_1404501d0
 *   0x140a1a189 (indirect)
 *   0x140a1a1a9 (indirect)
 *   0x140a1a1b8 __security_check_cookie
 * structure: 32 ifs, 0 switches, 4 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141d24418 g_141d24418 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x142501730 g_142501730 write|arg 8
 *   0x142501740 g_142501740 write 16
 *   0x142501750 g_142501750 read|write 1,4
 *   0x142501758 g_142501758 read|write 8
 *   0x142501760 g_142501760 read|write 4
 *   0x142505edc g_142505edc read 4
 * interface:
 *   signature: i32@rax sub_140a19cc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a19cc0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140a19cc0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19cc0_2) == 296, "");

struct s_140a19cc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a19cc0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19cc0_0) == 24, "");

struct s_140a19cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[112];
    uint64_t f0xc8_64; /* struct s_140a19cc0_35 * */
    uint8_t _pad_0xd0[56];
    uint64_t f0x108_64; /* struct s_140a19cc0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19cc0_32) == 272, "");

struct s_140a19cc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19cc0_33) == 36, "");

struct s_140a19cc0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[200];
            union { uint32_t f0xd0_32; float f0xd0_f32; };
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            union { uint32_t f0xdc_32; float f0xdc_f32; };
            uint8_t _pad_0xe0[80];
            uint8_t f0x130_8;
            uint8_t _pad_0x131[7];
            uint64_t f0x138_64;
            uint8_t _pad_0x140[16];
            uint8_t f0x150_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[304];
            uint32_t f0x130_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19cc0_34) == 337, "");

struct s_140a19cc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a19cc0_34 * */
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[31];
    uint64_t f0x40_64; /* struct s_140a19cc0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19cc0_35) == 72, "");

struct s_140a19cc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140a19cc0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19cc0_36) == 24, "");

struct s_140a19cc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a19cc0_37) == 44, "");

// 0x140a19cc0 sub_140a19cc0 (1304 bytes)
// likely: the result (heuristic)
int32_t sub_140a19cc0(struct s_140a19cc0_0 *a1, void *a2, struct s_140a19cc0_2 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    struct s_140a19cc0_32 *v1;
    void *v2, *v3, *v9, *v11, *v16, *v26, *v28, *v31, *v34, *v35;
    uint64_t v4, v5, v6, v8, v27, v33;
    uint32_t v7, v10, v12, v22, v24, v25, v32;
    uint128_t v13, v23;
    bool v14;
    struct s_140a19cc0_34 *v15, *v18, *v21, *v30;
    struct s_140a19cc0_35 *v17, *v20, *v29;
    uint8_t v19;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint64_t local_150;
    uint64_t local_148;
    uint8_t local_140[16];
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_164 = a4;
    local_148 = (uint64_t)a3;
    local_150 = (uint64_t)a1;
    local_168 = a5;
    v1 = (struct s_140a19cc0_32 *)a6;
    v2 = (void *)a3->f0x120_64;
    v3 = (void *)VCALL(v2, 0)(v2) /* likely */;
    v4 = VCALL(v3, 60)(v3) /* likely */;
    local_15c = v4;
    v5 = VCALL(v3, 61)(v3) /* likely */;
    v6 = sub_140506bf0((uint32_t)v4);
    if ((uint32_t)v6 == 0 && (uint32_t)v4 != 6) {
        return v6;
    }
    if ((uint32_t)VCALL(v3, 15)(v3) /* likely */ == 0) {
        v7 = (uint32_t)VCALL(v3, 12)(v3) /* likely */;
        local_158 = v7;
        if (v7 != 0) {
            v8 = sub_140450250();
            v9 = *(ptr_u *)&g_1424f43b0;
            VCALL(v9, 149)(v9, v8) /* likely */;
        }
        v10 = (uint32_t)VCALL(v3, 14)(v3) /* likely */;
        local_154 = v10;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_1424f43b0;
            VCALL(v11, 156)(v11, 7) /* likely */;
        }
        if ((uint32_t)v5 == 2) {
            v12 = 0;
        } else {
            *(uint64_u *)local_140 = *(uint32_u *)(a1->f0x10_64 + 32) & 4;
            *(uint64_u *)&local_140[8] = 0;
            v13 = *(uint128_u *)local_140;
            if (((uint64_t)v13 | (uint64_t)v_shuffle8x16(v13, v13, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                v12 = 0;
            } else {
                v12 = 1;
            }
        }
        local_d8 = 0;
        local_c8 = 0;
        local_b8 = 0;
        local_a8 = 0;
        local_98 = 0;
        local_88 = 0;
        local_78 = 0;
        local_68 = 0;
        local_58 = 0;
        v14 = v1 == NULL;
        if (v14) {
            local_160 = 0;
            v15 = NULL;
            v16 = (void *)v1 + 84;
        } else if ((v1->f0x54_32 & 0x800) == 0) {
            local_160 = 0;
            v15 = NULL;
            v16 = (void *)v1 + 84;
        } else if (v12 == 0) {
            local_160 = 0;
            v15 = NULL;
            v16 = (void *)v1 + 84;
        } else {
            local_160 = 1;
            v15 = (struct s_140a19cc0_34 *)v1->f0x108_64;
            if (v15 == NULL) {
                v17 = (struct s_140a19cc0_35 *)v1->f0xc8_64;
                if (v17 != NULL) {
                    v15 = NULL;
                    do {
                        v18 = (struct s_140a19cc0_34 *)v17->f0x10_64;
                        if (v18->f0x138_64 != 0) goto continue_b30;
                        if (!(f32_max_x86(f32_max_x86(f32_max_x86(v18->f0xd0_f32, v18->f0xd4_f32), v18->f0xd8_f32), v18->f0xdc_f32) > 0.0f)) goto continue_b30;
                        v19 = v18->f0x150_8;
                        if (v19 != 0 && v19 != 1) {
                            v15 = (int8_t)v18->f0x130_8 > -1 ? v18 : v15;
                        }
                    continue_b30:
                        v17 = (struct s_140a19cc0_35 *)v17->f0x40_64;
                    } while (v17 != NULL);
                    v20 = (struct s_140a19cc0_35 *)v1->f0xc8_64;
                    goto L_b18;
                }
                v15 = NULL;
            }
            v20 = (struct s_140a19cc0_35 *)v1->f0xc8_64;
            if (v20 == NULL) {
                v16 = (void *)v1 + 84;
                goto L_b33;
            }
            do {
            L_b18:
                v21 = (struct s_140a19cc0_34 *)v20->f0x10_64;
                if (v21 != v15 && (v21->f0x130_32 & 0x1000) != 0) {
                    VCALL(v21, 2)(v21, (void *)v1 + 92, &local_d8) /* likely */;
                }
                v20 = (struct s_140a19cc0_35 *)v20->f0x40_64;
            } while (v20 != NULL);
            v16 = (void *)v1 + 84;
        }
    L_b33:
        local_130 = local_150;
        local_128 = *(uint64_u *)a2;
        local_120 = (uint64_t)v15;
        local_118 = (uint64_t)&local_d8;
        local_110 = local_160;
        local_10c = local_164;
        local_108 = v12 ^ 1;
        v22 = a7;
        local_104 = v22;
        local_100 = local_148;
        local_f8 = (uint64_t)v3;
        local_f0 = (uint64_t)v1;
        local_e8 = (uint32_t)VCALL(v3, 60)(v3) /* likely */;
        local_e4 = (uint32_t)VCALL(v3, 61)(v3) /* likely */;
        local_e0 = local_168 == 0;
        sub_1409f2750(&local_100, &local_130);
        if (!v14 && (*(uint32_u *)v16 & 0x800) == 0 && v12 != 0) {
            *(uint64_u *)local_140 = 0;
            *(uint64_u *)&local_140[8] = *(uint32_u *)(*(uint64_u *)(local_150 + 16) + 40) & 0x8000;
            v23 = *(uint128_u *)local_140;
            if ((uint64_t)(v23 | v_shuffle8x16(v23, v23, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                v24 = local_15c;
                if (v24 == 2 || v24 == 7) {
                    v25 = *(uint32_u *)&g_142501760;
                    if (((uint8_t)v25 & 1) == 0) {
                        *(uint32_u *)&g_142501760 = v25 | 1;
                        *(uint128_u *)&g_142501740 = 0;
                        *(uint32_u *)&g_142501750 = *(uint32_u *)&g_142501750 & 0xfffffffe;
                        *(ptr_u *)&g_142501730 = (void *)&g_141d24418;
                        *(uint64_u *)&g_142501758 = 0;
                        sub_140550340(&g_142501730);
                        atexit(sub_141a1b610);
                    }
                    if ((*(uint8_t *)&g_142501750 & 1) != 0) {
                        v26 = *(ptr_u *)&g_1424f43b0;
                        VCALL(v26, 151)(v26, *(uint64_u *)&g_142501758) /* likely */;
                        goto L_b45;
                    }
                    for (;;) {
                    }
                }
            }
            v27 = sub_140450150();
            v28 = *(ptr_u *)&g_1424f43b0;
            VCALL(v28, 151)(v28, v27) /* likely */;
        L_b45:
            v29 = (struct s_140a19cc0_35 *)v1->f0xc8_64;
            while (v29 != NULL) {
                if ((v29->f0x20_8 & 0x10) == 0) goto continue_b57;
                v30 = (struct s_140a19cc0_34 *)v29->f0x10_64;
                v31 = *(ptr_u *)a2;
                if (v31 == NULL || *(uint64_u *)v31 != (uint64_t)v30) {
                    v31 = NULL;
                }
                if (v30->f0x150_8 != 3) {
                    v32 = 0;
                } else if (*(uint32_u *)&g_142505edc == 0) {
                    v32 = 0;
                } else if ((uint32_t)VCALL(v3, 59)(v3) /* likely */ == 0) {
                    v32 = 0;
                } else {
                    v32 = 1;
                }
                VCALL(v30, 26)(v30, local_150, local_148, local_164, local_168, v32, v1, v31, v22) /* likely */;
            continue_b57:
                v29 = (struct s_140a19cc0_35 *)v29->f0x40_64;
            }
        }
        if (local_158 != 0) {
            v33 = sub_1404501d0();
            v34 = *(ptr_u *)&g_1424f43b0;
            VCALL(v34, 149)(v34, v33) /* likely */;
        }
        if (local_154 != 0) {
            v35 = *(ptr_u *)&g_1424f43b0;
            VCALL(v35, 156)(v35, 15) /* likely */;
        }
        v6 = 1;
    } else {
        v6 = sub_140a61850(a1, a3, (uint8_t)local_164, local_168, v1, a7);
    }
    return v6;
}
