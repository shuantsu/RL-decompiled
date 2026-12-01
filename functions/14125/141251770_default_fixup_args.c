/* default_fixup_args @ 0x141251770
 * name: default_fixup_args (string, likely)
 * source (likely, from 13 reporter calls): crypto\evp\ctrl_params_translate.c:396-691
 * name from strings (likely, unique): "default_fixup_args" in crypto\evp\ctrl_params_translate.c:396-691
 * 1899 bytes, 101 blocks, 437 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125177d __chkstk
 *   0x141251790 default_check
 *   0x1412517d5 sub_1411f1920
 *   0x1412517ed sub_1411f1a40
 *   0x141251896 sub_1411f1920
 *   0x1412518ae sub_1411f1a40
 *   0x1412518bf sub_1411f1b40
 *   0x1412518f6 sub_141215320
 *   0x141251917 sub_141214820
 *   0x14125193f sub_1411e16d0
 *   0x14125194d sub_1411f1920
 *   0x141251965 sub_1411f1a40
 *   0x141251976 sub_1411f1b40
 *   0x14125198e sub_141213e40
 *   0x1412519a8 sub_1411e1720
 *   0x1412519cd sub_1412152b0
 *   0x1412519d7 sub_1411f1920
 *   0x1412519ef sub_1411f1a40
 *   0x141251a1a sub_1412154e0
 *   0x141251a32 sub_141215590
 *   0x141251a4a sub_141215540
 *   0x141251a62 sub_1412153d0
 *   0x141251a7a sub_141215380
 *   0x141251ae0 sub_1411f1920
 *   0x141251af8 sub_1411f1a40
 *   0x141251b3d sub_1411ee0c0
 *   0x141251b48 sub_1411f1920
 *   0x141251b60 sub_1411f1a40
 *   0x141251b71 sub_1411f1b40
 *   0x141251b89 sub_1412190a0
 *   0x141251bc3 sub_1412a1700
 *   0x141251bd9 sub_1411f1920
 *   0x141251bf1 sub_1411f1a40
 *   0x141251c1d sub_1411f1b40
 *   0x141251c84 sub_1411f1920
 *   0x141251c9c sub_1411f1a40
 *   0x141251cbf sub_1411f1b40
 *   0x141251cd5 sub_1412158a0
 *   0x141251cef sub_1412158d0
 *   0x141251d05 sub_141215c30
 *   0x141251d1c sub_141215600
 *   0x141251d27 sub_1412159a0
 *   0x141251d46 sub_141215650
 *   0x141251d83 sub_1411f1920
 *   0x141251d9b sub_1411f1a40
 *   0x141251dac sub_1411f1b40
 *   0x141251dde sub_1411f1920
 *   0x141251df6 sub_1411f1a40
 *   0x141251e1b sub_1411f1b40
 *   0x141251e2d sub_141216100
 *   0x141251e3f sub_141216130
 *   0x141251e4e sub_141216450
 *   0x141251e65 sub_141215dd0
 *   0x141251e6c sub_1412161c0
 *   0x141251e77 sub_141215ec0
 *   0x141251e7e sub_1411f1920
 *   0x141251e96 sub_1411f1a40
 *   0x141251eb4 sub_1411f1b40
 * structure: 43 ifs, 2 switches, 1 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8cfa8 "crypto\\evp\\ctrl_params_translate.c"
 *   0x141f8cfd0 "default_fixup_args"
 *   0x141f8cfe8 "[action:%d, state:%d]"
 *   0x141f8d000 "[action:%d, state:%d] trying to get a BIGNUM via ctrl call"
 *   0x141f8d040 "[action:%d, state:%d] only setting allowed"
 *   0x141f8d070 "[action:%d, state:%d] name=%s, value=%s"
 *   0x141f8d098 "[action:%d, state:%d] unknown OSSL_PARAM data type %d"
 *   0x141f8d0d0 "[action:%d, state:%d] unsupported OSSL_PARAM data type %d"
 * interface:
 *   signature: i64@rax default_fixup_args(i32 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141251770_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_141251770_32 * */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64; /* struct s_141214400_0 * */
            uint64_t f0x28_64;
            uint64_t f0x30_64; /* struct s_141251770_34 * */
            uint8_t _pad_0x38[8];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[52];
            uint64_t f0x78_64; /* pointer */
            uint8_t _pad_0x80[8];
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[136];
            uint64_t f0x88_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141251770_2) == 144, "");

struct s_141251770_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141251770_1) == 64, "");

struct s_141251770_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[36];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141251770_32) == 56, "");

struct s_141251770_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141251770_33) == 40, "");

struct s_141214400_0; /* likely: accessed elsewhere (types.h) */

struct s_141251770_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141251770_34) == 40, "");

// 0x141251770 default_fixup_args (1899 bytes)
// likely: the result (heuristic)
uint64_t default_fixup_args(uint32_t a1, struct s_141251770_1 *a2, struct s_141251770_2 *a3)
{
    uint64_t v1, v2, v4, v5, v12, v14, v15, v19, v24, v30;
    uint32_t v3, v7, v8, v9, v17, v21, v25, v27, v32, v34;
    struct s_141251770_32 *v6;
    struct s_141251770_33 *v10;
    struct s_141214400_0 *v11, *v23, *v28, *v35;
    void *v13, *v18, *v20, *v22;
    struct s_141251770_34 *v16, *v26, *v29, *v36;
    int32_t v31;
    int64_t v33;
    uint32_t local_68;
    uint8_t local_48[48];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = default_check(a1, a2);
    v2 = (uint32_t)v1;
    if ((int32_t)v1 < 0) {
        return v1;
    }
    if (a1 <= 8) {
        switch ((int64_t)(int32_t)a1) {
        case 0: case 8:
            v2 = a3->f0x1c_32;
            break;
        case 1:
            v3 = a3->f0x8_32;
            if (v3 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 413, "default_fixup_args");
                local_68 = 1;
                v4 = 0x8010c;
                v5 = (uint64_t)"[action:%d, state:%d]";
                sub_1411f1b40(6, v4, v5, a3->f0x8_32) /* likely */;
                v2 = 0;
                return v2;
            }
            if (a2->f0xc_32 != 0) {
                v6 = (struct s_141251770_32 *)a3->f0x0_64;
                v7 = v6->f0x0_32;
                v8 = v7 - 16;
                if (v8 <= 48) {
                    if (((uint64_t)0x1000000010001 >> ((uint64_t)v8 & 0x3f)) & 1) goto L_b10;
                }
                if (v7 == 128 || v7 == 256) {
                L_b10:
                    if (v6->f0x30_64 == 0) goto L_b21;
                }
                if ((v7 != 2048 || v6->f0x30_64 != 0) && (((v7 - 512) & 0xfffffdff) != 0 || v6->f0x30_64 != 0) && (((v7 - 4096) & 0xffffefff) != 0 || v6->f0x30_64 != 0) && (((v7 - 2) & 0xfffffffd) != 0 || v6->f0x28_64 != 0) && (v7 != 8 || v6->f0x28_64 != 0)) goto L_b22;
            L_b21:
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 435, "default_fixup_args");
                sub_1411f1b40(6, 147, 0) /* likely */;
                v2 = 0xfffffffe;
                return v2;
            }
        L_b22:
            v9 = a2->f0x30_32 - 1;
            if (v9 > 6) {
                v2 = (uint32_t)v2;
                return v2;
            }
            switch ((uint64_t)v9) {
            case 0:
                v10 = (struct s_141251770_33 *)sub_141215320(local_48, a2->f0x28_64, (void *)a3 + 28);
                break;
            case 1:
                v11 = (struct s_141214400_0 *)a3->f0x20_64;
                if (v11 == NULL) {
                    v10 = (struct s_141251770_33 *)sub_1412154e0(local_48, a2->f0x28_64, (void *)a3 + 28);
                } else {
                    if (v3 != 2) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 481, "default_fixup_args");
                        local_68 = 1;
                        v4 = 0x8010c;
                        v5 = (uint64_t)"[action:%d, state:%d] trying to get a BIGNUM via ctrl call";
                        sub_1411f1b40(6, v4, v5, a3->f0x8_32) /* likely */;
                        v2 = 0;
                        return v2;
                    }
                    v12 = (int32_t)((uint32_t)sub_141214820(v11) + 7) / 8;
                    a3->f0x88_64 = v12;
                    v13 = (void *)sub_1411e16d0(v12);
                    a3->f0x78_64 = (uint64_t)v13;
                    if (v13 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 463, "default_fixup_args");
                        sub_1411f1b40(6, 0xc0100, 0) /* likely */;
                        v2 = 0;
                        return v2;
                    }
                    v14 = sub_141213e40(a3->f0x20_64, v13, a3->f0x88_32);
                    v15 = a3->f0x78_64;
                    if ((int32_t)v14 <= -1) {
                        sub_1411e1720();
                        a3->f0x78_64 = 0;
                        v2 = 0;
                        return v2;
                    }
                    v10 = (struct s_141251770_33 *)sub_1412152b0(local_48, a2->f0x28_64, v15, a3->f0x88_64);
                }
                break;
            case 2:
                v2 = (uint32_t)v2;
                return v2;
            case 3:
                v10 = (struct s_141251770_33 *)sub_141215590(local_48, a2->f0x28_64, a3->f0x20_64, (int64_t)(int32_t)a3->f0x1c_32);
                break;
            case 4:
                v10 = (struct s_141251770_33 *)sub_1412153d0(local_48, a2->f0x28_64, a3->f0x20_64, (int64_t)(int32_t)a3->f0x1c_32);
                break;
            case 5:
                v10 = (struct s_141251770_33 *)sub_141215540(local_48, a2->f0x28_64, a3->f0x20_64, (int64_t)(int32_t)a3->f0x1c_32);
                break;
            case 6:
                v10 = (struct s_141251770_33 *)sub_141215380(local_48, a2->f0x28_64, a3->f0x20_64, (int64_t)(int32_t)a3->f0x1c_32);
                break;
            default:
                __unreachable();
            }
            v16 = (struct s_141251770_34 *)a3->f0x30_64;
            *(uint128_u *)v16 = *(uint128_u *)v10;
            *(uint128_u *)&v16->f0x10_64 = *(uint128_u *)((void *)v10 + 16);
            v16->f0x20_64 = v10->f0x20_64;
            v2 = (uint32_t)v2;
            return v2;
        case 2:
            if (a3->f0x8_32 != 1) {
                v2 = (uint32_t)v2;
                return v2;
            }
            if (a2->f0x30_32 - 4 > 3) {
                v2 = (uint32_t)v2;
                return v2;
            }
            a3->f0x1c_32 = *(uint32_u *)(a3->f0x30_64 + 32);
            return v2;
        case 3: case 6:
            goto L_b95;
        case 4:
            v17 = a3->f0x8_32;
            v18 = (void *)a3->f0x10_64;
            v19 = a3->f0x20_64;
            shadow_3 = 0;
            if (v17 != 2) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 550, "default_fixup_args");
                local_68 = 4;
                v4 = 147;
                v5 = (uint64_t)"[action:%d, state:%d] only setting allowed";
                sub_1411f1b40(6, v4, v5, a3->f0x8_32) /* likely */;
                v2 = 0;
                return v2;
            }
            if (a2 == NULL) {
                v20 = v18;
            } else {
                v21 = a3->f0x18_32;
                v20 = (void *)a2->f0x28_64;
                a3->f0x10_64 = (uint64_t)v20;
                if (v21 != 0) {
                    a3->f0x40_32 = 0x786568;
                    if (sub_1411ee0c0((void *)a3 + 64, v20, 50) <= 3) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 567, "default_fixup_args");
                        sub_1411f1b40(6, 0xc0103, 0) /* likely */;
                        v2 = 0xffffffffffffffff;
                        return v2;
                    }
                    v20 = (void *)a3 + 64;
                }
            }
            v22 = (void *)sub_1412190a0(a3->f0x0_64);
            v23 = (struct s_141214400_0 *)a3->f0x20_64;
            v24 = 0xffffffffffffffff;
            do {
                v24 = v24 + 1;
            } while (*(uint8_t *)((void *)v23 + v24) != 0);
            v25 = (uint32_t)sub_1412a1700(a3->f0x30_64, v22, v20, v23, v24, &shadow_3);
            if (v25 != 0) {
                v26 = (struct s_141251770_34 *)a3->f0x30_64;
                a3->f0x78_64 = v26->f0x10_64;
                a3->f0x88_64 = v26->f0x18_64;
                return v2;
            }
            if (shadow_3 != v25) {
                v2 = 0;
                return v2;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 580, "default_fixup_args");
            sub_1411f1b40(6, 147, "[action:%d, state:%d] name=%s, value=%s", a3->f0x8_32, 4, v18, v19) /* likely */;
            v2 = 0xfffffffe;
            return v2;
        case 5:
            v2 = (uint32_t)v2;
            return v2;
        case 7:
            break;
        default:
            __unreachable();
        }
        if (a1 == 7) {
            if (a3->f0x8_32 != 2) {
                v2 = (uint32_t)v2;
                return v2;
            }
            v27 = a2->f0x30_32;
            if (v27 == 1) {
                v2 = sub_141215650(a3->f0x30_64, (void *)a3 + 28);
                return v2;
            }
            if (v27 == 2) {
                v28 = (struct s_141214400_0 *)a3->f0x20_64;
                v29 = (struct s_141251770_34 *)a3->f0x30_64;
                if (v28 == NULL) {
                    v30 = sub_1412159a0(v29, (void *)a3 + 28);
                } else {
                    v30 = sub_141215600(v29, v28);
                }
                if ((uint32_t)v30 == 0) {
                    v2 = 0;
                    return v2;
                }
                v2 = 1;
                return v2;
            }
            if (v27 == 4) {
                v2 = sub_141215c30(a3->f0x30_64, a3->f0x20_64, a3->f0x28_64);
                return v2;
            }
            if (v27 == 5) {
                v2 = sub_1412158d0(a3->f0x30_64, a3->f0x20_64, a3->f0x28_64, (void *)a3 + 40);
                return v2;
            }
            if (v27 == 7) {
                v2 = sub_1412158a0(a3->f0x30_64, a3->f0x20_64, (void *)a3 + 40);
                return v2;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 645, "default_fixup_args");
            sub_1411f1b40(a1 - 1, 0x8010c, "[action:%d, state:%d] unknown OSSL_PARAM data type %d", a3->f0x8_32, a1, a2->f0x30_32) /* likely */;
            v2 = 0;
            return v2;
        }
        if ((a1 & 0xfffffff7) != 0) {
            v2 = (uint32_t)v2;
            return v2;
        }
        if (a3->f0x8_32 != 1) {
            v2 = (uint32_t)v2;
            return v2;
        }
        v31 = a3->f0x1c_32;
        v32 = a2->f0x30_32;
        if (a1 != 0) {
            v33 = v31;
        } else {
            v33 = a3->f0x28_64;
        }
        if (v32 != 0) {
            v34 = v32;
        } else {
            if (a2->f0x38_64 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 663, "default_fixup_args");
                sub_1411f1b40(6, 0xc0103, 0) /* likely */;
                v2 = 0;
                return v2;
            }
            v34 = *(uint32_u *)(a3->f0x30_64 + 8);
        }
        if (v34 == 1) {
            v2 = sub_141215ec0(a3->f0x30_64, (uint32_t)v31);
            return v2;
        }
        if (v34 == 2) {
            v35 = (struct s_141214400_0 *)a3->f0x20_64;
            v36 = (struct s_141251770_34 *)a3->f0x30_64;
            if (v35 == NULL) {
                v2 = sub_1412161c0(v36, (uint32_t)v31);
                return v2;
            }
            v2 = sub_141215dd0(v36, v35);
            return v2;
        }
        if (v34 == 4) {
            v2 = sub_141216450(a3->f0x30_64, a3->f0x20_64);
            return v2;
        }
        if (v34 == 5) {
            v2 = sub_141216130(a3->f0x30_64, a3->f0x20_64, v33);
            return v2;
        }
        if (v34 == 7) {
            v2 = sub_141216100(a3->f0x30_64, a3->f0x20_64, v33);
            return v2;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 691, "default_fixup_args");
        sub_1411f1b40(6, 0x8010c, "[action:%d, state:%d] unsupported OSSL_PARAM data type %d", a3->f0x8_32, a1, a2->f0x30_32) /* likely */;
        v2 = 0;
        return v2;
    }
L_b95:
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 396, "default_fixup_args");
    local_68 = a1;
    v4 = 0xc0101;
    v5 = (uint64_t)"[action:%d, state:%d]";
    sub_1411f1b40(6, v4, v5, a3->f0x8_32) /* likely */;
    v2 = 0;
    return v2;
}
