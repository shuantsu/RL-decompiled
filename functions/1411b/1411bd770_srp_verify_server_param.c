/* srp_verify_server_param @ 0x1411bd770
 * name: srp_verify_server_param (string, likely)
 * source (likely, from 3 reporter calls): ssl\tls_srp.c:392-403
 * name from strings (likely, unique): "srp_verify_server_param" in ssl\tls_srp.c:392-403
 * 367 bytes, 13 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bd777 __chkstk
 *   0x1411bd790 sub_141214c10
 *   0x1411bd7ab sub_141214c10
 *   0x1411bd7bf sub_1404e7ad0
 *   0x1411bd7d3 sub_141214820
 *   0x1411bd7e0 sub_1411f1920
 *   0x1411bd7f8 sub_1411f1a40
 *   0x1411bd80e sub_1411a0480
 *   0x1411bd831 (indirect)
 *   0x1411bd837 sub_1411f1920
 *   0x1411bd84f sub_1411f1a40
 *   0x1411bd865 sub_1411a0480
 *   0x1411bd880 sub_141229f60
 *   0x1411bd88a sub_1411f1920
 *   0x1411bd8a4 sub_1411f1920
 *   0x1411bd8bc sub_1411f1a40
 *   0x1411bd8d2 sub_1411a0480
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b150 "ssl\\tls_srp.c"
 *   0x141f5b1c8 "srp_verify_server_param"
 * interface:
 *   signature: i32@rax srp_verify_server_param(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bd770_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3016];
    uint64_t f0xbc8_64;
    uint8_t _pad_0xbd0[8];
    uint64_t f0xbd8_64;
    uint8_t _pad_0xbe0[16];
    uint64_t f0xbf0_64; /* struct s_141213fa0_1 * */
    uint64_t f0xbf8_64; /* struct s_141213fa0_1 * */
    uint8_t _pad_0xc00[8];
    uint64_t f0xc08_64; /* struct s_1404e7ad0_0 * */
    uint8_t _pad_0xc10[40];
    uint32_t f0xc38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bd770_0) == 3132, "");

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bd770 srp_verify_server_param (367 bytes)
// likely: the result (heuristic)
int32_t srp_verify_server_param(struct s_1411bd770_0 *a1)
{
    uint64_t v1, v2, v3;

    __chkstk();
    if ((int32_t)sub_141214c10(a1->f0xbf8_64, a1->f0xbf0_64) <= -1) {
        if ((int32_t)sub_141214c10(a1->f0xc08_64, a1->f0xbf0_64) <= -1) {
            if ((uint32_t)sub_1404e7ad0(a1->f0xc08_64) == 0) {
                v1 = sub_141214820(a1->f0xbf0_64);
                if ((int32_t)v1 >= (int32_t)a1->f0xc38_32) {
                    v2 = a1->f0xbd8_64;
                    if (v2 != 0) {
                        if ((int32_t)((fn_t)v2)(a1, a1->f0xbc8_64) /* likely */ > 0) {
                            return 1;
                        }
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\tls_srp.c", 403, "srp_verify_server_param");
                        sub_1411a0480(a1, 71, 234, 0);
                        return 0;
                    }
                    if (sub_141229f60(a1->f0xbf8_64, a1->f0xbf0_64) != 0) {
                        return 1;
                    }
                    sub_1411f1920();
                    v3 = 408;
                } else {
                    sub_1411f1920();
                    v3 = 397;
                }
                sub_1411f1a40("ssl\\tls_srp.c", v3, "srp_verify_server_param");
                sub_1411a0480(a1, 71, 241, 0);
                return 0;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\tls_srp.c", 392, "srp_verify_server_param");
    sub_1411a0480(a1, 47, 390, 0);
    return 0;
}
