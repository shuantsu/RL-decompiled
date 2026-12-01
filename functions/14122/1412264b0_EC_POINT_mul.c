/* EC_POINT_mul @ 0x1412264b0
 * name: EC_POINT_mul (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec_lib.c:1125-1137
 * name from strings (likely, unique): "EC_POINT_mul" in crypto\ec\ec_lib.c:1125-1137
 * 401 bytes, 25 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412264c8 __chkstk
 *   0x141226539 EC_POINT_set_to_infinity
 *   0x141226550 sub_14126f360
 *   0x141226560 sub_1411f1920
 *   0x141226578 sub_1411f1a40
 *   0x1412265da (indirect)
 *   0x1412265e2 sub_14126f020
 *   0x1412265eb ossl_ec_wNAF_mul
 *   0x1412265f5 sub_14126f020
 *   0x1412265fe sub_1411f1920
 *   0x141226616 sub_1411f1a40
 *   0x141226627 sub_1411f1b40
 * structure: 12 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f85180 "EC_POINT_mul"
 * interface:
 *   signature: i64@rax EC_POINT_mul(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1412264b0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412264b0_3) == 12, "");

struct s_1412264b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412264b0_1) == 12, "");

struct s_1412264b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412264b0_0) == 36, "");

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

// 0x1412264b0 EC_POINT_mul (401 bytes)
// likely: the result (heuristic)
uint64_t EC_POINT_mul(struct s_1412264b0_0 *a1, struct s_1412264b0_1 *a2, struct s_1412141c0_1 *a3, struct s_1412264b0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v6, v7, v10, v11, v12, v13, v14;
    uint32_t v2, v4, v5;
    bool v3;
    struct s_14126f020_0 *v8, *v9;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    __chkstk();
    v1 = a1->f0x0_64;
    if (v1 == a2->f0x0_64) {
        v2 = a1->f0x20_32;
        v3 = v2 == 0;
        if (!v3) {
            v4 = a2->f0x8_32;
            if (v4 != 0 && v2 != v4) goto L_b22;
        }
        if (a4 != NULL) {
            if (v1 != a4->f0x0_64) goto L_b22;
            if (!v3) {
                v5 = a4->f0x8_32;
                if (v5 != 0 && v2 != v5) goto L_b22;
            }
        }
        v6 = a5;
        if (a3 == NULL && v6 == 0) {
            v7 = EC_POINT_set_to_infinity(a1, a2);
            return v7;
        }
        v8 = (struct s_14126f020_0 *)a6;
        if (v8 != NULL) {
            v9 = NULL;
        } else {
            v8 = (struct s_14126f020_0 *)sub_14126f360();
            if (v8 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_lib.c", 1137, "EC_POINT_mul");
                v10 = 0xc0103;
                sub_1411f1b40(16, v10, 0) /* likely */;
                return 0;
            }
            a4 = (struct s_1412264b0_3 *)shadow_3;
            v6 = a5;
            v9 = v8;
        }
        if (a4 == NULL || v6 == 0) {
            v11 = 0;
        } else {
            v11 = 1;
        }
        v12 = *(uint64_u *)(a1->f0x0_64 + 224);
        if (v12 == 0) {
            v13 = ossl_ec_wNAF_mul(a1, a2, a3, v11, &shadow_3, &a5, v8);
            sub_14126f020(v9);
            return (uint32_t)v13;
        }
        v14 = ((fn_t)v12)(a1, a2, a3, v11, &shadow_3, &a5, v8) /* likely */;
        sub_14126f020(v9);
        return (uint32_t)v14;
    }
L_b22:
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_lib.c", 1125, "EC_POINT_mul");
    v10 = 101;
    sub_1411f1b40(16, v10, 0) /* likely */;
    return 0;
}
