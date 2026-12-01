/* sub_1411b6900 @ 0x1411b6900
 * source (likely, from 2 reporter calls): ssl\statem\statem_srvr.c:1232-3396
 * contains code of (likely; no name: none is this function's alone): ossl_statem_server_post_process_message (ssl\statem\statem_srvr.c:1232), tls_post_process_client_key_exchange (ssl\statem\statem_srvr.c:3396)
 * 237 bytes, 10 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b6907 __chkstk
 *   0x1411b6923 sub_1411f1920
 *   0x1411b693b sub_1411f1a40
 *   0x1411b6950 sub_1411a0480
 *   0x1411b697e sub_1411f1920
 *   0x1411b6996 sub_1411f1a40
 *   0x1411b69ab sub_1411a0480
 *   0x1411b69bd sub_1411d48d0
 *   0x1411b69d1 sub_1411d48d0
 * tail calls:
 *   sub_1411ba710
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5ad10 "ossl_statem_server_post_process_message"
 *   0x141f5af88 "tls_post_process_client_key_exchange"
 * interface:
 *   signature: i32@rax sub_1411b6900(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b6900_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[92];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[272];
    uint64_t f0x188_64;
    uint8_t _pad_0x190[1920];
    uint64_t f0x910_64; /* struct s_1411b6900_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b6900_0) == 2328, "");

struct s_1411b6900_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[696];
    uint64_t f0x2b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b6900_32) == 704, "");

// 0x1411b6900 sub_1411b6900 (237 bytes)
// likely: the result (heuristic)
int32_t sub_1411b6900(struct s_1411b6900_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v3;

    __chkstk();
    v1 = a1->f0x5c_32;
    if (v1 == 20) {
        return sub_1411ba710(a1, a2);
    }
    if (v1 != 28) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1232, "ossl_statem_server_post_process_message");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    if (a1->f0x74_32 != 0) {
        v2 = (uint32_t)-(int32_t)((uint32_t)sub_1411d48d0(a1, 0) != 0) & 2;
        return v2;
    }
    if (*(uint64_u *)(a1->f0x910_64 + 696) != 0) {
        if (a1->f0x188_64 != 0) {
            v3 = (uint32_t)-(int32_t)((uint32_t)sub_1411d48d0(a1, 1) != 0) & 2;
            return v3;
        }
        sub_1411f1920();
        sub_1411f1a40("ssl\\statem\\statem_srvr.c", 3396, "tls_post_process_client_key_exchange");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    v2 = (uint32_t)-(int32_t)((uint32_t)sub_1411d48d0(a1, 0) != 0) & 2;
    return v2;
}
