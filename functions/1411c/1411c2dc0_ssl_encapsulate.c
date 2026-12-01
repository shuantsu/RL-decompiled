/* ssl_encapsulate @ 0x1411c2dc0
 * name: ssl_encapsulate (string, likely)
 * source (likely, from 7 reporter calls): ssl\s3_lib.c:4900-4945
 * name from strings (likely, unique): "ssl_encapsulate" in ssl\s3_lib.c:4900-4916
 * 564 bytes, 22 blocks, 139 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411c2dd1 __chkstk
 *   0x1411c2df7 sub_1411f1920
 *   0x1411c2e0f sub_1411f1a40
 *   0x1411c2e23 sub_1411a0480
 *   0x1411c2e45 sub_141218e40
 *   0x1411c2e52 sub_14122bc60
 *   0x1411c2e76 EVP_PKEY_encapsulate
 *   0x1411c2ea9 sub_1411e16d0
 *   0x1411c2ec3 sub_1411e16d0
 *   0x1411c2eed EVP_PKEY_encapsulate
 *   0x1411c2ef6 sub_1411f1920
 *   0x1411c2f16 sub_1411c3650
 *   0x1411c2f4b sub_1411f1920
 *   0x1411c2f63 sub_1411f1a40
 *   0x1411c2f70 sub_1411f1920
 *   0x1411c2f88 sub_1411f1a40
 *   0x1411c2f9d sub_1411a0480
 *   0x1411c2fb7 sub_1411e1820
 *   0x1411c2fcc sub_1411e1720
 *   0x1411c2fd4 sub_141218840
 * structure: 9 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5de20 "ssl\\s3_lib.c"
 *   0x141f5deb8 "ssl_encapsulate"
 * interface:
 *   signature: i32@rax ssl_encapsulate(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411c2dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64; /* pointer */
    uint64_t f0x368_64;
    uint8_t _pad_0x370[1584];
    uint64_t f0x9a0_64; /* struct s_1411c2dc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c2dc0_0) == 2472, "");

struct s_14121a190_1; /* likely: accessed elsewhere (types.h) */

struct s_1411c2dc0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c2dc0_32) == 1072, "");

struct s_141218840_0; /* likely: accessed elsewhere (types.h) */

// 0x1411c2dc0 ssl_encapsulate (564 bytes)
// likely: the result (heuristic)
int32_t ssl_encapsulate(struct s_1411c2dc0_0 *a1, struct s_14121a190_1 *a2, void *a3, void *a4, uint32_t a5)
{
    struct s_1411c2dc0_32 *v1;
    struct s_141218840_0 *v2;
    uint64_t v3, v5, v6, v7, v8, v11, v12, v13;
    void *v4;
    uint32_t v9, v14;
    int32_t v10;
    uint64_t local_48;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    shadow_1 = 0;
    local_38 = 0;
    if (a2 != NULL) {
        v1 = (struct s_1411c2dc0_32 *)a1->f0x9a0_64;
        v2 = (struct s_141218840_0 *)sub_141218e40(v1->f0x0_64, a2, v1->f0x428_64);
        if ((int32_t)sub_14122bc60(v2, 0) >= 1) {
            local_48 = (uint64_t)&shadow_1;
            if ((int32_t)EVP_PKEY_encapsulate(v2, 0, &local_38, 0) < 1) {
                sub_1411f1920();
                v3 = 4909;
                v4 = NULL;
            } else {
                v5 = shadow_1;
                if (v5 == 0) {
                    sub_1411f1920();
                    v3 = 4909;
                    v4 = NULL;
                } else if (local_38 == 0) {
                    sub_1411f1920();
                    v3 = 4909;
                    v4 = NULL;
                } else {
                    v4 = (void *)sub_1411e16d0(v5);
                    v6 = sub_1411e16d0(local_38);
                    if (v4 == NULL || v6 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\s3_lib.c", 4916, "ssl_encapsulate");
                        v7 = 0xc0100;
                        goto L_b18;
                    }
                    local_48 = (uint64_t)&shadow_1;
                    if ((int32_t)EVP_PKEY_encapsulate(v2, v6, &local_38, v4) > 0) {
                        if (a5 == 0) {
                            v8 = shadow_1;
                            a1->f0x360_64 = (uint64_t)v4;
                            a1->f0x368_64 = v8;
                            v4 = NULL;
                            v9 = 1;
                        } else {
                            v10 = (uint32_t)sub_1411c3650(a1, v4, shadow_1);
                            if (v10 <= 0) {
                                v9 = v10;
                                goto L_b19;
                            }
                            v9 = v10;
                        }
                        v11 = local_38;
                        *(uint64_u *)a3 = v6;
                        *(uint64_u *)a4 = v11;
                        goto L_b19;
                    }
                    sub_1411f1920();
                    v3 = 4921;
                }
            }
            sub_1411f1a40("ssl\\s3_lib.c", v3, "ssl_encapsulate");
            v12 = 0xc0103;
            sub_1411a0480(a1, 80, v12, 0);
            v9 = 0;
            goto L_b19;
        }
        sub_1411f1920();
        v13 = 4909;
        v4 = NULL;
        sub_1411f1a40("ssl\\s3_lib.c", v13, "ssl_encapsulate");
        v7 = 0xc0103;
    L_b18:
        sub_1411a0480(a1, 80, v7, 0);
        v9 = 0;
    L_b19:
        sub_1411e1820(v4, shadow_1, "ssl\\s3_lib.c", 4944) /* likely */;
        sub_1411e1720();
        sub_141218840(v2);
        v14 = v9;
    } else {
        sub_1411f1920();
        sub_1411f1a40("ssl\\s3_lib.c", 4900, "ssl_encapsulate");
        sub_1411a0480(a1, 80, 0xc0103, 0);
        v14 = 0;
    }
    return v14;
}
