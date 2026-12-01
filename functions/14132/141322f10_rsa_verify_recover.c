/* rsa_verify_recover @ 0x141322f10
 * name: rsa_verify_recover (string, likely)
 * source (likely, from 5 reporter calls): providers\implementations\signature\rsa_sig.c:700-737
 * name from strings (likely, unique): "rsa_verify_recover" in providers\implementations\signature\rsa_sig.c:700-737
 * 714 bytes, 29 blocks, 165 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141322f29 __chkstk
 *   0x141322f3d sub_14028edf0
 *   0x141322f53 sub_1412b6d90
 *   0x141322f82 sub_1411f1920
 *   0x141322f9a sub_1411f1a40
 *   0x141322fb0 sub_141324d10
 *   0x141322fdb sub_1412b6a90
 *   0x141322fe7 sub_1411f1920
 *   0x141322fff sub_1411f1a40
 *   0x141323011 sub_1411f1b40
 *   0x141323039 sub_1412c2720
 *   0x14132304d sub_1411f1920
 *   0x141323065 sub_1411f1a40
 *   0x141323075 sub_1411f3b90
 *   0x14132307e sub_1411f1920
 *   0x141323096 sub_1411f1a40
 *   0x14132309f sub_1411f3b90
 *   0x1413230ba sub_1411f1b40
 *   0x1413230d8 sub_1411f1920
 *   0x1413230f0 sub_1411f1a40
 *   0x14132310b sub_1411f1b40
 *   0x14132311b memcpy (import)
 *   0x141323168 ossl_rsa_verify
 *   0x141323171 sub_1411f1920
 *   0x1413231b5 sub_1412b6a90
 *   0x1413231c4 sub_1411f1920
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff3980 "providers\\implementations\\signature\\rsa_sig.c"
 *   0x141ff3cc0 "rsa_verify_recover"
 *   0x141ff3cd8 "Should be %d, but got %d"
 *   0x141ff3cf8 "buffer size is %d, should be %d"
 *   0x141ff3d18 "Only X.931 or PKCS#1 v1.5 padding allowed"
 * interface:
 *   signature: i32@rax rsa_verify_recover(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141322790_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_1412c12f0_3; /* likely: accessed elsewhere (types.h) */

struct s_141322f10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412b6a90_3 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_1411f3b90_0 * */
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[52];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[76];
    uint64_t f0xb8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141322f10_0) == 192, "");

struct s_1412b6a90_3; /* likely: accessed elsewhere (types.h) */

struct s_1411f3b90_0; /* likely: accessed elsewhere (types.h) */

// 0x141322f10 rsa_verify_recover (714 bytes)
// likely: the result (heuristic)
int32_t rsa_verify_recover(struct s_141322f10_0 *a1, struct s_1412c12f0_3 *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1;
    struct s_1412b6a90_3 *v2, *v10;
    uint64_t v3, v6, v8, v9, v11, v12, v13, v16;
    int32_t v4, v5, v14, v15;
    void *v7, *v17;
    uint32_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    if (a2 == NULL) {
        *(uint64_u *)a3 = (int32_t)sub_1412b6d90(a1->f0x10_64);
        return (uint64_t)a2 + 1;
    }
    v1 = a1->f0x68_32;
    if (a1->f0x20_64 == 0) {
        v2 = (struct s_1412b6a90_3 *)a1->f0x10_64;
        v3 = a5;
        local_38 = v1;
        v4 = (uint32_t)sub_1412b6a90((uint32_t)a6, v3, a2, v2);
        if (v4 > -1) {
            v5 = v4;
            *(uint64_u *)a3 = v5;
            return 1;
        }
        sub_1411f1920();
        v6 = 745;
        v7 = (void *)"rsa_verify_recover";
    } else if (v1 == 1) {
        if ((int32_t)ossl_rsa_verify(a1->f0x30_32, 0, 0, a2, &shadow_0, a5, a6, a1->f0x10_64) > 0) {
            *(uint64_u *)a3 = (int32_t)shadow_0;
            return 1;
        }
        sub_1411f1920();
        v6 = 729;
        v7 = (void *)"rsa_verify_recover";
    } else {
        if (v1 != 5) {
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 737, "rsa_verify_recover");
            v8 = 168;
            v9 = (uint64_t)"Only X.931 or PKCS#1 v1.5 padding allowed";
            sub_1411f1b40(57, v8, v9) /* likely */;
            return 0;
        }
        if ((uint32_t)sub_141324d10(a1) == 0) {
            return 0;
        }
        v10 = (struct s_1412b6a90_3 *)a1->f0x10_64;
        v11 = a1->f0xb8_64;
        v12 = a5;
        v13 = (uint32_t)a6;
        local_38 = 5;
        v14 = (uint32_t)sub_1412b6a90(v13, v12, v11, v10);
        if (v14 > 0) {
            v15 = v14 - 1;
            v16 = sub_1412c2720(a1->f0x30_32);
            if (*(uint8_t *)(a1->f0xb8_64 + v15) != (uint32_t)v16) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 700, "rsa_verify_recover");
                v8 = 173;
                v9 = 0;
                sub_1411f1b40(57, v8, v9) /* likely */;
                return 0;
            }
            if ((uint32_t)v15 != (uint32_t)sub_1411f3b90(a1->f0x20_64)) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 704, "rsa_verify_recover");
                sub_1411f1b40(57, 166, "Should be %d, but got %d", (uint32_t)sub_1411f3b90(a1->f0x20_64), v15) /* likely */;
                return 0;
            }
            *(uint64_u *)a3 = v15;
            v17 = (void *)a1->f0xb8_64;
            if (a2 == v17) {
                v5 = v15;
                *(uint64_u *)a3 = v5;
                return 1;
            }
            if (a4 >= (uint64_t)v15) {
                memcpy(a2, v17, (int64_t)v15) /* likely */;
                v5 = v15;
                *(uint64_u *)a3 = v5;
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", 713, "rsa_verify_recover");
            sub_1411f1b40(57, 106, "buffer size is %d, should be %d", a4, v15) /* likely */;
            return 0;
        }
        sub_1411f1920();
        v6 = 695;
        v7 = (void *)"rsa_verify_recover";
    }
    sub_1411f1a40("providers\\implementations\\signature\\rsa_sig.c", v6, v7);
    v8 = 0x80004;
    v9 = 0;
    sub_1411f1b40(57, v8, v9) /* likely */;
    return 0;
}
