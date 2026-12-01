/* sub_1411b6fe0 @ 0x1411b6fe0
 * source (likely, from 8 reporter calls): ssl\statem\statem_srvr.c:1186-4094, D:\depot\ProjectX\BC2\UE3\Development\External\openssl-3.0.3\include\internal/packet.h:421-430
 * contains code of (likely; no name: none is this function's alone): ossl_statem_server_process_message (ssl\statem\statem_srvr.c:1186), tls_process_next_proto (ssl\statem\statem_srvr.c:4049-4055), tls_process_end_of_early_data (ssl\statem\statem_srvr.c:4079-4094)
 * 980 bytes, 29 blocks, 240 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b6feb __chkstk
 *   0x1411b703d sub_1411f1920
 *   0x1411b7055 sub_1411f1a40
 *   0x1411b7068 sub_1411a0480
 *   0x1411b708a sub_1411f1920
 *   0x1411b70a2 sub_1411f1a40
 *   0x1411b70b7 sub_1411a0480
 *   0x1411b70d2 sub_1411a7980
 *   0x1411b70db sub_1411f1920
 *   0x1411b70f3 sub_1411f1a40
 *   0x1411b7108 sub_1411a0480
 *   0x1411b7139 (indirect)
 *   0x1411b724b sub_1411e1720
 *   0x1411b7270 sub_1411edb30
 *   0x1411b72ad sub_1411f1920
 *   0x1411b72c5 sub_1411f1a40
 *   0x1411b72da sub_1411a0480
 *   0x1411b72f6 sub_1411f1920
 *   0x1411b730e sub_1411f1a40
 *   0x1411b7321 sub_1411a0480
 *   0x1411b7375 sub_1411f1920
 *   0x1411b738d sub_1411f1a40
 *   0x1411b73a2 sub_1411a0480
 * tail calls:
 *   tls_process_client_hello
 *   tls_process_client_certificate
 *   tls_process_client_key_exchange
 *   tls_process_cert_verify
 *   tls_process_change_cipher_spec
 *   tls_process_finished
 *   tls_process_key_update
 * structure: 11 ifs, 1 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55af0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3..."
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5ace8 "ossl_statem_server_process_message"
 *   0x141f5b098 "tls_process_next_proto"
 *   0x141f5b0b0 "tls_process_end_of_early_data"
 * interface:
 *   signature: i32@rax sub_1411b6fe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary or a tail call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b6fe0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411b6fe0_32 * */
    uint8_t _pad_0x10[76];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[36];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[2696];
    uint64_t f0xb10_64;
    uint64_t f0xb18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b6fe0_0) == 2848, "");

struct s_1411b6fe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b6fe0_1) == 16, "");

struct s_1411b6fe0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_1411b6fe0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b6fe0_32) == 200, "");

struct s_1411b6fe0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b6fe0_33) == 40, "");

// 0x1411b6fe0 sub_1411b6fe0 (980 bytes)
// likely: the result (heuristic)
int32_t sub_1411b6fe0(struct s_1411b6fe0_0 *a1, struct s_1411b6fe0_1 *a2)
{
    uint32_t v1, v16;
    uint128_t v2, v9;
    uint64_t v3, v5, v11, v12, v13, v14;
    void *v4, *v7, *v8, *v10;
    uint8_t v6;
    struct s_1411b6fe0_32 *v15;
    uint8_t local_18[16];

    __chkstk();
    v1 = a1->f0x5c_32 - 20;
    if (v1 <= 29) {
        switch ((int64_t)(int32_t)v1) {
        case 0:
            return tls_process_client_hello(a1, a2);
        case 1: case 2: case 3: case 4: case 5: case 6: case 13: case 14: case 15: case 16: case 17: case 18: case 19: case 20: case 21: case 22: case 23: case 25: case 26: case 27: case 28:
            break;
        case 7:
            return tls_process_client_certificate(a1, a2);
        case 8:
            return tls_process_client_key_exchange(a1, a2);
        case 9:
            return tls_process_cert_verify(a1, a2);
        case 10:
            v2 = *(uint128_u *)a2;
            *(uint128_u *)local_18 = v2;
            v3 = v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
            if (v3 != 0) {
                v4 = *(ptr_u *)local_18;
                v5 = v3 - 1;
                *(uint64_u *)&local_18[8] = v5;
                v6 = *(uint8_t *)v4;
                v7 = v4 + 1;
                if (v5 >= v6) {
                    v8 = v7 + v6;
                    *(ptr_u *)local_18 = v8;
                    *(uint64_u *)&local_18[8] = v5 - v6;
                    v9 = *(uint128_u *)local_18;
                    *(uint128_u *)a2 = v9;
                    *(uint128_u *)local_18 = v9;
                    if (v5 != v6) {
                        v10 = v8 + 1;
                        v11 = *(uint8_t *)v8;
                        v12 = *(uint64_u *)&local_18[8] - 1;
                        *(ptr_u *)local_18 = v10;
                        *(uint64_u *)&local_18[8] = v12;
                        if (v12 >= v11) {
                            *(ptr_u *)local_18 = v10 + v11;
                            *(uint64_u *)&local_18[8] = v12 - v11;
                            *(uint128_u *)a2 = *(uint128_u *)local_18;
                            if (a2->f0x8_64 == 0) {
                                sub_1411e1720();
                                a1->f0xb10_64 = 0;
                                if (v6 == 0) {
                                    v13 = 0;
                                } else {
                                    v14 = sub_1411edb30(v7, v6, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3\\include\\internal/packet.h", 430) /* likely */;
                                    a1->f0xb10_64 = v14;
                                    if (v14 == 0) {
                                        a1->f0xb18_64 = 0;
                                        sub_1411f1920();
                                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 4055, "tls_process_next_proto");
                                        sub_1411a0480(a1, 80, 0xc0103, 0);
                                        return 0;
                                    }
                                    v13 = v6;
                                }
                                a1->f0xb18_64 = v13;
                                return 3;
                            }
                        }
                    }
                }
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 4049, "tls_process_next_proto");
            sub_1411a0480(a1, 50, 159, 0);
            return 0;
        case 11:
            return tls_process_change_cipher_spec(a1, a2);
        case 12:
            return tls_process_finished(a1, a2);
        case 24:
            return tls_process_key_update(a1, a2);
        case 29:
            if (a2->f0x8_64 != 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 4079, "tls_process_end_of_early_data");
                sub_1411a0480(a1, 50, 159, 0);
                return 0;
            }
            if (a1->f0x84_32 - 10 >= 2) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 4085, "tls_process_end_of_early_data");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                return 0;
            }
            if ((uint32_t)sub_1411a7980((void *)a1 + 3144) == 0) {
                v15 = (struct s_1411b6fe0_32 *)a1->f0x8_64;
                a1->f0x84_32 = 12;
                v16 = (uint32_t)-(int32_t)((uint32_t)((fn_t)*(uint64_u *)(v15->f0xc0_64 + 32))(a1, 161) /* likely */ != 0) & 3;
                return v16;
            }
            sub_1411f1920();
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", 4094, "tls_process_end_of_early_data");
            sub_1411a0480(a1, 10, 182, 0);
            return 0;
        default:
            __unreachable();
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1186, "ossl_statem_server_process_message");
    sub_1411a0480(a1, 80, 0xc0103, 0);
    return 0;
}
