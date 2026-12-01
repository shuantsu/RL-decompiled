/* tls_process_cke_psk_preamble @ 0x1411bb4f0
 * name: tls_process_cke_psk_preamble (string, likely)
 * source (likely, from 10 reporter calls): ssl\statem\statem_srvr.c:2807-2844, D:\depot\ProjectX\BC2\UE3\Development\External\openssl-3.0.3\include\internal/packet.h:450-453
 * name from strings (likely, unique): "tls_process_cke_psk_preamble" in ssl\statem\statem_srvr.c:2807-2844
 * 750 bytes, 21 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bb4f9 __chkstk
 *   0x1411bb582 sub_1411f1920
 *   0x1411bb59a sub_1411f1a40
 *   0x1411bb5ad sub_1411a0480
 *   0x1411bb5c3 sub_1411f1920
 *   0x1411bb5db sub_1411f1a40
 *   0x1411bb5f0 sub_1411a0480
 *   0x1411bb61f sub_1411e1720
 *   0x1411bb637 sub_1411edc60
 *   0x1411bb648 sub_1411f1920
 *   0x1411bb660 sub_1411f1a40
 *   0x1411bb676 sub_1411a0480
 *   0x1411bb690 __security_check_cookie
 *   0x1411bb6bc (indirect)
 *   0x1411bb6cd sub_1411f1920
 *   0x1411bb6e7 sub_1411f1920
 *   0x1411bb6ff sub_1411f1a40
 *   0x1411bb726 sub_1411e1720
 *   0x1411bb740 sub_1411edb30
 *   0x1411bb754 sub_14000b700
 *   0x1411bb76e sub_1411f1920
 *   0x1411bb786 sub_1411f1a40
 *   0x1411bb7a7 sub_1411f1920
 *   0x1411bb7bf sub_1411f1a40
 *   0x1411bb7d2 sub_1411a0480
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141f55af0 "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3..."
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5ae88 "tls_process_cke_psk_preamble"
 * interface:
 *   signature: i32@rax tls_process_cke_psk_preamble(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bb4f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[880];
    uint64_t f0x370_64;
    uint64_t f0x378_64;
    uint8_t _pad_0x380[1424];
    uint64_t f0x910_64; /* struct s_1411bb4f0_32 * */
    uint8_t _pad_0x918[112];
    uint64_t f0x988_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bb4f0_0) == 2448, "");

struct s_1411bb4f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[680];
    uint64_t f0x2a8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bb4f0_32) == 688, "");

// 0x1411bb4f0 tls_process_cke_psk_preamble (750 bytes)
// likely: the result (heuristic)
int32_t tls_process_cke_psk_preamble(struct s_1411bb4f0_0 *a1, void *a2)
{
    uint128_t v1;
    uint64_t v2, v4, v6, v7, v8, v10, v11, v12;
    void *v3, *v5, *v13;
    uint32_t v9;
    uint8_t local_238[16];
    uint8_t local_228[512];

    __chkstk();
    v1 = *(uint128_u *)a2;
    *(uint128_u *)local_238 = v1;
    v2 = v_shuffle8x16(v1, v1, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v2 >= 2) {
        v3 = *(ptr_u *)local_238;
        v4 = v2 - 2;
        *(uint64_u *)&local_238[8] = v4;
        v5 = v3 + 2;
        v6 = ((uint64_t)*(uint8_t *)v3 << 8) | *(uint8_t *)(v3 + 1);
        *(ptr_u *)local_238 = v5;
        if (v4 >= v6) {
            *(ptr_u *)local_238 = v5 + v6;
            *(uint64_u *)&local_238[8] = v4 - v6;
            *(uint128_u *)a2 = *(uint128_u *)local_238;
            if (v6 >= 257) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2811, "tls_process_cke_psk_preamble");
                sub_1411a0480(a1, 50, 146, 0);
                return 0;
            }
            if (a1->f0x988_64 == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2815, "tls_process_cke_psk_preamble");
                sub_1411a0480(a1, 80, 225, 0);
                return 0;
            }
            v7 = a1->f0x910_64 + 680;
            sub_1411e1720();
            v8 = sub_1411edc60(v5, v6, "D:\\depot\\ProjectX\\BC2\\UE3\\Development\\External\\openssl-3.0.3\\include\\internal/packet.h", 453) /* likely */;
            *(uint64_u *)v7 = v8;
            if (v8 != 0) {
                v9 = (uint32_t)((fn_t)a1->f0x988_64)(a1, *(uint64_u *)(a1->f0x910_64 + 680), local_228, 512) /* likely */;
                if (v9 < 513) {
                    if (v9 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2834, "tls_process_cke_psk_preamble");
                        v10 = 115;
                        v11 = 223;
                        sub_1411a0480(a1, v10, v11, 0);
                        return 0;
                    }
                    sub_1411e1720();
                    a1->f0x370_64 = sub_1411edb30(local_228, v9, "ssl\\statem\\statem_srvr.c", 2839) /* likely */;
                    sub_14000b700(local_228, v9);
                    if (a1->f0x370_64 != 0) {
                        a1->f0x378_64 = v9;
                        return 1;
                    }
                    a1->f0x378_64 = 0;
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2844, "tls_process_cke_psk_preamble");
                    v11 = 0xc0100;
                    v10 = 80;
                    sub_1411a0480(a1, v10, v11, 0);
                    return 0;
                }
                sub_1411f1920();
                v12 = 2828;
                v13 = (void *)"tls_process_cke_psk_preamble";
            } else {
                sub_1411f1920();
                v12 = 2820;
                v13 = (void *)"tls_process_cke_psk_preamble";
            }
            sub_1411f1a40("ssl\\statem\\statem_srvr.c", v12, v13);
            v11 = 0xc0103;
            v10 = 80;
            sub_1411a0480(a1, v10, v11, 0);
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2807, "tls_process_cke_psk_preamble");
    sub_1411a0480(a1, 50, 159, 0);
    return 0;
}
