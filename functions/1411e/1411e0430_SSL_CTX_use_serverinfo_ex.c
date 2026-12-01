/* SSL_CTX_use_serverinfo_ex @ 0x1411e0430
 * name: SSL_CTX_use_serverinfo_ex (string, likely)
 * source (likely, from 5 reporter calls): ssl\ssl_rsa.c:713-728
 * name from strings (likely, unique): "SSL_CTX_use_serverinfo_ex" in ssl\ssl_rsa.c:713-728
 * 416 bytes, 16 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e0445 __chkstk
 *   0x1411e047e sub_1411e0d10
 *   0x1411e0487 sub_1411f1920
 *   0x1411e049f sub_1411f1a40
 *   0x1411e04bd sub_1411f1920
 *   0x1411e04d5 sub_1411f1a40
 *   0x1411e04f8 sub_1411e1760
 *   0x1411e0505 sub_1411f1920
 *   0x1411e051d sub_1411f1a40
 *   0x1411e054e memcpy (import)
 *   0x1411e056c sub_1411e0d10
 *   0x1411e0575 sub_1411f1920
 *   0x1411e058b sub_1411f1920
 *   0x1411e05a3 sub_1411f1a40
 *   0x1411e05b4 sub_1411f1b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64768 "ssl\\ssl_rsa.c"
 *   0x141f64838 "SSL_CTX_use_serverinfo_ex"
 * interface:
 *   signature: i32@rax SSL_CTX_use_serverinfo_ex(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14119f810_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1411e0430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e0430_0) == 344, "");

struct s_1411e0430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e0430_32) == 40, "");

// 0x1411e0430 SSL_CTX_use_serverinfo_ex (416 bytes)
// likely: the result (heuristic)
int32_t SSL_CTX_use_serverinfo_ex(struct s_1411e0430_0 *a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    struct s_1411e0430_32 *v2;

    __chkstk();
    if (a1 == NULL || a3 == NULL || a4 == 0) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_rsa.c", 713, "SSL_CTX_use_serverinfo_ex");
        v1 = 0xc0102;
    } else {
        if ((uint32_t)sub_1411e0d10(a2, a3, a4, 0) != 0) {
            v2 = *(ptr_u *)a1->f0x150_64;
            if (v2 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_rsa.c", 722, "SSL_CTX_use_serverinfo_ex");
                v1 = 0xc0103;
                sub_1411f1b40(20, v1, 0) /* likely */;
                return 0;
            }
            v3 = sub_1411e1760(v2->f0x18_64, a4, "ssl\\ssl_rsa.c", 726) /* likely */;
            if (v3 == 0) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\ssl_rsa.c", 728, "SSL_CTX_use_serverinfo_ex");
                v1 = 0xc0100;
                sub_1411f1b40(20, v1, 0) /* likely */;
                return 0;
            }
            *(uint64_u *)(*(uint64_u *)a1->f0x150_64 + 24) = v3;
            memcpy(*(uint64_u *)(*(uint64_u *)a1->f0x150_64 + 24), a3, a4) /* likely */;
            *(uint64_u *)(*(uint64_u *)a1->f0x150_64 + 32) = a4;
            if ((uint32_t)sub_1411e0d10(a2, a3, a4, a1) != 0) {
                return 1;
            }
            sub_1411f1920();
            v4 = 741;
        } else {
            sub_1411f1920();
            v4 = 718;
        }
        sub_1411f1a40("ssl\\ssl_rsa.c", v4, "SSL_CTX_use_serverinfo_ex");
        v1 = 388;
    }
    sub_1411f1b40(20, v1, 0) /* likely */;
    return 0;
}
