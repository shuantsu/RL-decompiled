/* sub_1411c8080 @ 0x1411c8080
 * source (likely, from 1 reporter call): ssl\statem\statem_clnt.c:890
 * contains code of (likely; no name: none is this function's alone): ossl_statem_client_construct_message (ssl\statem\statem_clnt.c:890)
 * 423 bytes, 13 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c8087 __chkstk
 *   0x1411c81ed sub_1411f1920
 *   0x1411c8205 sub_1411f1a40
 *   0x1411c821a sub_1411a0480
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f61d10 "ssl\\statem\\statem_clnt.c"
 *   0x141f61d80 "ossl_statem_client_construct_message"
 * interface:
 *   signature: i32@rax sub_1411c8080(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c8080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c8080_32 * */
    uint8_t _pad_0x10[76];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8080_0) == 96, "");

struct s_1411c8080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411c8080_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8080_32) == 200, "");

struct s_1411c8080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8080_33) == 97, "");

// 0x1411c8080 sub_1411c8080 (423 bytes)
// likely: the result (heuristic)
int32_t sub_1411c8080(struct s_1411c8080_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1;

    __chkstk();
    v1 = a1->f0x5c_32 - 12;
    if (v1 <= 36) {
        switch ((int64_t)(int32_t)v1) {
        case 0:
            *(ptr_u *)a3 = (void *)tls_construct_client_hello;
            *(uint32_u *)a4 = 1;
            return 1;
        case 1:
            *(ptr_u *)a3 = (void *)tls_construct_client_certificate;
            *(uint32_u *)a4 = 11;
            return 1;
        case 2:
            *(ptr_u *)a3 = (void *)sub_1411cb880;
            *(uint32_u *)a4 = 16;
            return 1;
        case 3:
            *(ptr_u *)a3 = (void *)tls_construct_cert_verify;
            *(uint32_u *)a4 = 15;
            return 1;
        case 4:
            *(uint64_u *)a3 = (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0 ? (uint64_t)sub_1411b2620 : (uint64_t)sub_1411c75c0;
            *(uint32_u *)a4 = 257;
            return 1;
        case 5:
            *(ptr_u *)a3 = (void *)sub_1411cbcb0;
            *(uint32_u *)a4 = 67;
            return 1;
        case 6:
            *(ptr_u *)a3 = (void *)sub_1411b2690;
            *(uint32_u *)a4 = 20;
            return 1;
        case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 32: case 33: case 34:
            break;
        case 31:
            *(ptr_u *)a3 = (void *)sub_1411b2860;
            *(uint32_u *)a4 = 24;
            return 1;
        case 35:
            *(uint64_u *)a3 = 0;
            *(uint32_u *)a4 = 0xffffffff;
            return 1;
        case 36:
            *(ptr_u *)a3 = (void *)sub_1411cbc30;
            *(uint32_u *)a4 = 5;
            return 1;
        default:
            __unreachable();
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_clnt.c", 890, "ossl_statem_client_construct_message");
    sub_1411a0480(a1, 80, 236, 0);
    return 0;
}
