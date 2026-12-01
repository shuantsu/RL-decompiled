/* BIO_new_ex @ 0x1411e2ea0
 * name: BIO_new_ex (string, likely)
 * source (likely, from 5 reporter calls): crypto\bio\bio_lib.c:99-116
 * name from strings (likely, unique): "BIO_new_ex" in crypto\bio\bio_lib.c:99-105
 * 406 bytes, 13 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e2eab __chkstk
 *   0x1411e2ec4 sub_1411e1a00
 *   0x1411e2ed1 sub_1411f1920
 *   0x1411e2ee7 sub_1411f1a40
 *   0x1411e2ef7 sub_1411f1b40
 *   0x1411e2f33 sub_1411ed3d0
 *   0x1411e2f3c sub_1411ecba0
 *   0x1411e2f4d sub_1411f1920
 *   0x1411e2f65 sub_1411f1a40
 *   0x1411e2f76 sub_1411f1b40
 *   0x1411e2f87 sub_1411ecfc0
 *   0x1411e2f9c sub_1411e1720
 *   0x1411e2fbf (indirect)
 *   0x1411e2fc5 sub_1411f1920
 *   0x1411e2fdd sub_1411f1a40
 *   0x1411e2fee sub_1411f1b40
 *   0x1411e2fff sub_1411ecfc0
 *   0x1411e300b sub_1411ecb70
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64910 "crypto\\bio\\bio_lib.c"
 *   0x141f64928 "BIO_new_ex"
 * interface:
 *   signature: i64@rax BIO_new_ex(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e2ea0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e2ea0_0) == 80, "");

struct s_1411e2ea0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1411e2ea0_0 * */
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[40];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[36];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e2ea0_16) == 136, "");

// 0x1411e2ea0 BIO_new_ex (406 bytes)
// likely: the result (heuristic)
struct s_1411e2ea0_16 *BIO_new_ex(struct s_1411e2ea0_0 *a1)
{
    struct s_1411e2ea0_16 *v1;
    void *v2;
    uint64_t v3, v4;

    __chkstk();
    v1 = (struct s_1411e2ea0_16 *)sub_1411e1a00(136);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\bio\\bio_lib.c", (uint32_t)((uint64_t)v1 + 85), "BIO_new_ex");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 32), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v1->f0x0_64 = 0;
    v2 = (void *)v1 + 112;
    v1->f0x8_64 = (uint64_t)a1;
    v1->f0x2c_32 = 1;
    v1->f0x58_32 = 1;
    if ((uint32_t)sub_1411ed3d0(12, v1, v2) == 0) {
        sub_1411e1720();
        return NULL;
    }
    v3 = sub_1411ecba0();
    v1->f0x80_64 = v3;
    if (v3 != 0) {
        v4 = a1->f0x48_64;
        if (v4 != 0) {
            if ((uint32_t)((fn_t)v4)(v1) /* likely */ == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\bio\\bio_lib.c", 105, "BIO_new_ex");
                sub_1411f1b40(32, 0xc0105, 0) /* likely */;
                sub_1411ecfc0(12, v1, v2);
                sub_1411ecb70(v1->f0x80_64);
                sub_1411e1720();
                return NULL;
            }
        }
        if (a1->f0x48_64 == 0) {
            v1->f0x28_32 = 1;
        }
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\bio\\bio_lib.c", 99, "BIO_new_ex");
    sub_1411f1b40(32, 0xc0100, 0) /* likely */;
    sub_1411ecfc0(12, v1, v2);
    sub_1411e1720();
    return NULL;
}
