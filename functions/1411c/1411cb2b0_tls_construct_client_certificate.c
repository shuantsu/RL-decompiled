/* tls_construct_client_certificate @ 0x1411cb2b0
 * name: tls_construct_client_certificate (string, likely)
 * source (likely, from 3 reporter calls): ssl\statem\statem_clnt.c:3503-3526
 * name from strings (likely, unique): "tls_construct_client_certificate" in ssl\statem\statem_clnt.c:3503-3526
 * 442 bytes, 21 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411cb2bb __chkstk
 *   0x1411cb30b sub_1412058f0
 *   0x1411cb318 sub_1411f1920
 *   0x1411cb330 sub_1411f1a40
 *   0x1411cb345 sub_1411a0480
 *   0x1411cb364 sub_141205cf0
 *   0x1411cb36d sub_1411f1920
 *   0x1411cb385 sub_1411f1a40
 *   0x1411cb39a sub_1411a0480
 *   0x1411cb3ca ssl3_output_cert_chain
 *   0x1411cb415 (indirect)
 *   0x1411cb41d sub_1411f1920
 *   0x1411cb435 sub_1411f1a40
 *   0x1411cb448 sub_1411a0480
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f62130 "tls_construct_client_certificate"
 * interface:
 *   signature: i32@rax tls_construct_client_certificate(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411cb2b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411cb2b0_32 * */
    uint8_t _pad_0x10[560];
    uint64_t f0x240_64;
    uint8_t _pad_0x248[128];
    uint64_t f0x2c8_64;
    uint8_t _pad_0x2d0[32];
    uint32_t f0x2f0_32;
    uint8_t _pad_0x2f4[1436];
    uint64_t f0x890_64; /* pointer */
    uint8_t _pad_0x898[784];
    uint64_t f0xba8_64;
    uint64_t f0xbb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cb2b0_0) == 3000, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411cb2b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411cb2b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cb2b0_32) == 200, "");

struct s_1411cb2b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411cb2b0_33) == 97, "");

struct s_1411b0da0_2; /* likely: accessed elsewhere (types.h) */

// 0x1411cb2b0 tls_construct_client_certificate (442 bytes)
// likely: the result (heuristic)
int32_t tls_construct_client_certificate(struct s_1411cb2b0_0 *a1, struct s_1412051a0_0 *a2)
{
    struct s_1411cb2b0_32 *v1, *v5;
    int32_t v2, v7;
    uint64_t v3;
    struct s_1411b0da0_2 *v4;
    struct s_1411cb2b0_33 *v6;

    __chkstk();
    v1 = (struct s_1411cb2b0_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v1->f0xc0_64 + 96) & 8) == 0) {
        v2 = v1->f0x0_32;
        if (v2 >= 772 && v2 != 65536) {
            v3 = a1->f0xba8_64;
            if (v3 != 0) {
                if ((uint32_t)sub_141205cf0(a2, v3, a1->f0xbb0_64, 1) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3507, "tls_construct_client_certificate");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    return 0;
                }
            } else if ((uint32_t)sub_1412058f0(a2, v3, 1) == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3503, "tls_construct_client_certificate");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                return 0;
            }
        }
    }
    if (a1->f0x2f0_32 != 2) {
        v4 = *(ptr_u *)a1->f0x890_64;
    } else {
        v4 = NULL;
    }
    if ((uint32_t)ssl3_output_cert_chain(a1, a2, v4) == 0) {
        return 0;
    }
    v5 = (struct s_1411cb2b0_32 *)a1->f0x8_64;
    v6 = (struct s_1411cb2b0_33 *)v5->f0xc0_64;
    if ((v6->f0x60_8 & 8) != 0) {
        return 1;
    }
    v7 = v5->f0x0_32;
    if (v7 < 772 || v7 == 65536) {
        return 1;
    }
    if (a1->f0x240_64 == 0 || a1->f0x2c8_64 == 0) {
        if ((uint32_t)((fn_t)v6->f0x20_64)(a1, 146) /* likely */ == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_clnt.c", 3526, "tls_construct_client_certificate");
            sub_1411a0480(a1, 0xffffffff, 109, 0);
            return 0;
        }
    }
    return 1;
}
