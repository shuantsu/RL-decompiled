/* new_raw_key_int @ 0x1411fca40
 * name: new_raw_key_int (string, likely)
 * source (likely, from 3 reporter calls): crypto\evp\p_lib.c:438
 * name from strings (likely, unique): "new_raw_key_int" in crypto\evp\p_lib.c:438
 * 724 bytes, 35 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fca5e __chkstk
 *   0x1411fcaa1 sub_141209ad0
 *   0x1411fcab2 sub_1412099d0
 *   0x1411fcac6 ENGINE_finish
 *   0x1411fcae8 sub_1411f2340
 *   0x1411fcaf6 sub_141218e10
 *   0x1411fcb07 sub_1411e9000
 *   0x1411fcb0f sub_14121a760
 *   0x1411fcb45 sub_1411e88f0
 *   0x1411fcb6c sub_1412153d0
 *   0x1411fcb9b EVP_PKEY_fromdata
 *   0x1411fcba9 sub_1411f1920
 *   0x1411fcbb8 sub_1411e8dd0
 *   0x1411fcbbd EVP_PKEY_new
 *   0x1411fcbcb sub_1411f1920
 *   0x1411fcbe3 sub_1411f1a40
 *   0x1411fcc10 sub_1411fcda0
 *   0x1411fcc40 sub_1411f1920
 *   0x1411fcc58 sub_1411f1a40
 *   0x1411fcc70 (indirect)
 *   0x1411fcc76 sub_1411f1920
 *   0x1411fcc8e sub_1411f1920
 *   0x1411fcca6 (indirect)
 *   0x1411fccac sub_1411f1920
 *   0x1411fccc4 sub_1411f1a40
 *   0x1411fccd5 sub_1411f1b40
 *   0x1411fccde sub_1411fa4c0
 *   0x1411fccee sub_141218840
 * structure: 17 ifs, 0 switches, 0 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ae5c "pub"
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f8140c "priv"
 *   0x141f81418 "new_raw_key_int"
 * interface:
 *   signature: i64@rax new_raw_key_int(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141228be0_0; /* likely: accessed elsewhere (types.h) */

struct s_141218840_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fca40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fca40_32) == 40, "");

struct s_1411fb490_16; /* likely: accessed elsewhere (types.h) */

struct s_1411fca40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411fca40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fca40_33) == 16, "");

struct s_1411fca40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fca40_34) == 264, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fca40 new_raw_key_int (724 bytes)
// likely: the result (heuristic)
uint64_t new_raw_key_int(uint64_t a1, void *a2, uint64_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_141218840_0 *v1;
    bool v2;
    struct s_141228be0_0 *v3;
    uint64_t v4, v7, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    void *v5;
    struct s_1411fca40_32 *v6;
    struct s_1411fb490_16 *v9;
    struct s_1411fca40_34 *v10;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[48];

    __chkstk();
    local_a8 = 0;
    if (a5 != 0) {
        v1 = NULL;
    } else {
        local_a0 = 0;
        v2 = a2 == NULL;
        if (v2) {
            if (a4 == 0) {
                v3 = NULL;
                v4 = 0;
                goto L_b7;
            }
            v4 = sub_1412099d0(&local_a0, a4);
        } else {
            v4 = sub_141209ad0(&local_a0, a2, 0xffffffff);
        }
        v3 = (struct s_141228be0_0 *)local_a0;
        if (v3 == NULL) {
            v4 = 0;
        }
    L_b7:
        ENGINE_finish(v3);
        if (v4 != 0) {
            v1 = NULL;
        } else {
            if (v2) {
                v5 = (void *)sub_1411f2340(a4);
            } else {
                v5 = a2;
            }
            v1 = (struct s_141218840_0 *)sub_141218e10(a1, v5, a3);
            if (v1 == NULL) goto L_b32;
            sub_1411e9000();
            if ((uint32_t)sub_14121a760(v1) == 1) {
                *(uint64_u *)local_98 = 0;
                *(uint32_u *)&local_98[8] = 0;
                *(uint64_u *)local_88 = 0;
                *(uint64_u *)&local_88[8] = 0;
                local_78 = 0;
                local_70 = 0;
                local_68 = 0;
                local_60 = 0;
                local_58 = 0;
                local_50 = 0;
                sub_1411e88f0();
                v6 = (struct s_1411fca40_32 *)sub_1412153d0(local_48, a8 != 0 ? (uint64_t)"priv" : (uint64_t)"pub", a6, a7);
                *(uint128_u *)local_98 = *(uint128_u *)v6;
                *(uint128_u *)local_88 = *(uint128_u *)((void *)v6 + 16);
                local_78 = v6->f0x20_64;
                if ((uint32_t)EVP_PKEY_fromdata(v1, &local_a8, 135, local_98) /* likely */ == 1) {
                    sub_141218840(v1);
                    return local_a8;
                }
                sub_1411f1920();
                v7 = 422;
                sub_1411f1a40("crypto\\evp\\p_lib.c", v7, "new_raw_key_int");
                v8 = 180;
                sub_1411f1b40(6, v8, 0) /* likely */;
                goto L_b32;
            }
            sub_1411e8dd0();
        }
    }
    v9 = (struct s_1411fb490_16 *)EVP_PKEY_new();
    local_a8 = (uint64_t)v9;
    if (v9 != NULL) {
        if ((uint32_t)sub_1411fcda0(v9, a5, a4, a2, 0xffffffff, 0) != 0) {
            v10 = *(ptr_u *)(local_a8 + 8);
            if (v10 != NULL) {
                if (a8 == 0) {
                    v11 = v10->f0x100_64;
                    if (v11 != 0) {
                        if ((uint32_t)((fn_t)v11)(local_a8, a6, a7) /* likely */ != 0) {
                            sub_141218840(v1);
                            return local_a8;
                        }
                        sub_1411f1920();
                        v12 = 467;
                        sub_1411f1a40("crypto\\evp\\p_lib.c", v12, "new_raw_key_int");
                        v13 = 180;
                        sub_1411f1b40(6, v13, 0) /* likely */;
                        goto L_b32;
                    }
                    sub_1411f1920();
                    v14 = 462;
                } else {
                    v15 = v10->f0xf8_64;
                    if (v15 != 0) {
                        if ((uint32_t)((fn_t)v15)(local_a8, a6, a7) /* likely */ != 0) {
                            sub_141218840(v1);
                            return local_a8;
                        }
                        sub_1411f1920();
                        v16 = 457;
                        sub_1411f1a40("crypto\\evp\\p_lib.c", v16, "new_raw_key_int");
                        v17 = 180;
                        sub_1411f1b40(6, v17, 0) /* likely */;
                        goto L_b32;
                    }
                    sub_1411f1920();
                    v14 = 452;
                }
                sub_1411f1a40("crypto\\evp\\p_lib.c", v14, "new_raw_key_int");
                v18 = 150;
                sub_1411f1b40(6, v18, 0) /* likely */;
            }
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\p_lib.c", 438, "new_raw_key_int");
        v19 = 0xc0100;
        sub_1411f1b40(6, v19, 0) /* likely */;
    }
L_b32:
    sub_1411fa4c0(local_a8);
    local_a8 = 0;
    sub_141218840(v1);
    return local_a8;
}
