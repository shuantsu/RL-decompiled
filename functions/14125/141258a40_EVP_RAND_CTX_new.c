/* EVP_RAND_CTX_new @ 0x141258a40
 * name: EVP_RAND_CTX_new (string, likely)
 * source (likely, from 6 reporter calls): crypto\evp\evp_rand.c:337-363
 * name from strings (likely, unique): "EVP_RAND_CTX_new" in crypto\evp\evp_rand.c:337-360
 * 432 bytes, 14 blocks, 100 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141258a56 __chkstk
 *   0x141258a6e sub_1411f1920
 *   0x141258a86 sub_1411f1a40
 *   0x141258a96 sub_1411f1b40
 *   0x141258ab9 sub_1411e1a00
 *   0x141258aca sub_1411ecba0
 *   0x141258af9 sub_14071e180
 *   0x141258b07 (indirect)
 *   0x141258b33 sub_1411f1920
 *   0x141258b4b sub_1411f1a40
 *   0x141258b5c sub_1411f1b40
 *   0x141258b65 (indirect)
 *   0x141258b6c sub_1411ecb70
 *   0x141258b81 sub_1411e1720
 *   0x141258b89 sub_1412589b0
 *   0x141258ba0 sub_1411e1720
 *   0x141258ba5 sub_1411f1920
 *   0x141258bbd sub_1411f1a40
 *   0x141258bce sub_1411f1b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8e6f8 "crypto\\evp\\evp_rand.c"
 *   0x141f8e740 "EVP_RAND_CTX_new"
 * interface:
 *   signature: i64@rax EVP_RAND_CTX_new(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141258a40_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141258a40_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141258a40_33 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258a40_1) == 28, "");

struct s_141258a40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14071e180_0 * */
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[20];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258a40_0) == 72, "");

struct s_141258a40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141258a40_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141258a40_1 * */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258a40_32) == 40, "");

struct s_141258a40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141258a40_33) == 56, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

// 0x141258a40 EVP_RAND_CTX_new (432 bytes)
// likely: the result (heuristic)
void *EVP_RAND_CTX_new(struct s_141258a40_0 *a1, struct s_141258a40_1 *a2)
{
    struct s_141258a40_32 *v1;
    uint64_t v2, v3, v4, v5, v6;

    __chkstk();
    if (a1 != NULL) {
        v1 = (struct s_141258a40_32 *)sub_1411e1a00(40);
        if (v1 != NULL) {
            v2 = sub_1411ecba0();
            v1->f0x20_64 = v2;
            if (v2 != 0) {
                if (a2 == NULL) {
                    v3 = 0;
                    v4 = 0;
                } else {
                    a2->f0x18_32 = a2->f0x18_32 + 1;
                    v3 = *(uint64_u *)(a2->f0x0_64 + 48);
                    v4 = a2->f0x8_64;
                }
                v5 = sub_14071e180(a1->f0x0_64);
                v6 = ((fn_t)a1->f0x38_64)(v5, v4, v3) /* likely */;
                v1->f0x8_64 = v6;
                if (v6 == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\evp_rand.c", 360, "EVP_RAND_CTX_new");
                    sub_1411f1b40(6, 0xc0100, 0) /* likely */;
                    ((fn_t)a1->f0x40_64)(v1->f0x8_64) /* likely */;
                    sub_1411ecb70(v1->f0x20_64);
                    sub_1411e1720();
                    sub_1412589b0(a2);
                    return NULL;
                }
                a1->f0x20_32 = a1->f0x20_32 + 1;
                v1->f0x0_64 = (uint64_t)a1;
                v1->f0x10_64 = (uint64_t)a2;
                v1->f0x18_32 = 1;
                return (void *)v1;
            }
        }
        sub_1411e1720();
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\evp_rand.c", 344, "EVP_RAND_CTX_new");
        sub_1411f1b40(6, 0xc0100, 0) /* likely */;
        return NULL;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\evp_rand.c", 337, "EVP_RAND_CTX_new");
    sub_1411f1b40((uint32_t)((uint64_t)a1 + 6), 218, 0) /* likely */;
    return NULL;
}
