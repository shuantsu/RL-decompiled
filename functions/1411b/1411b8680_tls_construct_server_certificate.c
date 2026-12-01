/* tls_construct_server_certificate @ 0x1411b8680
 * name: tls_construct_server_certificate (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\statem_srvr.c:3601-3610
 * name from strings (likely, unique): "tls_construct_server_certificate" in ssl\statem\statem_srvr.c:3601-3610
 * 267 bytes, 8 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b8690 __chkstk
 *   0x1411b86aa sub_1411f1920
 *   0x1411b86c2 sub_1411f1a40
 *   0x1411b86d6 sub_1411a0480
 *   0x1411b8717 sub_1412058f0
 *   0x1411b8720 sub_1411f1920
 *   0x1411b8738 sub_1411f1a40
 *   0x1411b874d sub_1411a0480
 *   0x1411b876d ssl3_output_cert_chain
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5afd0 "tls_construct_server_certificate"
 * interface:
 *   signature: i32@rax tls_construct_server_certificate(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b8680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b8680_32 * */
    uint8_t _pad_0x10[888];
    uint64_t f0x388_64; /* struct s_1411b0da0_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8680_0) == 912, "");

struct s_1412051a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b0da0_2; /* likely: accessed elsewhere (types.h) */

struct s_1411b8680_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411b8680_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8680_32) == 200, "");

struct s_1411b8680_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b8680_33) == 97, "");

// 0x1411b8680 tls_construct_server_certificate (267 bytes)
// likely: the result (heuristic)
int32_t tls_construct_server_certificate(struct s_1411b8680_0 *a1, struct s_1412051a0_0 *a2)
{
    struct s_1411b0da0_2 *v1;
    struct s_1411b8680_32 *v2;
    bool v3;
    int32_t v4;

    __chkstk();
    v1 = (struct s_1411b0da0_2 *)a1->f0x388_64;
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3601, "tls_construct_server_certificate");
        sub_1411a0480(a1, (uint32_t)((uint64_t)v1 + 80), 0xc0103, 0);
        return 0;
    }
    v2 = (struct s_1411b8680_32 *)a1->f0x8_64;
    if ((*(uint8_t *)(v2->f0xc0_64 + 96) & 8) != 0) {
        v3 = (uint32_t)ssl3_output_cert_chain(a1, a2, v1) != 0;
        return v3;
    }
    v4 = v2->f0x0_32;
    if (v4 >= 772 && v4 != 65536) {
        if ((uint32_t)sub_1412058f0(a2, 0, 1) == 0) {
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3610, "tls_construct_server_certificate");
            sub_1411a0480(a1, 80, 0xc0103, 0);
            return 0;
        }
    }
    v3 = (uint32_t)ssl3_output_cert_chain(a1, a2, v1) != 0;
    return v3;
}
