/* ossl_ec_key_new_method_int @ 0x14127ccb0
 * name: ossl_ec_key_new_method_int (string, likely)
 * source (likely, from 6 reporter calls): crypto\ec\ec_kmeth.c:93-137
 * name from strings (likely, unique): "ossl_ec_key_new_method_int" in crypto\ec\ec_kmeth.c:137
 * 484 bytes, 25 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127ccc5 __chkstk
 *   0x14127cce4 sub_1411e1a00
 *   0x14127ccf1 sub_1411f1920
 *   0x14127cd07 sub_1411f1a40
 *   0x14127cd17 sub_1411f1b40
 *   0x14127cd37 sub_1411edbf0
 *   0x14127cd45 sub_1411f1920
 *   0x14127cd5d sub_1411f1a40
 *   0x14127cd6e sub_1411f1b40
 *   0x14127cd76 sub_1412270e0
 *   0x14127cd99 sub_1411ecba0
 *   0x14127cda7 sub_1411f1920
 *   0x14127cdcc ENGINE_init
 *   0x14127cdd5 sub_1411f1920
 *   0x14127cded sub_1411f1a40
 *   0x14127cdfc sub_1412927c0
 *   0x14127ce10 sub_1403cd120
 *   0x14127ce1d sub_1411f1920
 *   0x14127ce43 sub_1411ed3d0
 *   0x14127ce5f (indirect)
 *   0x14127ce65 sub_1411f1920
 *   0x14127ce7d sub_1411f1a40
 * structure: 11 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c700 "crypto\\ec\\ec_kmeth.c"
 *   0x141f9c718 "ossl_ec_key_new_method_int"
 * globals:
 *   0x14239e100 g_14239e100 read 8
 * interface:
 *   signature: i64@rax ossl_ec_key_new_method_int(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403cd120_0; /* likely: accessed elsewhere (types.h) */

struct s_14127ccb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1403cd120_0 * */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[32];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127ccb0_32) == 104, "");

// 0x14127ccb0 ossl_ec_key_new_method_int (484 bytes)
// likely: the result (heuristic)
void *ossl_ec_key_new_method_int(uint64_t a1, void *a2, struct s_1403cd120_0 *a3)
{
    struct s_14127ccb0_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16;
    void *v4, *v8;

    __chkstk();
    v1 = (struct s_14127ccb0_32 *)sub_1411e1a00(112);
    if (v1 != NULL) {
        v1->f0x58_64 = a1;
        if (a2 != NULL) {
            v2 = sub_1411edbf0(a2, "crypto\\ec\\ec_kmeth.c", 93) /* likely */;
            v1->f0x60_64 = v2;
            if (v2 == 0) {
                sub_1411f1920();
                v3 = 95;
                v4 = (void *)"ossl_ec_key_new_method_int";
                sub_1411f1a40("crypto\\ec\\ec_kmeth.c", v3, v4);
                v5 = 0xc0100;
                sub_1411f1b40(16, v5, 0) /* likely */;
                sub_1412270e0(v1);
                return NULL;
            }
        }
        v1->f0x38_32 = 1;
        v6 = sub_1411ecba0();
        v1->f0x50_64 = v6;
        if (v6 == 0) {
            sub_1411f1920();
            v7 = 103;
            v8 = (void *)"ossl_ec_key_new_method_int";
            sub_1411f1a40("crypto\\ec\\ec_kmeth.c", v7, v8);
            v9 = 0xc0100;
            sub_1411f1b40(16, v9, 0) /* likely */;
            sub_1412270e0(v1);
            return NULL;
        }
        v1->f0x0_64 = *(uint64_u *)&g_14239e100;
        if (a3 == NULL) {
            a3 = (struct s_1403cd120_0 *)sub_1412927c0();
        } else if ((uint32_t)ENGINE_init(a3) == 0) {
            sub_1411f1920();
            v10 = 111;
            sub_1411f1a40("crypto\\ec\\ec_kmeth.c", v10, "ossl_ec_key_new_method_int");
            v11 = 0x80026;
            sub_1411f1b40(16, v11, 0) /* likely */;
            sub_1412270e0(v1);
            return NULL;
        }
        v1->f0x8_64 = (uint64_t)a3;
        if (a3 != NULL) {
            v12 = sub_1403cd120(a3);
            v1->f0x0_64 = v12;
            if (v12 == 0) {
                sub_1411f1920();
                v13 = 120;
                sub_1411f1a40("crypto\\ec\\ec_kmeth.c", v13, "ossl_ec_key_new_method_int");
                v14 = 0x80026;
                sub_1411f1b40(16, v14, 0) /* likely */;
                sub_1412270e0(v1);
                return NULL;
            }
        }
        v1->f0x10_32 = 1;
        v1->f0x34_32 = 4;
        if ((uint32_t)sub_1411ed3d0(8, v1, (void *)v1 + 64) == 0) {
            sub_1412270e0(v1);
            return NULL;
        }
        v15 = *(uint64_u *)(v1->f0x0_64 + 16);
        if (v15 != 0) {
            if ((uint32_t)((fn_t)v15)(v1) /* likely */ == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_kmeth.c", 137, "ossl_ec_key_new_method_int");
                v16 = 0xc0105;
                sub_1411f1b40(16, v16, 0) /* likely */;
                sub_1412270e0(v1);
                return NULL;
            }
        }
        return (void *)v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_kmeth.c", (uint32_t)((uint64_t)v1 + 87), "ossl_ec_key_new_method_int");
    sub_1411f1b40((uint32_t)(uint64_t)&v1->f0x10_32, 0xc0100, 0) /* likely */;
    return NULL;
}
