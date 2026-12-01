/* X509_STORE_new @ 0x1411e51d0
 * name: X509_STORE_new (string, likely)
 * source (likely, from 4 reporter calls): crypto\x509\x509_lu.c:185-219
 * name from strings (likely, unique): "X509_STORE_new" in crypto\x509\x509_lu.c:185
 * 360 bytes, 15 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e51d7 __chkstk
 *   0x1411e51f0 sub_1411e1a00
 *   0x1411e51fd sub_1411f1920
 *   0x1411e5215 sub_1411f1a40
 *   0x1411e5225 sub_1411f1b40
 *   0x1411e523e sub_1411ec430
 *   0x1411e5259 sub_1411ec470
 *   0x1411e526e sub_1411e5a80
 *   0x1411e5292 sub_1411ed3d0
 *   0x1411e52a2 sub_1411ecba0
 *   0x1411e52b8 sub_1411f1920
 *   0x1411e52cd sub_1411f1a40
 *   0x1411e52de sub_1411f1b40
 *   0x1411e52e7 sub_1411e5650
 *   0x1411e52f0 sub_1411ec2e0
 *   0x1411e52f9 sub_1411ec2e0
 *   0x1411e530e sub_1411e1720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64ae0 "crypto\\x509\\x509_lu.c"
 *   0x141f64b08 "X509_STORE_new"
 * interface:
 *   signature: i64@rax X509_STORE_new()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e51d0_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411ec2e0_0 * */
    uint64_t f0x10_64; /* struct s_1411ec2e0_0 * */
    uint64_t f0x18_64; /* struct s_1411e5650_0 * */
    uint8_t _pad_0x20[112];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[4];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e51d0_16) == 160, "");

struct s_1411e5650_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec2e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411e51d0 X509_STORE_new (360 bytes)
// likely: the result (heuristic)
struct s_1411e51d0_16 *X509_STORE_new(void)
{
    struct s_1411e51d0_16 *v1;
    uint64_t v2, v3, v5;
    struct s_1411e5650_0 *v4;
    uint32_t v6;

    __chkstk();
    v1 = (struct s_1411e51d0_16 *)sub_1411e1a00(160);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x509_lu.c", 185, "X509_STORE_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 11), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v2 = sub_1411ec430(sub_1411e5380);
    v1->f0x8_64 = v2;
    if (v2 != 0) {
        v1->f0x0_32 = 1;
        v3 = sub_1411ec470();
        v1->f0x10_64 = v3;
        if (v3 != 0) {
            v4 = (struct s_1411e5650_0 *)sub_1411e5a80();
            v1->f0x18_64 = (uint64_t)v4;
            if (v4 != NULL) {
                if ((uint32_t)sub_1411ed3d0(4, v1, (void *)v1 + 128) != 0) {
                    v5 = sub_1411ecba0();
                    v1->f0x98_64 = v5;
                    if (v5 != 0) {
                        v1->f0x90_32 = 1;
                        return v1;
                    }
                    v6 = 209;
                } else {
                    v6 = 203;
                }
            } else {
                v6 = 199;
            }
        } else {
            v6 = 194;
        }
    } else {
        v6 = 189;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x509_lu.c", v6, "X509_STORE_new");
    sub_1411f1b40(11, 0xc0100, 0) /* likely */;
    sub_1411e5650(v1->f0x18_64);
    sub_1411ec2e0(v1->f0x8_64);
    sub_1411ec2e0(v1->f0x10_64);
    sub_1411e1720();
    return NULL;
}
