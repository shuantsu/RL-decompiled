/* tls_handle_alpn @ 0x1411ba470
 * name: tls_handle_alpn (string, likely)
 * source (likely, from 7 reporter calls): ssl\statem\statem_srvr.c:2120-2166
 * name from strings (likely, unique): "tls_handle_alpn" in ssl\statem\statem_srvr.c:2124-2166
 * 668 bytes, 19 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ba47e __chkstk
 *   0x1411ba4dd (indirect)
 *   0x1411ba4fc sub_1411e1720
 *   0x1411ba518 sub_1411edb30
 *   0x1411ba530 sub_1411f1920
 *   0x1411ba548 sub_1411f1a40
 *   0x1411ba55d sub_1411a0480
 *   0x1411ba5a9 memcmp (import)
 *   0x1411ba5d3 sub_1411f1920
 *   0x1411ba5eb sub_1411f1a40
 *   0x1411ba600 sub_1411a0480
 *   0x1411ba62a sub_1411edb30
 *   0x1411ba64d sub_1411f1920
 *   0x1411ba665 sub_1411f1a40
 *   0x1411ba67a sub_1411a0480
 *   0x1411ba6a2 sub_1411f1920
 *   0x1411ba6ba sub_1411f1a40
 *   0x1411ba6cd sub_1411a0480
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ac30 "ssl\\statem\\statem_srvr.c"
 *   0x141f5ade8 "tls_handle_alpn"
 * interface:
 *   signature: i32@rax tls_handle_alpn(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411ba470_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1156];
    uint32_t f0x484_32;
    uint64_t f0x488_64;
    uint64_t f0x490_64;
    uint64_t f0x498_64;
    uint32_t f0x4a0_32;
    uint8_t _pad_0x4a4[44];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[1084];
    uint64_t f0x910_64; /* struct s_1411ba470_32 * */
    uint8_t _pad_0x918[136];
    uint64_t f0x9a0_64; /* pointer */
    uint8_t _pad_0x9a8[388];
    uint32_t f0xb2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ba470_0) == 2864, "");

struct s_1411ba470_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
    uint64_t f0x350_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ba470_32) == 856, "");

// 0x1411ba470 tls_handle_alpn (668 bytes)
// likely: the result (heuristic)
int32_t tls_handle_alpn(struct s_1411ba470_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v5, v7, v8, v9;
    uint32_t v4;
    struct s_1411ba470_32 *v6, *v10;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = (void *)a1->f0x9a0_64;
    shadow_1 = 0;
    shadow_0 = 0;
    v2 = *(uint64_u *)(v1 + 656);
    if (v2 != 0) {
        v3 = a1->f0x498_64;
        if (v3 != 0) {
            v4 = (uint32_t)((fn_t)v2)(a1, &shadow_1, &shadow_0, v3, a1->f0x4a0_32, *(uint64_u *)(v1 + 664)) /* likely */;
            if (v4 == 0) {
                sub_1411e1720();
                v5 = sub_1411edb30(shadow_1, shadow_0, "ssl\\statem\\statem_srvr.c", 2121) /* likely */;
                a1->f0x488_64 = v5;
                if (v5 == 0) {
                    a1->f0x490_64 = 0;
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2124, "tls_handle_alpn");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    return 0;
                }
                v6 = (struct s_1411ba470_32 *)a1->f0x910_64;
                v7 = shadow_0;
                a1->f0x490_64 = v7;
                a1->f0x484_32 = 0;
                v8 = v6->f0x348_64;
                if (v8 != 0 && v7 == v6->f0x350_64) {
                    if ((uint32_t)memcmp(shadow_1, v8, v7) /* likely */ == 0) {
                        return 1;
                    }
                }
                a1->f0xb2c_32 = 0;
                if (a1->f0x4d0_32 != 0) {
                    return 1;
                }
                if (v6->f0x348_64 != 0) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2149, "tls_handle_alpn");
                    sub_1411a0480(a1, 80, 0xc0103, 0);
                    return 0;
                }
                v9 = sub_1411edb30(shadow_1, v7, "ssl\\statem\\statem_srvr.c", 2153) /* likely */;
                *(uint64_u *)(a1->f0x910_64 + 840) = v9;
                v10 = (struct s_1411ba470_32 *)a1->f0x910_64;
                if (v10->f0x348_64 != 0) {
                    v10->f0x350_64 = shadow_0;
                    return 1;
                }
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2156, "tls_handle_alpn");
                sub_1411a0480(a1, 80, 0xc0103, 0);
                return 0;
            }
            if (v4 != 3) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\statem\\statem_srvr.c", 2166, "tls_handle_alpn");
                sub_1411a0480(a1, 120, 235, 0);
                return 0;
            }
        }
    }
    if (*(uint64_u *)(a1->f0x910_64 + 840) == 0) {
        return 1;
    }
    a1->f0xb2c_32 = 0;
    return 1;
}
