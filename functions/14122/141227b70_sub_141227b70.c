/* sub_141227b70 @ 0x141227b70
 * source (likely, from 3 reporter calls): crypto\ec\ec_key.c:538-552
 * contains code of (likely; no name: none is this function's alone): ossl_ec_key_pairwise_check (crypto\ec\ec_key.c:538-552, in 2 functions)
 * 403 bytes, 12 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141227b80 __chkstk
 *   0x141227bbf EC_POINT_new
 *   0x141227be8 EC_POINT_mul
 *   0x141227bf1 sub_1411f1920
 *   0x141227c09 sub_1411f1a40
 *   0x141227c19 sub_1411f1b40
 *   0x141227c21 sub_1412260d0
 *   0x141227c4b sub_141225e30
 *   0x141227c54 sub_1411f1920
 *   0x141227c6c sub_1411f1a40
 *   0x141227c7b sub_1411f1b40
 *   0x141227c83 sub_1412260d0
 *   0x141227ca7 sub_1412260d0
 *   0x141227cc3 sub_1411f1920
 *   0x141227cdb sub_1411f1a40
 *   0x141227cec sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85260 "crypto\\ec\\ec_key.c"
 *   0x141f85318 "ossl_ec_key_pairwise_check"
 * interface:
 *   signature: i32@rax sub_141227b70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141227b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141225e30_0 * */
    uint64_t f0x20_64; /* struct s_141225e30_2 * */
    uint64_t f0x28_64; /* struct s_1412141c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141227b70_0) == 48, "");

struct s_141225e30_0; /* likely: accessed elsewhere (types.h) */

struct s_141225e30_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_141225e30_2; /* likely: accessed elsewhere (types.h) */

// 0x141227b70 sub_141227b70 (403 bytes)
// likely: the result (heuristic)
int32_t sub_141227b70(struct s_141227b70_0 *a1, void *a2)
{
    struct s_141225e30_0 *v1;
    struct s_141225e30_1 *v2;
    uint32_t v3;

    __chkstk();
    if (a1 != NULL) {
        v1 = (struct s_141225e30_0 *)a1->f0x18_64;
        if (v1 != NULL) {
            if (a1->f0x20_64 != 0) {
                if (a1->f0x28_64 != 0) {
                    v2 = (struct s_141225e30_1 *)EC_POINT_new(v1);
                    if (v2 == NULL) {
                        v3 = 0;
                        sub_1412260d0(v2);
                        return v3;
                    }
                    if ((uint32_t)EC_POINT_mul(a1->f0x18_64, v2, a1->f0x28_64, 0, 0, a2) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ec_key.c", 548, "ossl_ec_key_pairwise_check");
                        sub_1411f1b40(16, 0x80010, 0) /* likely */;
                        sub_1412260d0(v2);
                        return 0;
                    }
                    if ((uint32_t)sub_141225e30(a1->f0x18_64, v2, a1->f0x20_64, a2) /* likely */ != 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\ec\\ec_key.c", 552, "ossl_ec_key_pairwise_check");
                        sub_1411f1b40(16, 123, 0) /* likely */;
                        sub_1412260d0(v2);
                        return 0;
                    }
                    v3 = 1;
                    sub_1412260d0(v2);
                    return v3;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_key.c", 538, "ossl_ec_key_pairwise_check");
    sub_1411f1b40(16, 0xc0102, 0) /* likely */;
    return 0;
}
