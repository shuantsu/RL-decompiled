/* set_dist_point_name @ 0x14123d310
 * name: set_dist_point_name (string, likely)
 * source (likely, from 3 reporter calls): crypto\x509\v3_crld.c:102-109
 * name from strings (likely, unique): "set_dist_point_name" in crypto\x509\v3_crld.c:102-109
 * 537 bytes, 21 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123d329 __chkstk
 *   0x14123d34d strncmp (import)
 *   0x14123d35e sub_14123d010
 *   0x14123d375 sub_1411f1920
 *   0x14123d38d sub_1411f1a40
 *   0x14123d39f sub_1411f1b40
 *   0x14123d3ae sub_1411ec580
 *   0x14123d3bd sub_1411ec580
 *   0x14123d3d7 strcmp (import)
 *   0x14123d3e4 sub_1411ff200
 *   0x14123d3f8 sub_14125a380
 *   0x14123d408 sub_1411ff1d0
 *   0x14123d40d sub_1411f1920
 *   0x14123d423 sub_1411f1a40
 *   0x14123d433 sub_1411f1b40
 *   0x14123d44b sub_1411e9c30
 *   0x14123d458 sub_14125a3f0
 *   0x14123d466 sub_1411ff1d0
 *   0x14123d476 sub_1411ec540
 *   0x14123d486 sub_1411ec540
 *   0x14123d491 sub_1411ec790
 *   0x14123d49f sub_1411f1920
 *   0x14123d4b7 sub_1411f1a40
 *   0x14123d4d0 sub_14121efa0
 * structure: 11 ifs, 0 switches, 0 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f88708 "crypto\\x509\\v3_crld.c"
 *   0x141f88720 "fullname"
 *   0x141f88730 "relativename"
 *   0x141f88740 "set_dist_point_name"
 * globals:
 *   0x141f882b0 g_141f882b0 arg
 * interface:
 *   signature: i32@rax set_dist_point_name(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14123d310_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123d310_2) == 24, "");

struct s_14125a380_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_14123d310_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123d310_32) == 8, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14123d310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123d310_33) == 20, "");

struct s_14123d310_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123d310_34) == 16, "");

// 0x14123d310 set_dist_point_name (537 bytes)
// likely: the result (heuristic)
int32_t set_dist_point_name(void *a1, struct s_14125a380_0 *a2, struct s_14123d310_2 *a3)
{
    struct s_14123d310_32 *v1;
    struct s_1411ec790_0 *v2;
    uint64_t v3, v7, v9;
    struct s_1411ec580_0 *v4, *v5;
    uint32_t v6;
    struct s_14123d310_34 *v8;

    __chkstk();
    if ((uint32_t)strncmp(a3->f0x8_64, "fullname", 9) /* likely */ != 0) {
        if ((uint32_t)strcmp(a3->f0x8_64, "relativename") /* likely */ != 0) {
            return 0;
        }
        v1 = (struct s_14123d310_32 *)sub_1411ff200();
        if (v1 == NULL) {
            return 0xffffffff;
        }
        v2 = (struct s_1411ec790_0 *)sub_14125a380(a2, a3->f0x10_64) /* likely */;
        if (v2 == NULL) {
            sub_1411ff1d0(v1);
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_crld.c", (uint32_t)((uint64_t)v2 + 87), "set_dist_point_name");
            sub_1411f1b40((uint32_t)((uint64_t)v2 + 34), 150, 0) /* likely */;
            return 0xffffffff;
        }
        v3 = sub_1411e9c30(v1, v2, 4097);
        sub_14125a3f0(a2, v2);
        v4 = (struct s_1411ec580_0 *)v1->f0x0_64;
        v1->f0x0_64 = 0;
        sub_1411ff1d0(v1);
        if ((uint32_t)v3 == 0) {
            v5 = NULL;
            goto L_b5;
        }
        if ((int32_t)sub_1411ec540(v4) < 1) {
            v5 = NULL;
            goto L_b5;
        }
        v6 = (uint32_t)(sub_1411ec540(v4) - 1);
        if (*(uint32_u *)(sub_1411ec790(v4, v6) + 16) != 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_crld.c", 102, "set_dist_point_name");
            v7 = 161;
            v5 = NULL;
            sub_1411f1b40(34, v7, 0) /* likely */;
            goto L_b5;
        }
        v5 = NULL;
    } else {
        v5 = (struct s_1411ec580_0 *)sub_14123d010(a2, a3->f0x10_64);
        if (v5 == NULL) {
            v4 = NULL;
            goto L_b5;
        }
        v4 = NULL;
    }
    if (*(uint64_u *)a1 == 0) {
        v8 = (struct s_14123d310_34 *)sub_14121efa0(&g_141f882b0);
        *(ptr_u *)a1 = v8;
        if (v8 != NULL) {
            if (v5 == NULL) {
                v8->f0x0_32 = 1;
                *(ptr_u *)(*(uint64_u *)a1 + 8) = v4;
                return 1;
            }
            v8->f0x0_32 = 0;
            *(ptr_u *)(*(uint64_u *)a1 + 8) = v5;
            return 1;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_crld.c", 109, "set_dist_point_name");
        v9 = 160;
        sub_1411f1b40(34, v9, 0) /* likely */;
    }
L_b5:
    sub_1411ec580(v5, sub_14123c730);
    sub_1411ec580(v4, sub_1411ff170);
    return 0xffffffff;
}
