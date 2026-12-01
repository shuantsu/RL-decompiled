/* ssl_derive @ 0x1411c2b90
 * name: ssl_derive (string, likely)
 * source (likely, from 5 reporter calls): ssl\s3_lib.c:4795-4834
 * name from strings (likely, unique): "ssl_derive" in ssl\s3_lib.c:4795-4813
 * 549 bytes, 23 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c2ba2 __chkstk
 *   0x1411c2be7 sub_141218e40
 *   0x1411c2bf2 sub_14120b3b0
 *   0x1411c2c05 sub_14120b7a0
 *   0x1411c2c1c EVP_PKEY_derive
 *   0x1411c2c54 sub_1411fb330
 *   0x1411c2c63 sub_14122b6a0
 *   0x1411c2c7a sub_1411e16d0
 *   0x1411c2c87 sub_1411f1920
 *   0x1411c2c9f sub_1411f1a40
 *   0x1411c2cb7 EVP_PKEY_derive
 *   0x1411c2cc0 sub_1411f1920
 *   0x1411c2cdc sub_1411c3650
 *   0x1411c2d02 sub_1411f1920
 *   0x1411c2d1a sub_1411f1a40
 *   0x1411c2d2f sub_1411a0480
 *   0x1411c2d49 sub_1411e1820
 *   0x1411c2d51 sub_141218840
 *   0x1411c2d6f sub_1411f1920
 *   0x1411c2d87 sub_1411f1a40
 *   0x1411c2d9c sub_1411a0480
 * structure: 10 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f59034 "DH"
 *   0x141f5de20 "ssl\\s3_lib.c"
 *   0x141f5de98 "ssl_derive"
 * interface:
 *   signature: i32@rax ssl_derive(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_14120b7c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411fb330_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c2b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1411c2b90_33 * */
    uint8_t _pad_0x10[848];
    uint64_t f0x360_64; /* pointer */
    uint64_t f0x368_64;
    uint8_t _pad_0x370[1584];
    uint64_t f0x9a0_64; /* struct s_1411c2b90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c2b90_0) == 2472, "");

struct s_1411c2b90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c2b90_32) == 1072, "");

struct s_14120b180_0; /* likely: accessed elsewhere (types.h) */

struct s_1411c2b90_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[188];
    uint64_t f0xc0_64; /* struct s_1411c2b90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c2b90_33) == 200, "");

struct s_1411c2b90_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c2b90_34) == 97, "");

// 0x1411c2b90 ssl_derive (549 bytes)
// likely: the result (heuristic)
int32_t ssl_derive(struct s_1411c2b90_0 *a1, struct s_1411fb330_0 *a2, struct s_14120b7c0_1 *a3, uint32_t a4)
{
    struct s_1411c2b90_32 *v1;
    struct s_14120b180_0 *v2;
    uint64_t v3, v5, v7, v10, v11, v12;
    void *v4;
    uint32_t v6;
    struct s_1411c2b90_33 *v8;
    int32_t v9;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = 0;
    if (a2 == NULL || a3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_lib.c", 4795, "ssl_derive");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        return 0;
    }
    v1 = (struct s_1411c2b90_32 *)a1->f0x9a0_64;
    v2 = (struct s_14120b180_0 *)sub_141218e40(v1->f0x0_64, a2, v1->f0x428_64);
    if ((int32_t)sub_14120b3b0(v2) < 1) {
        sub_1411f1920();
        v3 = 4804;
        v4 = NULL;
        sub_1411f1a40("ssl\\s3_lib.c", v3, "ssl_derive");
        v5 = 0xc0103;
        sub_1411a0480(a1, 80, v5, 0);
        v6 = 0;
    } else {
        if ((int32_t)sub_14120b7a0(v2, a3) < 1) {
            sub_1411f1920();
            v7 = 4804;
            v4 = NULL;
        } else if ((int32_t)EVP_PKEY_derive(v2, 0, &shadow_1) < 1) {
            sub_1411f1920();
            v7 = 4804;
            v4 = NULL;
        } else {
            v8 = (struct s_1411c2b90_33 *)a1->f0x8_64;
            if ((*(uint8_t *)(v8->f0xc0_64 + 96) & 8) == 0) {
                v9 = v8->f0x0_32;
                if (v9 >= 772 && v9 != 65536) {
                    if ((uint32_t)sub_1411fb330(a2, "DH") != 0) {
                        sub_14122b6a0(v2, 1);
                    }
                }
            }
            v4 = (void *)sub_1411e16d0(shadow_1);
            if (v4 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("ssl\\s3_lib.c", 4813, "ssl_derive");
                v10 = 0xc0100;
                sub_1411a0480(a1, 80, v10, 0);
                v6 = 0;
                goto L_b20;
            }
            if ((int32_t)EVP_PKEY_derive(v2, v4, &shadow_1) > 0) {
                if (a4 == 0) {
                    v11 = shadow_1;
                    a1->f0x360_64 = (uint64_t)v4;
                    a1->f0x368_64 = v11;
                    v4 = NULL;
                    v6 = 1;
                    goto L_b20;
                }
                v6 = (uint32_t)sub_1411c3650(a1, v4, shadow_1);
                goto L_b20;
            }
            sub_1411f1920();
            v7 = 4818;
        }
        sub_1411f1a40("ssl\\s3_lib.c", v7, "ssl_derive");
        v12 = 0xc0103;
        sub_1411a0480(a1, 80, v12, 0);
        v6 = 0;
    }
L_b20:
    sub_1411e1820(v4, shadow_1, "ssl\\s3_lib.c", 4834) /* likely */;
    sub_141218840(v2);
    return v6;
}
