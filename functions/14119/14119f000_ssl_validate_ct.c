/* ssl_validate_ct @ 0x14119f000
 * name: ssl_validate_ct (string, likely)
 * source (likely, from 3 reporter calls): ssl\ssl_lib.c:5228-5264
 * name from strings (likely, unique): "ssl_validate_ct" in ssl\ssl_lib.c:5228-5264
 * 549 bytes, 28 blocks, 129 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14119f016 __chkstk
 *   0x14119f074 sub_1411ec540
 *   0x14119f08b sub_1411ec540
 *   0x14119f0c0 CT_POLICY_EVAL_CTX_new_ex
 *   0x14119f0cd sub_1411f1920
 *   0x14119f0e5 sub_1411f1a40
 *   0x14119f104 sub_1411ec790
 *   0x14119f112 sub_1412014a0
 *   0x14119f11d sub_1412014f0
 *   0x14119f133 sub_1403ec1a0
 *   0x14119f13b sub_1411a1a60
 *   0x14119f143 sub_1411a1640
 *   0x14119f155 class_142051fa8::vf12
 *   0x14119f15d sub_14119c1e0
 *   0x14119f16b sub_141201570
 *   0x14119f174 sub_1411f1920
 *   0x14119f18c sub_1411f1a40
 *   0x14119f1a6 (indirect)
 *   0x14119f1b8 sub_1411f1920
 *   0x14119f1d0 sub_1411f1a40
 *   0x14119f1e6 sub_1411a0480
 *   0x14119f1ee sub_141201320
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55b48 "ssl\\ssl_lib.c"
 *   0x141f55d58 "ssl_validate_ct"
 * interface:
 *   signature: i32@rax ssl_validate_ct(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14119f000_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1256];
    uint64_t f0x4e8_64; /* pointer */
    uint8_t _pad_0x4f0[8];
    uint64_t f0x4f8_64; /* pointer */
    uint8_t _pad_0x500[1040];
    uint64_t f0x910_64; /* struct s_14119f000_32 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* struct s_14119f000_33 * */
    uint64_t f0x9a8_64; /* struct s_1411ec790_0 * */
    uint32_t f0x9b0_32;
    uint8_t _pad_0x9b4[428];
    uint64_t f0xb60_64;
    uint64_t f0xb68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f000_0) == 2928, "");

struct s_14119f000_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_1411e82c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f000_32) == 704, "");

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14119f000_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[440];
    uint64_t f0x1c0_64;
    uint8_t _pad_0x1c8[608];
    uint64_t f0x428_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119f000_33) == 1072, "");

struct class_142051fa8; /* likely: a class, its layout is in types.h */

struct s_1411a1640_0; /* likely: accessed elsewhere (types.h) */

// 0x14119f000 ssl_validate_ct (549 bytes)
// likely: the result (heuristic)
int32_t ssl_validate_ct(struct s_14119f000_0 *a1)
{
    struct s_14119f000_32 *v1;
    struct s_1411e82c0_0 *v2;
    struct s_1411ec790_0 *v3;
    void *v4;
    struct s_14119f000_33 *v5;
    struct class_142051fa8 *v6;
    struct s_1411e82c0_0 *v7;
    struct s_1411ec790_0 *v8;
    int32_t v9;
    uint32_t v10;
    uint64_t v11, v12;

    __chkstk();
    v1 = (struct s_14119f000_32 *)a1->f0x910_64;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct s_1411e82c0_0 *)v1->f0x2b8_64;
    }
    if (a1->f0xb60_64 == 0 || v2 == NULL) {
        return 1;
    }
    if (a1->f0x9b0_32 != 0) {
        return 1;
    }
    v3 = (struct s_1411ec790_0 *)a1->f0x9a8_64;
    if (v3 == NULL) {
        return 1;
    }
    if ((int32_t)sub_1411ec540(v3) < 2) {
        return 1;
    }
    if ((uint64_t)a1 != 0xfffffffffffffb20) {
        if ((int32_t)sub_1411ec540(a1->f0x4e8_64) >= 1) {
            v4 = (void *)a1->f0x4f8_64;
            if (v4 != NULL && (uint8_t)(*(uint8_t *)v4 - 2) < 2) {
                return 1;
            }
        }
    }
    v5 = (struct s_14119f000_33 *)a1->f0x9a0_64;
    v6 = (struct class_142051fa8 *)CT_POLICY_EVAL_CTX_new_ex(v5->f0x0_64, v5->f0x428_64);
    if (v6 != NULL) {
        v7 = (struct s_1411e82c0_0 *)sub_1411ec790(a1->f0x9a8_64, 1);
        sub_1412014a0(v6, v2);
        sub_1412014f0(v6, v7);
        sub_1403ec1a0(v6, *(uint64_u *)(a1->f0x9a0_64 + 448));
        class_142051fa8__vf12(v6, (int64_t)(int32_t)sub_1411a1640(sub_1411a1a60(a1)) * 1000);
        v8 = (struct s_1411ec790_0 *)sub_14119c1e0(a1);
        if ((int32_t)sub_141201570(v8, v6) > -1) {
            v9 = (uint32_t)((fn_t)a1->f0xb60_64)(v6, v8, a1->f0xb68_64) /* likely */;
            if (v9 > -1) {
                if (v9 != 0) {
                    v10 = v9;
                    goto L_b22;
                }
                v10 = v9;
            } else {
                v10 = 0;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_lib.c", 5264, "ssl_validate_ct");
            v11 = 234;
        } else {
            sub_1411f1920();
            sub_1411f1a40("ssl\\ssl_lib.c", 5256, "ssl_validate_ct");
            v11 = 208;
            v10 = 0;
        }
        v12 = 40;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_lib.c", 5228, "ssl_validate_ct");
        v12 = (uint32_t)((uint64_t)v6 + 80);
        v11 = 0xc0100;
        v10 = 0;
    }
    sub_1411a0480(a1, v12, v11, 0);
L_b22:
    sub_141201320(v6);
    if ((int32_t)v10 <= 0) {
        a1->f0x9b0_32 = 71;
    }
    return v10;
}
