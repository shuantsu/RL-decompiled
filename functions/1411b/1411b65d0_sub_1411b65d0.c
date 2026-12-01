/* sub_1411b65d0 @ 0x1411b65d0
 * source (likely, from 1 reporter call): ssl\statem\statem_srvr.c:1025
 * contains code of (likely; no name: none is this function's alone): ossl_statem_server_construct_message (ssl\statem\statem_srvr.c:1025)
 * 544 bytes, 18 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b65d7 __chkstk
 *   0x1411b67b6 sub_1411f1920
 *   0x1411b67ce sub_1411f1a40
 *   0x1411b67e3 sub_1411a0480
 * structure: 1 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5acc0 "ossl_statem_server_construct_message"
 * interface:
 *   signature: i32@rax sub_1411b65d0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b65d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b65d0_32 * */
    uint8_t _pad_0x10[76];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b65d0_0) == 96, "");

struct s_1411b65d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411b65d0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b65d0_32) == 200, "");

struct s_1411b65d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b65d0_33) == 97, "");

// 0x1411b65d0 sub_1411b65d0 (544 bytes)
// likely: the result (heuristic)
int32_t sub_1411b65d0(struct s_1411b65d0_0 *a1, uint64_t a2, void *a3, void *a4)
{
    uint32_t v1;

    __chkstk();
    v1 = a1->f0x5c_32 - 19;
    if (v1 <= 27) {
        switch ((int64_t)(int32_t)v1) {
        case 0:
            *(uint64_u *)a3 = 0;
            *(uint32_u *)a4 = 0;
            return 1;
        case 1: case 8: case 9: case 10: case 11: case 12: case 13: case 19: case 20: case 22: case 24: case 25: case 26:
            break;
        case 2:
            *(ptr_u *)a3 = (void *)dtls_construct_hello_verify_request;
            *(uint32_u *)a4 = 3;
            return 1;
        case 3:
            *(ptr_u *)a3 = (void *)sub_1411b87c0;
            *(uint32_u *)a4 = 2;
            return 1;
        case 4:
            *(ptr_u *)a3 = (void *)tls_construct_server_certificate;
            *(uint32_u *)a4 = 11;
            return 1;
        case 5:
            *(ptr_u *)a3 = (void *)tls_construct_server_key_exchange;
            *(uint32_u *)a4 = 12;
            return 1;
        case 6:
            *(ptr_u *)a3 = (void *)sub_1411b7f30;
            *(uint32_u *)a4 = 13;
            return 1;
        case 7:
            *(ptr_u *)a3 = (void *)sub_1411b8790;
            *(uint32_u *)a4 = 14;
            return 1;
        case 14:
            *(ptr_u *)a3 = (void *)sub_1411b8200;
            *(uint32_u *)a4 = 4;
            return 1;
        case 15:
            *(ptr_u *)a3 = (void *)sub_1411b7e90;
            *(uint32_u *)a4 = 22;
            return 1;
        case 16:
            *(uint64_u *)a3 = (*(uint8_t *)(*(uint64_u *)(a1->f0x8_64 + 192) + 96) & 8) == 0 ? (uint64_t)sub_1411b2620 : (uint64_t)sub_1411c75c0;
            *(uint32_u *)a4 = 257;
            return 1;
        case 17:
            *(ptr_u *)a3 = (void *)sub_1411b2690;
            *(uint32_u *)a4 = 20;
            return 1;
        case 18:
            *(ptr_u *)a3 = (void *)sub_1411b81c0;
            *(uint32_u *)a4 = 8;
            return 1;
        case 21:
            *(ptr_u *)a3 = (void *)tls_construct_cert_verify;
            *(uint32_u *)a4 = 15;
            return 1;
        case 23:
            *(ptr_u *)a3 = (void *)sub_1411b2860;
            *(uint32_u *)a4 = 24;
            return 1;
        case 27:
            *(uint64_u *)a3 = 0;
            *(uint32_u *)a4 = 0xffffffff;
            return 1;
        default:
            __unreachable();
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1025, "ossl_statem_server_construct_message");
    sub_1411a0480(a1, 80, 236, 0);
    return 0;
}
