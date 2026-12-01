/* EC_POINT_set_affine_coordinates @ 0x141226830
 * name: EC_POINT_set_affine_coordinates (string, likely)
 * source (likely, from 5 reporter calls): crypto\ec\ec_lib.c:865-1007
 * name from strings (likely, unique-among): "EC_POINT_set_affine_coordinates" in crypto\ec\ec_lib.c:865-876
 * also contains code of (likely, inlined): EC_POINT_is_on_curve (crypto\ec\ec_lib.c:1003-1007, in 2 functions)
 * 432 bytes, 20 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122683b __chkstk
 *   0x141226855 sub_1411f1920
 *   0x14122686d sub_1411f1a40
 *   0x14122687e sub_1411f1b40
 *   0x1412268c1 (indirect)
 *   0x1412268db sub_1411f1920
 *   0x1412268f3 sub_1411f1a40
 *   0x14122691f (indirect)
 *   0x14122693b sub_1411f1920
 *   0x141226953 sub_1411f1a40
 *   0x141226964 sub_1411f1b40
 *   0x141226969 sub_1411f1920
 *   0x141226981 sub_1411f1a40
 *   0x141226990 sub_1411f1b40
 *   0x1412269a7 sub_1411f1920
 *   0x1412269bf sub_1411f1a40
 *   0x1412269ce sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84fa0 "crypto\\ec\\ec_lib.c"
 *   0x141f850d0 "EC_POINT_set_affine_coordinates"
 *   0x141f85158 "EC_POINT_is_on_curve"
 * interface:
 *   signature: i32@rax EC_POINT_set_affine_coordinates(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_141226830_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226830_0) == 36, "");

struct s_141226830_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141226830_1) == 12, "");

// 0x141226830 EC_POINT_set_affine_coordinates (432 bytes)
// likely: the result; parameter a3, a4 (heuristic)
int32_t EC_POINT_set_affine_coordinates(struct s_141226830_0 *a1, struct s_141226830_1 *a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v6, v7, v10;
    uint32_t v4, v5, v8, v9;

    v1 = a5;
    __chkstk();
    v2 = a1->f0x0_64;
    v3 = *(uint64_u *)(v2 + 120);
    if (v3 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 865, "EC_POINT_set_affine_coordinates");
        sub_1411f1b40(16, 0xc0101, 0) /* likely */;
        return 0;
    }
    if (v2 == a2->f0x0_64) {
        v4 = a1->f0x20_32;
        if (v4 != 0) {
            v5 = a2->f0x8_32;
            if (v5 != 0 && v4 != v5) goto L_b19;
        }
        if ((uint32_t)((fn_t)v3)(a1, a2, a3, a4, v1) /* likely */ == 0) {
            return 0;
        }
        v6 = a1->f0x0_64;
        v7 = *(uint64_u *)(v6 + 192);
        if (v7 != 0) {
            if (v6 == a2->f0x0_64) {
                v8 = a1->f0x20_32;
                if (v8 != 0) {
                    v9 = a2->f0x8_32;
                    if (v9 != 0 && v8 != v9) goto L_b15;
                }
                if ((int32_t)((fn_t)v7)(a1, a2, v1) /* likely */ < 1) goto L_b17;
                return 1;
            }
        L_b15:
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_lib.c", 1007, "EC_POINT_is_on_curve");
            v10 = 101;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_lib.c", 1003, "EC_POINT_is_on_curve");
            v10 = 0xc0101;
        }
        sub_1411f1b40(16, v10, 0) /* likely */;
    L_b17:
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_lib.c", 876, "EC_POINT_set_affine_coordinates");
        sub_1411f1b40(16, 107, 0) /* likely */;
        return 0;
    }
L_b19:
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_lib.c", 869, "EC_POINT_set_affine_coordinates");
    sub_1411f1b40(16, 101, 0) /* likely */;
    return 0;
}
