/* srp_generate_client_master_secret @ 0x1411bd340
 * name: srp_generate_client_master_secret (string, likely)
 * source (likely, from 5 reporter calls): ssl\tls_srp.c:352-378
 * name from strings (likely, unique): "srp_generate_client_master_secret" in ssl\tls_srp.c:352-368
 * 692 bytes, 21 blocks, 161 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411bd34c __chkstk
 *   0x1411bd38c sub_141229eb0
 *   0x1411bd3c4 sub_141229bc0
 *   0x1411bd3ef (indirect)
 *   0x1411bd3f9 sub_1411f1920
 *   0x1411bd411 sub_1411f1a40
 *   0x1411bd448 sub_141229be0
 *   0x1411bd49d sub_141229850
 *   0x1411bd4b1 sub_141214820
 *   0x1411bd4d5 sub_1411e16d0
 *   0x1411bd4e2 sub_1411f1920
 *   0x1411bd4fa sub_1411f1a40
 *   0x1411bd50f sub_1411a0480
 *   0x1411bd522 sub_141213d20
 *   0x1411bd536 sub_1411c3100
 *   0x1411bd540 sub_1411f1920
 *   0x1411bd54c sub_1411f1920
 *   0x1411bd564 sub_1411f1a40
 *   0x1411bd579 sub_1411a0480
 *   0x1411bd581 sub_141213f20
 *   0x1411bd589 sub_141213f20
 *   0x1411bd5d9 sub_1411e1820
 *   0x1411bd5e1 sub_141213f20
 * structure: 11 ifs, 0 switches, 1 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5b150 "ssl\\tls_srp.c"
 *   0x141f5b1a0 "srp_generate_client_master_secret"
 * interface:
 *   signature: i32@rax srp_generate_client_master_secret(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbp, r9, r10, r11, r13, r14, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140590350_0 (likely: the first parameter of 431 functions, structs.tsv)
 */
struct s_1411bd340_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2464];
    uint64_t f0x9a0_64; /* struct s_1411bd340_32 * */
    uint8_t _pad_0x9a8[544];
    uint64_t f0xbc8_64;
    uint8_t _pad_0xbd0[16];
    uint64_t f0xbe0_64;
    uint64_t f0xbe8_64; /* pointer */
    uint64_t f0xbf0_64; /* struct s_141214390_0 * */
    uint64_t f0xbf8_64; /* struct s_141214c10_0 * */
    uint64_t f0xc00_64; /* struct s_141213d20_0 * */
    uint64_t f0xc08_64; /* struct s_141214c10_0 * */
    uint64_t f0xc10_64; /* struct s_141214c10_0 * */
    uint64_t f0xc18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bd340_0) == 3104, "");

struct s_141214390_0; /* likely: accessed elsewhere (types.h) */

struct s_141214c10_0; /* likely: accessed elsewhere (types.h) */

struct s_1411bd340_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1056];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411bd340_32) == 1072, "");

struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

struct s_141213d20_0; /* likely: accessed elsewhere (types.h) */

// 0x1411bd340 srp_generate_client_master_secret (692 bytes)
// likely: the result (heuristic)
int32_t srp_generate_client_master_secret(struct s_1411bd340_0 *a1)
{
    struct s_141213f20_0 *v1;
    uint64_t v2, v6, v9, v10, v11, v14, v16;
    struct s_141213d20_0 *v3;
    struct s_141213f20_0 *v4;
    void *v5, *v15, *v18;
    uint32_t v7, v17;
    struct s_1411bd340_32 *v8, *v12, *v13;

    __chkstk();
    if ((uint32_t)sub_141229eb0(a1->f0xc08_64, a1->f0xbf0_64) == 0) {
        v1 = NULL;
        sub_1411f1920();
        v2 = 346;
        v3 = NULL;
        v4 = NULL;
        v5 = NULL;
        sub_1411f1a40("ssl\\tls_srp.c", v2, "srp_generate_client_master_secret");
        v6 = 0xc0103;
        sub_1411a0480(a1, 80, v6, 0);
        v7 = 0xffffffff;
    } else {
        v8 = (struct s_1411bd340_32 *)a1->f0x9a0_64;
        v1 = (struct s_141213f20_0 *)sub_141229bc0(a1->f0xc10_64, a1->f0xc08_64, a1->f0xbf0_64, v8->f0x0_64, v8->f0x428_64);
        if (v1 == NULL) {
            sub_1411f1920();
            v9 = 346;
            v3 = NULL;
            v4 = NULL;
            v5 = NULL;
        } else {
            v10 = a1->f0xbe0_64;
            if (v10 == 0) {
                sub_1411f1920();
                v9 = 346;
                v3 = NULL;
                v4 = NULL;
                v5 = NULL;
            } else {
                v5 = (void *)((fn_t)v10)(a1, a1->f0xbc8_64) /* likely */;
                if (v5 == NULL) {
                    sub_1411f1920();
                    sub_1411f1a40("ssl\\tls_srp.c", 352, "srp_generate_client_master_secret");
                    v11 = 234;
                    v3 = NULL;
                    v4 = NULL;
                    sub_1411a0480(a1, 80, v11, 0);
                    v7 = 0xffffffff;
                    goto L_b14;
                }
                v12 = (struct s_1411bd340_32 *)a1->f0x9a0_64;
                v4 = (struct s_141213f20_0 *)sub_141229be0(a1->f0xc00_64, a1->f0xbe8_64, v5, v12->f0x0_64, v12->f0x428_64);
                if (v4 == NULL) {
                    v3 = NULL;
                } else {
                    v13 = (struct s_1411bd340_32 *)a1->f0x9a0_64;
                    v3 = (struct s_141213d20_0 *)sub_141229850(a1->f0xbf0_64, a1->f0xc08_64, a1->f0xbf8_64, v4, a1->f0xc18_64, v1, v13->f0x0_64, v13->f0x428_64);
                    if (v3 != NULL) {
                        v14 = (int32_t)((uint32_t)sub_141214820(v3) + 7) / 8;
                        v15 = (void *)sub_1411e16d0(v14);
                        if (v15 != NULL) {
                            sub_141213d20(v3, v15);
                            v7 = (uint32_t)sub_1411c3100(a1, v15, v14, 1);
                            goto L_b14;
                        }
                        sub_1411f1920();
                        sub_1411f1a40("ssl\\tls_srp.c", 368, "srp_generate_client_master_secret");
                        sub_1411a0480(a1, (uint32_t)((uint64_t)v15 + 80), 0xc0100, 0);
                        v7 = 0xffffffff;
                        goto L_b14;
                    }
                }
                sub_1411f1920();
                v9 = 362;
            }
        }
        sub_1411f1a40("ssl\\tls_srp.c", v9, "srp_generate_client_master_secret");
        v16 = 0xc0103;
        sub_1411a0480(a1, 80, v16, 0);
        v7 = 0xffffffff;
    }
L_b14:
    sub_141213f20(v3);
    sub_141213f20(v4);
    if (v5 == NULL) {
        sub_141213f20(v1);
        return v7;
    }
    v17 = 0;
    v18 = v5;
    while (*(uint8_t *)v18 != 0) {
        if (v17 > 0x7fffffff) break;
        v18 = v18 + 1;
        v17 = v17 + 1;
    }
    sub_1411e1820(v5, v17 & 0x7fffffff, "ssl\\tls_srp.c", 378) /* likely */;
    sub_141213f20(v1);
    return v7;
}
