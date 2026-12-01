/* sub_140cd4160 @ 0x140cd4160
 * 1101 bytes, 69 blocks, 298 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd421b sub_140cd0f90
 *   0x140cd4490 sub_140c6bb00
 *   0x140cd453d (indirect)
 *   0x140cd4555 class_141dfaa50::class_141dfaa50
 *   0x140cd456e sub_14135f700
 *   0x140cd458d __security_check_cookie
 * structure: 28 ifs, 1 switches, 6 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x14231af80 g_14231af80 read|addr|indexed 8
 *   0x142325f50 g_142325f50 read|addr|indexed 4
 *   0x1424f69d4 g_1424f69d4 read 4
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_140cd4160(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c6a4c0_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_140cd4160_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140cd4160_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4160_2) == 16, "");

struct s_140cd4160_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4160_32) == 57, "");

struct s_140cd4160_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4160_33) == 16, "");

struct s_140cd4160_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4160_34) == 57, "");

struct s_140cd4160_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140cd4160_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4160_35) == 24, "");

struct s_140cd4160_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140cd4160_36 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4160_36) == 12, "");

struct s_140cd4160_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4160_37) == 12, "");

struct s_140cd4160_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct class_2436 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cd4160_38) == 24, "");

struct class_141dfaa50; /* likely: a class, its layout is in types.h */

// 0x140cd4160 sub_140cd4160 (1101 bytes)
// likely: that there is no result (heuristic)
void sub_140cd4160(uint64_t a1, uint32_t a2, struct s_140cd4160_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    int64_t v1, v44;
    struct s_140cd4160_32 *v2;
    uint64_t v3, v4, v8, v9, v10, v11, v12, v23, v24, v33, v34, v36, v45, v46, v50;
    uint32_t v5, v6, v14, v16, v17, v18, v19, v20, v21, v25, v28, v30, v31, v37, v39;
    void *v7, *v32, *v35, *v40, *v47;
    int32_t v13, v22, v41, v42, v43;
    struct s_140cd4160_33 *v15;
    struct s_140cd4160_35 *v26;
    struct s_140cd4160_36 *v27;
    struct s_140cd4160_37 *v29;
    struct s_140cd4160_38 *v38;
    struct class_141dfaa50 *v48;
    struct class_141dfaa50 *v49, *v51;
    uint8_t local_d8[32];
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[4];
    uint8_t local_84[4];
    uint8_t local_80[4];
    uint8_t local_7c[52];

    local_b0 = (uint64_t)a4;
    local_90 = a1;
    local_98 = a5;
    local_a8 = a6;
    if (a2 > 12) {
        v1 = 8192;
    } else {
        switch ((int64_t)(int32_t)a2) {
        case 0:
            v1 = 8192;
            break;
        case 1:
            v1 = 8192;
            break;
        case 2:
            v1 = 8192;
            break;
        case 3:
            v1 = 257;
            break;
        case 4:
            v1 = 289;
            break;
        case 5:
            v1 = 1;
            break;
        case 6:
            v1 = 33;
            break;
        case 7:
            v1 = 1025;
            break;
        case 8:
            v1 = 1057;
            break;
        case 9:
            v1 = 513;
            break;
        case 10:
            v1 = 545;
            break;
        case 11:
            v1 = 0x3000;
            break;
        case 12:
            v1 = 0x2800;
            break;
        default:
            __unreachable();
        }
    }
    v2 = *(ptr_u *)(g_14231af80 + ((int64_t)(int32_t)sub_140cd0f90(v1, 0) << 3));
    local_a0 = (uint64_t)v2;
    local_b8 = 0xffffffff;
    local_b4 = 0xffffffff;
    if ((int8_t)v2->f0x38_8 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = *(uint32_u *)&g_1422c2a40;
        v6 = *(uint32_u *)&g_1424f69d4;
        v7 = (void *)v2 + 72;
        v4 = 0;
        v8 = (uint64_t)local_88;
        v9 = (uint64_t)local_80;
        v10 = (uint64_t)local_84;
        v11 = (uint64_t)local_7c;
        v3 = 0;
        v12 = (uint64_t)local_84;
        v13 = 0;
        do {
            v14 = *(uint32_u *)v7;
            if ((v14 & 0xff0f) != 4612) {
                v15 = (struct s_140cd4160_33 *)a3->f0x8_64;
                v16 = v15->f0x4_32;
                v17 = v16;
                while (v17 != 0) {
                    if ((v17 & 0xff00) != (v14 & 0xff00)) goto continue_140cd42f9;
                    *(uint64_u *)v8 = v15->f0x0_64;
                    *(uint32_u *)v8 = v4;
                    if (v5 == 6 || v6 != 0 || v5 - 3 < 2 || v5 - 8 <= 4) {
                        v18 = v15->f0x4_32;
                        if ((v18 & 0xfff) == 593) {
                            *(uint32_u *)v10 = (v18 & 0xfffff214) | 0x214;
                        }
                    }
                    if (v5 - 3 < 2 || v5 - 8 <= 4) {
                        v19 = *(uint32_u *)v10;
                        if ((uint8_t)(v19 & 0xf0) == 48) {
                            *(uint32_u *)v10 = (v19 & 0xffffff6f) | 0x60;
                        }
                    }
                    v20 = *(uint32_u *)v12;
                    v4 = (uint32_t)v4 + (v20 & 0xf) * *(uint32_u *)(g_142325f50 + ((uint64_t)(((v20 >> 4) & 0xf) - 1) << 2));
                    v8 = v8 + 8;
                    v9 = v9 + 8;
                    v10 = v10 + 8;
                    v11 = v11 + 8;
                    v3 = (uint32_t)v3 + 1;
                    v12 = v12 + 8;
                    goto continue_b33;
                continue_140cd42f9:
                    v21 = v15->f0xc_32;
                    v17 = v21;
                    v15 = (void *)v15 + 8;
                }
                *(uint64_u *)local_a8 = 0;
                *(uint64_u *)local_b0 = 0;
                *(uint64_u *)local_98 = 0;
                return;
            }
            *(uint32_u *)v8 = v4;
            *(uint32_u *)v9 = v4 + 3;
            *(uint32_u *)v10 = 8721;
            *(uint32_u *)v11 = 4625;
            local_b8 = v4 + 2;
            local_b4 = v3 + 1;
            v4 = (uint32_t)v4 + 4;
            v8 = v8 + 16;
            v9 = v9 + 16;
            v10 = v10 + 16;
            v11 = v11 + 16;
            v3 = (uint32_t)v3 + 2;
            v12 = v12 + 16;
        continue_b33:
            v22 = v13 + 1;
            v7 = v7 + 16;
            v13 = v22;
        } while (v13 < *(int8_t *)(local_a0 + 56));
        a4 = (void *)local_b0;
    }
    v23 = (uint64_t)local_d8 + ((int64_t)(int32_t)v3 << 3);
    v24 = v23 + 80;
    *(uint64_u *)v24 = 0;
    v25 = v3 + 1;
    local_b0 = (uint64_t)local_88;
    v26 = (struct s_140cd4160_35 *)local_90;
    v27 = (struct s_140cd4160_36 *)v26->f0x10_64;
    while (v27 != NULL) {
        v28 = v27->f0x8_32;
        if (v28 == 0) goto continue_140cd4473;
        v29 = (void *)v27 + 16;
        v30 = 0;
        do {
            if (v29->f0x8_32 != v25) goto continue_140cd4469;
            if (v25 == 0) {
                v31 = 0;
            } else {
                v32 = (void *)v29->f0x0_64;
                v33 = 0;
                do {
                    v34 = v33 << 3;
                    v35 = v32 + v34;
                    v36 = (uint64_t)local_88 + v34;
                    if (*(uint32_u *)v35 != *(uint32_u *)v36 || *(uint32_u *)(v35 + 4) != *(uint32_u *)(v36 + 4)) goto continue_140cd4469;
                    v37 = (uint32_t)v33 + 1;
                    v33 = v37;
                } while (v37 < v25);
                v31 = v37;
            }
            if (v31 != v25) goto continue_140cd4469;
            if ((uint64_t)v29 == 0xfffffffffffffff0) goto break_140cd4490;
            v38 = (void *)v29 + 16;
            goto L_b53;
        continue_140cd4469:
            v39 = v30 + 1;
            v29 = (void *)v29 + 40;
            v30 = v39;
        } while (v30 < v28);
    continue_140cd4473:
        v27 = (struct s_140cd4160_36 *)v27->f0x0_64;
    }
break_140cd4490:
    v38 = (struct s_140cd4160_38 *)sub_140c6bb00(v26, &local_b0, local_88, v25);
    if (v38 != NULL) {
        v38->f0x0_32 = (uint32_t)(v4 + 3) & 0xfffffffc;
        v38->f0x8_64 = local_b0;
    }
L_b53:
    *(ptr_u *)a4 = v38;
    v40 = (void *)local_a8;
    *(uint64_u *)v40 = 0;
    v41 = local_b8;
    if (v41 < 0) {
        *(uint32_u *)(v23 + 84) = 0x10421;
        *(uint32_u *)v24 = v4;
    } else {
        v42 = v3 - 1;
        v43 = local_b4;
        if (v42 >= v43) {
            v44 = v42;
            do {
                v45 = (uint64_t)local_d8 + (v44 << 3);
                *(uint64_u *)(v45 + 88) = *(uint64_u *)(v45 + 80);
                v44 = v44 - 1;
            } while (v44 >= v43);
        }
        v46 = (uint64_t)local_d8 + ((int64_t)v43 << 3);
        *(uint32_u *)(v46 + 84) = 0x10421;
        *(uint32_u *)(v46 + 80) = v41;
    }
    *(uint64_u *)(v23 + 88) = 0;
    if (*(uint64_u *)(*(uint64_u *)a4 + 16) == 0) {
        v47 = *(ptr_u *)&g_14251f348;
        v48 = (struct class_141dfaa50 *)VCALL(v47, 10)(v47, 320, 0) /* likely */;
        local_90 = (uint64_t)v48;
        if (v48 == NULL) {
            v49 = NULL;
        } else {
            v49 = (struct class_141dfaa50 *)class_141dfaa50__ctor(v48, *(uint64_u *)a4, local_a0);
        }
        v50 = *(uint64_u *)a4 + 16;
        v51 = *(ptr_u *)v50;
        if (v51 != NULL) {
            sub_14135f700(v51);
        }
        *(ptr_u *)v50 = v49;
    }
    *(uint64_u *)local_98 = 0;
    *(uint64_u *)v40 = 0;
    return;
}
