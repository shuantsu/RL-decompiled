/* ssl3_check_cert_and_algorithm @ 0x1411c9db0
 * name: ssl3_check_cert_and_algorithm (string, likely)
 * source (likely, from 4 reporter calls): ssl\statem\statem_clnt.c:3551-3569
 * name from strings (likely, unique): "ssl3_check_cert_and_algorithm" in ssl\statem\statem_clnt.c:3551-3569
 * 469 bytes, 14 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c9dc0 __chkstk
 *   0x1411c9df0 sub_141200540
 *   0x1411c9dfd sub_1411a6d00
 *   0x1411c9e2b sub_14119e100
 *   0x1411c9e38 sub_1411f1920
 *   0x1411c9e50 sub_1411f1a40
 *   0x1411c9e65 sub_1411a0480
 *   0x1411c9e8a sub_1411f1920
 *   0x1411c9ea2 sub_1411f1a40
 *   0x1411c9eb7 sub_1411a0480
 *   0x1411c9ee6 sub_1411f1920
 *   0x1411c9efe sub_1411f1a40
 *   0x1411c9f14 sub_1411a0480
 *   0x1411c9f2b sub_1411f1920
 *   0x1411c9f43 sub_1411f1a40
 *   0x1411c9f59 sub_1411a0480
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f62158 "ssl3_check_cert_and_algorithm"
 * interface:
 *   signature: i32@rax ssl3_check_cert_and_algorithm(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c9db0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_1411c9db0_32 * */
    uint8_t _pad_0x2e8[456];
    uint64_t f0x4b0_64;
    uint8_t _pad_0x4b8[1112];
    uint64_t f0x910_64; /* struct s_1411c9db0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9db0_0) == 2328, "");

struct s_1411c9db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9db0_32) == 36, "");

struct s_1411c9db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64; /* struct s_141200540_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9db0_33) == 704, "");

struct s_141200540_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fb330_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c9db0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c9db0_34) == 8, "");

// 0x1411c9db0 ssl3_check_cert_and_algorithm (469 bytes)
// likely: the result (heuristic)
int32_t ssl3_check_cert_and_algorithm(struct s_1411c9db0_0 *a1)
{
    struct s_1411c9db0_32 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_1411c9db0_34 *v4;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411c9db0_32 *)a1->f0x2e0_64;
    v2 = v1->f0x20_32;
    v3 = v1->f0x1c_32;
    if (((uint8_t)v2 & 0xab) == 0) {
        return 1;
    }
    v4 = (struct s_1411c9db0_34 *)sub_1411a6d00(sub_141200540(*(uint64_u *)(a1->f0x910_64 + 696)), &shadow_0);
    if (v4 != NULL) {
        v5 = v4->f0x4_32;
        if ((v2 & v5) != 0) {
            if (((uint8_t)v5 & 8) != 0) {
                if ((uint32_t)sub_14119e100(*(uint64_u *)(a1->f0x910_64 + 696), a1) != 0) {
                    return 1;
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3558, "ssl3_check_cert_and_algorithm");
                sub_1411a0480(a1, 40, 304, 0);
                return 0;
            }
            if ((v3 & 0x41) != 0 && shadow_0 != 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3564, "ssl3_check_cert_and_algorithm");
                sub_1411a0480(a1, 40, 169, 0);
                return 0;
            }
            if ((v3 & 2) == 0 || a1->f0x4b0_64 != 0) {
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3569, "ssl3_check_cert_and_algorithm");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3551, "ssl3_check_cert_and_algorithm");
    sub_1411a0480(a1, 40, 221, 0);
    return 0;
}
