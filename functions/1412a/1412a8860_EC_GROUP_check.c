/* EC_GROUP_check @ 0x1412a8860
 * name: EC_GROUP_check (string, likely)
 * source (likely, from 7 reporter calls): crypto\ec\ec_check.c:61-107
 * name from strings (likely, unique): "EC_GROUP_check" in crypto\ec\ec_check.c:61-107
 * 622 bytes, 26 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a8873 __chkstk
 *   0x1412a88af sub_14126f2b0
 *   0x1412a88bf sub_1411f1920
 *   0x1412a88d5 sub_1411f1a40
 *   0x1412a88e5 sub_1411f1b40
 *   0x1412a88f5 sub_141224310
 *   0x1412a88fe sub_1411f1920
 *   0x1412a8916 sub_1411f1a40
 *   0x1412a8925 sub_1411f1b40
 *   0x1412a8938 sub_1411f1920
 *   0x1412a8950 sub_1411f1a40
 *   0x1412a895f sub_1411f1b40
 *   0x1412a896f sub_141226400
 *   0x1412a8978 sub_1411f1920
 *   0x1412a8990 sub_1411f1a40
 *   0x1412a899f sub_1411f1b40
 *   0x1412a89ac EC_POINT_new
 *   0x1412a89c5 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x1412a89d9 sub_1404e7ad0
 *   0x1412a89e2 sub_1411f1920
 *   0x1412a89fa sub_1411f1a40
 *   0x1412a8a0a sub_1411f1b40
 *   0x1412a8a27 EC_POINT_mul
 *   0x1412a8a36 sub_141226350
 *   0x1412a8a3f sub_1411f1920
 *   0x1412a8a57 sub_1411f1a40
 *   0x1412a8a66 sub_1411f1b40
 *   0x1412a8a7a sub_14126f020
 *   0x1412a8a82 sub_1412260d0
 *   0x1412a8a8b sub_1411f1920
 *   0x1412a8aa3 sub_1411f1a40
 *   0x1412a8ab4 sub_1411f1b40
 * structure: 13 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fbaa38 "crypto\\ec\\ec_check.c"
 *   0x141fbaa50 "EC_GROUP_check"
 * interface:
 *   signature: i32@rax EC_GROUP_check(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_14126f020_0; /* likely: accessed elsewhere (types.h) */

struct s_1412a8860_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_141226400_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a8860_0) == 16, "");

struct s_141226400_1; /* likely: accessed elsewhere (types.h) */

struct s_141226350_1; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a8860 EC_GROUP_check (622 bytes)
// likely: the result (heuristic)
int32_t EC_GROUP_check(struct s_1412a8860_0 *a1, struct s_14126f020_0 *a2)
{
    void *v1;
    struct s_14126f020_0 *v2;
    struct s_141226350_1 *v3;
    uint32_t v4;
    struct s_141226400_1 *v5;
    struct s_1404e7ad0_0 *v6;

    __chkstk();
    if (a1 != NULL) {
        v1 = (void *)a1->f0x0_64;
        if (v1 != NULL) {
            if ((*(uint8_t *)v1 & 2) != 0) {
                return 1;
            }
            if (a2 != NULL) {
                v2 = NULL;
            } else {
                a2 = (struct s_14126f020_0 *)sub_14126f2b0();
                if (a2 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ec_check.c", (uint32_t)((uint64_t)a2 + 72), "EC_GROUP_check");
                    sub_1411f1b40((uint32_t)((uint64_t)a2 + 16), 0xc0100, 0) /* likely */;
                    v3 = NULL;
                    v4 = 0;
                    goto L_b22;
                }
                v2 = a2;
            }
            if ((uint32_t)sub_141224310(a1) != 0) {
                v5 = (struct s_141226400_1 *)a1->f0x8_64;
                if (v5 != NULL) {
                    if ((int32_t)sub_141226400(a1, v5, a2) /* likely */ > 0) {
                        v3 = (struct s_141226350_1 *)EC_POINT_new(a1);
                        if (v3 == NULL) {
                            a2 = v2;
                            v4 = 0;
                        } else {
                            v6 = (struct s_1404e7ad0_0 *)AK__WriteBytesMem__Bytes(a1);
                            if (v6 == NULL) {
                                v4 = 0;
                            } else if ((uint32_t)sub_1404e7ad0(v6) == 0) {
                                if ((uint32_t)EC_POINT_mul(a1, v3, v6, 0, 0, a2) == 0) {
                                    v4 = 0;
                                } else if ((uint32_t)sub_141226350(a1, v3) != 0) {
                                    v4 = 1;
                                } else {
                                    sub_1411f1920();
                                    sub_1411f1a40("crypto\\ec\\ec_check.c", 107, "EC_GROUP_check");
                                    sub_1411f1b40(16, 122, 0) /* likely */;
                                    v4 = 0;
                                }
                            } else {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\ec\\ec_check.c", 100, "EC_GROUP_check");
                                sub_1411f1b40(16, 128, 0) /* likely */;
                                v4 = 0;
                            }
                            a2 = v2;
                        }
                    } else {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ec_check.c", 89, "EC_GROUP_check");
                        sub_1411f1b40(16, 107, 0) /* likely */;
                        a2 = v2;
                        v3 = NULL;
                        v4 = 0;
                    }
                } else {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\ec\\ec_check.c", 85, "EC_GROUP_check");
                    sub_1411f1b40(16, 113, 0) /* likely */;
                    a2 = v2;
                    v3 = NULL;
                    v4 = 0;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_check.c", 79, "EC_GROUP_check");
                sub_1411f1b40(16, 118, 0) /* likely */;
                a2 = v2;
                v3 = NULL;
                v4 = 0;
            }
        L_b22:
            sub_14126f020(a2);
            sub_1412260d0(v3);
            return v4;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_check.c", 61, "EC_GROUP_check");
    sub_1411f1b40(16, 0xc0102, 0) /* likely */;
    return 0;
}
