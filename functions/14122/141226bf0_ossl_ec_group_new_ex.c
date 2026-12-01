/* ossl_ec_group_new_ex @ 0x141226bf0
 * name: ossl_ec_group_new_ex (string, likely)
 * source (likely, from 8 reporter calls): crypto\ec\ec_lib.c:38-75
 * name from strings (likely, unique): "ossl_ec_group_new_ex" in crypto\ec\ec_lib.c:38-52
 * 499 bytes, 16 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141226c00 __chkstk
 *   0x141226c16 sub_1411f1920
 *   0x141226c2c sub_1411f1a40
 *   0x141226c3a sub_1411f1b40
 *   0x141226c58 sub_1411f1920
 *   0x141226c70 sub_1411f1a40
 *   0x141226c81 sub_1411f1b40
 *   0x141226caf sub_1411e1a00
 *   0x141226cbc sub_1411f1920
 *   0x141226cd2 sub_1411f1a40
 *   0x141226ce2 sub_1411f1b40
 *   0x141226d0a sub_1411edbf0
 *   0x141226d1b sub_1411f1920
 *   0x141226d33 sub_1411f1a40
 *   0x141226d44 sub_1411f1b40
 *   0x141226d53 sub_1412147b0
 *   0x141226d61 sub_1412147b0
 *   0x141226d80 (indirect)
 *   0x141226d8b sub_141214310
 *   0x141226d94 sub_141214310
 *   0x141226dad sub_1411e1720
 *   0x141226dc2 sub_1411e1720
 * structure: 9 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84f88 "ossl_ec_group_new_ex"
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 * interface:
 *   signature: i64@rax ossl_ec_group_new_ex(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141226bf0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226bf0_2) == 16, "");

struct s_141226bf0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141226bf0_2 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_141214310_0 * */
    uint64_t f0x18_64; /* struct s_141214310_0 * */
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[120];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226bf0_32) == 184, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x141226bf0 ossl_ec_group_new_ex (499 bytes)
// likely: the result (heuristic)
void *ossl_ec_group_new_ex(uint64_t a1, void *a2, struct s_141226bf0_2 *a3)
{
    struct s_141226bf0_32 *v1;
    uint64_t v2;
    struct s_141214310_0 *v3;
    struct s_141214310_0 *v4;

    __chkstk();
    if (a3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", (uint32_t)((uint64_t)a3 + 34), "ossl_ec_group_new_ex");
        sub_1411f1b40((uint32_t)((uint64_t)a3 + 16), (uint32_t)((uint64_t)a3 + 108), 0) /* likely */;
        return NULL;
    }
    if (a3->f0x8_64 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 38, "ossl_ec_group_new_ex");
        sub_1411f1b40(16, 0xc0101, 0) /* likely */;
        return NULL;
    }
    v1 = (struct s_141226bf0_32 *)sub_1411e1a00(184);
    if (v1 != NULL) {
        v1->f0xa8_64 = a1;
        if (a2 != NULL) {
            v2 = sub_1411edbf0(a2, "crypto\\ec\\ec_lib.c", 50) /* likely */;
            v1->f0xb0_64 = v2;
            if (v2 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_lib.c", 52, "ossl_ec_group_new_ex");
                sub_1411f1b40(16, 0xc0100, 0) /* likely */;
                goto L_b13;
            }
        }
        v1->f0x0_64 = (uint64_t)a3;
        if ((a3->f0x0_8 & 2) == 0) {
            v3 = (struct s_141214310_0 *)sub_1412147b0();
            v1->f0x10_64 = (uint64_t)v3;
            if (v3 == NULL) goto L_b13;
            v4 = (struct s_141214310_0 *)sub_1412147b0();
            v1->f0x18_64 = (uint64_t)v4;
            if (v4 == NULL) goto L_b13;
        }
        v1->f0x24_32 = 0;
        v1->f0x2c_32 = 4;
        if ((uint32_t)((fn_t)a3->f0x8_64)(v1) /* likely */ != 0) {
            return (void *)v1;
        }
    L_b13:
        sub_141214310(v1->f0x10_64);
        sub_141214310(v1->f0x18_64);
        sub_1411e1720();
        sub_1411e1720();
        v1 = NULL;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", (uint32_t)(uint64_t)&v1->f0x2c_32, "ossl_ec_group_new_ex");
        sub_1411f1b40((uint32_t)(uint64_t)&v1->f0x10_64, 0xc0100, 0) /* likely */;
        v1 = NULL;
    }
    return (void *)v1;
}
