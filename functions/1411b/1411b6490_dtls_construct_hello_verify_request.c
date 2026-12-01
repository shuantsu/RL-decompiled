/* dtls_construct_hello_verify_request @ 0x1411b6490
 * name: dtls_construct_hello_verify_request (string, likely)
 * source (likely, from 2 reporter calls): ssl\statem\statem_srvr.c:1295-1302
 * name from strings (likely, unique): "dtls_construct_hello_verify_request" in ssl\statem\statem_srvr.c:1295-1302
 * 316 bytes, 10 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411b649b __chkstk
 *   0x1411b64cc (indirect)
 *   0x1411b651c sub_1412058f0
 *   0x1411b6534 sub_141205cf0
 *   0x1411b6557 sub_1411f1920
 *   0x1411b656f sub_1411f1a40
 *   0x1411b6584 sub_1411a0480
 *   0x1411b658d sub_1411f1920
 *   0x1411b65a5 sub_1411f1a40
 *   0x1411b65ba sub_1411a0480
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5ad58 "dtls_construct_hello_verify_request"
 * interface:
 *   signature: i32@rax dtls_construct_hello_verify_request(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411b6490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64; /* struct s_1411b6490_32 * */
    uint8_t _pad_0x4c0[1248];
    uint64_t f0x9a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b6490_0) == 2472, "");

struct s_1412058f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411b6490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b6490_32) == 264, "");

// 0x1411b6490 dtls_construct_hello_verify_request (316 bytes)
// likely: the result (heuristic)
int32_t dtls_construct_hello_verify_request(struct s_1411b6490_0 *a1, struct s_1412058f0_0 *a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_1411b6490_32 *v3;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = *(uint64_u *)(a1->f0x9a0_64 + 200);
    if (v1 != 0) {
        if ((uint32_t)((fn_t)v1)(a1, a1->f0x4b8_64, &shadow_0) /* likely */ != 0) {
            v2 = shadow_0;
            if (v2 <= 255) {
                *(uint64_u *)(a1->f0x4b8_64 + 256) = v2;
                v3 = (struct s_1411b6490_32 *)a1->f0x4b8_64;
                v4 = v3->f0x100_64;
                if ((uint32_t)sub_1412058f0(a2, 0xfeff, 2) != 0) {
                    if ((uint32_t)sub_141205cf0(a2, v3, v4, 1) != 0) {
                        return 1;
                    }
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1302, "dtls_construct_hello_verify_request");
                sub_1411a0480(a1, 0xffffffff, 0xc0103, 0);
                return 0;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 1295, "dtls_construct_hello_verify_request");
    sub_1411a0480(a1, 0xffffffff, 400, 0);
    return 0;
}
