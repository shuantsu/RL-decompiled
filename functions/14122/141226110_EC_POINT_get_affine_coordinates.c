/* EC_POINT_get_affine_coordinates @ 0x141226110
 * name: EC_POINT_get_affine_coordinates (string, likely)
 * source (likely, from 5 reporter calls): crypto\ec\ec_lib.c:905-986
 * name from strings (likely, unique-among): "EC_POINT_get_affine_coordinates" in crypto\ec\ec_lib.c:905-913
 * also contains code of (likely, inlined): EC_POINT_is_at_infinity (crypto\ec\ec_lib.c:982-986, in 2 functions)
 * 391 bytes, 19 blocks, 95 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141226125 __chkstk
 *   0x141226146 sub_1411f1920
 *   0x14122615e sub_1411f1a40
 *   0x141226198 sub_1411f1920
 *   0x1412261b0 sub_1411f1a40
 *   0x1412261c2 sub_1411f1b40
 *   0x1412261e0 (indirect)
 *   0x1412261fb sub_1411f1920
 *   0x141226213 sub_1411f1a40
 *   0x141226227 (indirect)
 *   0x14122622e sub_1411f1920
 *   0x141226246 sub_1411f1a40
 *   0x141226252 sub_1411f1920
 *   0x14122626a sub_1411f1a40
 *   0x14122627b sub_1411f1b40
 * structure: 8 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f850f0 "EC_POINT_get_affine_coordinates"
 *   0x141f85140 "EC_POINT_is_at_infinity"
 * interface:
 *   signature: i64@rax EC_POINT_get_affine_coordinates(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141226110_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226110_0) == 36, "");

struct s_141226110_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226110_1) == 12, "");

// 0x141226110 EC_POINT_get_affine_coordinates (391 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t EC_POINT_get_affine_coordinates(struct s_141226110_0 *a1, struct s_141226110_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v6, v8, v9, v10, v11;
    uint32_t v3, v5, v7;
    bool v4;

    v1 = a5;
    __chkstk();
    v2 = a1->f0x0_64;
    if (*(uint64_u *)(v2 + 128) != 0) {
        if (v2 == a2->f0x0_64) {
            v3 = a1->f0x20_32;
            v4 = v3 == 0;
            if (!v4) {
                v5 = a2->f0x8_32;
                if (v5 != 0 && v3 != v5) goto L_b16;
            }
            v6 = *(uint64_u *)(v2 + 184);
            if (v6 != 0) {
                if (!v4) {
                    v7 = a2->f0x8_32;
                    if (v7 != 0 && v3 != v7) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ec_lib.c", 986, "EC_POINT_is_at_infinity");
                        v8 = 101;
                        sub_1411f1b40(16, v8, 0) /* likely */;
                        goto L_b9;
                    }
                }
                if ((uint32_t)((fn_t)v6)(a1, a2) /* likely */ != 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ec_lib.c", 913, "EC_POINT_get_affine_coordinates");
                    v9 = 106;
                    sub_1411f1b40(16, v9, 0) /* likely */;
                    return 0;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_lib.c", 982, "EC_POINT_is_at_infinity");
                v10 = 0xc0101;
                sub_1411f1b40(16, v10, 0) /* likely */;
            }
        L_b9:
            v11 = VCALL(a1, 16)(a1, a2, a3, a4, v1) /* likely */;
            return v11;
        }
    L_b16:
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 909, "EC_POINT_get_affine_coordinates");
        v9 = 101;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 905, "EC_POINT_get_affine_coordinates");
        v9 = 0xc0101;
    }
    sub_1411f1b40(16, v9, 0) /* likely */;
    return 0;
}
