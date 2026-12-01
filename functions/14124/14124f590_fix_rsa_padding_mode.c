/* fix_rsa_padding_mode @ 0x14124f590
 * name: fix_rsa_padding_mode (string, likely)
 * source (likely, from 3 reporter calls): crypto\evp\ctrl_params_translate.c:1306-1336
 * name from strings (likely, unique): "fix_rsa_padding_mode" in crypto\evp\ctrl_params_translate.c:1306-1336
 * 708 bytes, 43 blocks, 177 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124f5a0 __chkstk
 *   0x14124f5b0 default_check
 *   0x14124f5fd default_fixup_args
 *   0x14124f639 sub_141215320
 *   0x14124f6a7 sub_1411f1920
 *   0x14124f6bf sub_1411f1a40
 *   0x14124f6e6 sub_1411f1b40
 *   0x14124f702 sub_1411f1920
 *   0x14124f71a sub_1411f1a40
 *   0x14124f72b sub_1411f1b40
 *   0x14124f75a sub_1412159a0
 *   0x14124f768 sub_141215650
 *   0x14124f7ca sub_1411f1920
 *   0x14124f7e2 sub_1411f1a40
 *   0x14124f805 sub_1411f1b40
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8cfa8 "crypto\\evp\\ctrl_params_translate.c"
 *   0x141f8d170 "fix_rsa_padding_mode"
 *   0x141f8d188 "[action:%d, state:%d] padding number %d"
 *   0x141f8d1b0 "[action:%d, state:%d] padding name %s"
 * globals:
 *   0x141f8ae20 g_141f8ae20 read|addr|indexed 4
 *   0x141f8ae28 g_141f8ae28 read|addr|indexed 8
 * interface:
 *   signature: i64@rax fix_rsa_padding_mode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14124f590_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    uint32_t f0x1c_32;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64; /* struct s_14124f590_33 * */
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f590_2) == 64, "");

struct s_14124f590_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f590_1) == 48, "");

struct s_14124f590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f590_32) == 40, "");

struct s_14124f590_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f590_33) == 40, "");

// 0x14124f590 fix_rsa_padding_mode (708 bytes)
// likely: the result (heuristic)
uint64_t fix_rsa_padding_mode(uint64_t a1, struct s_14124f590_1 *a2, struct s_14124f590_2 *a3)
{
    uint64_t v1, v6, v8, v16, v17;
    struct s_14124f590_33 *v2, *v11;
    uint32_t v3, v4, v9, v12, v13, v21;
    void *v5, *v7, *v14, *v15, *v18;
    struct s_14124f590_32 *v10;
    uint8_t v19, v20;
    uint8_t local_38[48];

    __chkstk();
    v1 = default_check(a1, a2);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    if ((uint32_t)a1 != 1) {
        if ((uint32_t)a1 == 8) {
            if (a3->f0x8_32 == 1) {
                v2 = (struct s_14124f590_33 *)a3->f0x30_64;
                v3 = v2->f0x8_32;
                if (v3 == 1) {
                    v1 = sub_141215650(v2, (void *)a3 + 28);
                    return v1;
                }
                if (v3 == 2) {
                    v1 = sub_1412159a0(v2, (void *)a3 + 28);
                    return v1;
                }
                v4 = a3->f0x1c_32;
                v5 = (void *)g_141f8ae20;
                v6 = 0;
                while (v4 != *(uint32_u *)v5) {
                    v6 = v6 + 1;
                    if (v6 >= 7) break;
                    v5 = v5 + 16;
                }
                if (v6 == 7) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 1306, "fix_rsa_padding_mode");
                    sub_1411f1b40(4, 118, "[action:%d, state:%d] padding number %d", a3->f0x8_32, 8, a3->f0x1c_32) /* likely */;
                    return 0xfffffffe;
                }
                v7 = *(ptr_u *)(g_141f8ae28 + (v6 << 4));
                if (v7 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 1316, "fix_rsa_padding_mode");
                    sub_1411f1b40(6, 147, 0) /* likely */;
                    return 0xfffffffe;
                }
                a3->f0x20_64 = (uint64_t)v7;
                v8 = 0xffffffffffffffff;
                do {
                    v8 = v8 + 1;
                } while (*(uint8_t *)(v7 + v8) != 0);
                a3->f0x1c_32 = v8;
            }
        }
    } else {
        v9 = a3->f0x8_32;
        if (v9 != (uint32_t)a1) {
            if (v9 == 2) {
                v10 = (struct s_14124f590_32 *)sub_141215320(local_38, a2->f0x28_64, (void *)a3 + 28);
                v11 = (struct s_14124f590_33 *)a3->f0x30_64;
                *(uint128_u *)v11 = *(uint128_u *)v10;
                *(uint128_u *)((void *)v11 + 16) = *(uint128_u *)((void *)v10 + 16);
                v11->f0x20_64 = v10->f0x20_64;
                return 1;
            }
        } else {
            a3->f0x38_64 = a3->f0x20_64;
            a3->f0x20_64 = (uint64_t)a3 + 64;
            a3->f0x1c_32 = 50;
        }
    }
    v1 = default_fixup_args((uint32_t)a1, a2, a3);
    v12 = v1;
    if ((int32_t)v1 >= 1) {
        v13 = a3->f0x8_32;
        if (v13 != 2) {
            if (v13 != 1 || (uint32_t)a1 != 2) {
                return v12;
            }
        } else if ((uint32_t)a1 != 7) {
            return v12;
        }
        v14 = (void *)a3->f0x20_64;
        v15 = (void *)g_141f8ae28;
        v16 = 0;
        do {
            v17 = *(uint64_u *)v15 - (uint64_t)v14;
            v18 = v14;
            do {
                v19 = *(uint8_t *)v18;
                v20 = *(uint8_t *)(v18 + v17);
                if (v19 != v20) break;
                v18 = v18 + 1;
            } while (v20 != 0);
            if (v19 == v20) break;
            v16 = v16 + 1;
            v15 = v15 + 16;
        } while (v16 < 7);
        if (v16 != 7) {
            v21 = *(uint32_u *)(g_141f8ae20 + (v16 << 4));
            if ((uint32_t)a1 != 2) {
                a3->f0x1c_32 = v21;
            } else {
                *(uint32_u *)a3->f0x38_64 = v21;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\ctrl_params_translate.c", 1336, "fix_rsa_padding_mode");
            sub_1411f1b40(4, 118, "[action:%d, state:%d] padding name %s", a3->f0x8_32, (uint32_t)a1, a3->f0x1c_32) /* likely */;
            a3->f0x1c_32 = 0xfffffffe;
            v12 = 0xfffffffe;
        }
        a3->f0x20_64 = 0;
        v1 = v12;
    }
    return v1;
}
