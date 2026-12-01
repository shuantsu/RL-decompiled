/* evp_pkey_ctx_store_cached_data @ 0x141219dc0
 * name: evp_pkey_ctx_store_cached_data (string, likely)
 * source (likely, from 10 reporter calls): crypto\evp\pmeth_lib.c:1450-1498
 * name from strings (likely, unique): "evp_pkey_ctx_store_cached_data" in crypto\evp\pmeth_lib.c:1450-1498
 * 749 bytes, 26 blocks, 172 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141219dd5 __chkstk
 *   0x141219df0 sub_141219240
 *   0x141219dfa sub_1411f1920
 *   0x141219e12 sub_1411f1a40
 *   0x141219e23 sub_1411f1b40
 *   0x141219e43 sub_141219d30
 *   0x141219e69 sub_1411f1920
 *   0x141219e81 sub_1411f1a40
 *   0x141219e92 sub_1411f1b40
 *   0x141219ea3 sub_1411fc750
 *   0x141219eaf sub_141217a40
 *   0x141219ebc sub_1411f1920
 *   0x141219ed4 sub_1411f1a40
 *   0x141219ee5 sub_1411f1b40
 *   0x141219efd sub_1411f1920
 *   0x141219f15 sub_1411f1a40
 *   0x141219f26 sub_1411f1b40
 *   0x141219f36 sub_1411fbae0
 *   0x141219f40 sub_1411fbae0
 *   0x141219f49 sub_1411f1920
 *   0x141219f61 sub_1411f1a40
 *   0x141219f72 sub_1411f1b40
 *   0x141219f8a sub_1411f1920
 *   0x141219fa2 sub_1411f1a40
 *   0x141219fb3 sub_1411f1b40
 *   0x141219fcd sub_141219640
 *   0x141219fe7 sub_1411edbf0
 *   0x141219ff5 sub_1411f1920
 *   0x14121a00d sub_1411f1a40
 *   0x14121a01e sub_1411f1b40
 *   0x14121a046 sub_1411edb30
 *   0x14121a054 sub_1411f1920
 *   0x14121a06c sub_1411f1a40
 *   0x14121a07d sub_1411f1b40
 * structure: 14 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84708 "crypto\\evp\\pmeth_lib.c"
 *   0x141f84830 "evp_pkey_ctx_store_cached_data"
 * interface:
 *   signature: i32@rax evp_pkey_ctx_store_cached_data(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_141219dc0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_141217a40_0 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[36];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141219dc0_0) == 128, "");

struct s_141217a40_0; /* likely: accessed elsewhere (types.h) */

// 0x141219dc0 evp_pkey_ctx_store_cached_data (749 bytes)
// likely: the result (heuristic)
int32_t evp_pkey_ctx_store_cached_data(struct s_141219dc0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v6, v8, v9;
    void *v3, *v5, *v7;
    int32_t v4;

    v1 = a6;
    v2 = a7;
    v3 = (void *)a5;
    __chkstk();
    if ((uint32_t)sub_141219240(a4, v3) == 15) {
        if (a2 != -1) {
            v4 = (uint32_t)sub_141219d30(a1);
            if (v4 >= 0) {
                if (v4 < 2) {
                    v5 = (void *)a1->f0x78_64;
                    if (v5 == NULL) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1470, "evp_pkey_ctx_store_cached_data");
                        sub_1411f1b40((uint32_t)((uint64_t)v5 + 6), 147, 0) /* likely */;
                        return (uint64_t)v5 - 2;
                    }
                    v6 = sub_1411fbae0(a2);
                    if ((uint32_t)sub_1411fbae0(*(uint32_u *)v5) != (uint32_t)v6) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1474, "evp_pkey_ctx_store_cached_data");
                        sub_1411f1b40(6, 148, 0) /* likely */;
                        return 0xffffffff;
                    }
                } else if (v4 == 2) {
                    if (a1->f0x20_64 == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1458, "evp_pkey_ctx_store_cached_data");
                        sub_1411f1b40(6, 147, 0) /* likely */;
                        return 0xfffffffe;
                    }
                    v7 = (void *)sub_1411fc750(a2);
                    if ((uint32_t)sub_141217a40(a1->f0x20_64, v7) == 0) {
                        sub_1411f1920();
                        sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1463, "evp_pkey_ctx_store_cached_data");
                        sub_1411f1b40(6, 148, 0) /* likely */;
                        return 0xffffffff;
                    }
                }
            }
        }
        if (a3 != -1 && (a1->f0x0_32 & a3) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1481, "evp_pkey_ctx_store_cached_data");
            sub_1411f1b40(6, 148, 0) /* likely */;
            return 0xffffffff;
        }
        sub_141219640(a1, 15, v3);
        if (v3 != NULL) {
            v8 = sub_1411edbf0(v3, "crypto\\evp\\pmeth_lib.c", 1489) /* likely */;
            a1->f0x38_64 = v8;
            if (v8 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1491, "evp_pkey_ctx_store_cached_data");
                sub_1411f1b40(6, 0xc0100, 0) /* likely */;
                return 0;
            }
        }
        if (v2 != 0) {
            v9 = sub_1411edb30(v1, v2, "crypto\\evp\\pmeth_lib.c", 1496) /* likely */;
            a1->f0x40_64 = v9;
            if (v9 == 0) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1498, "evp_pkey_ctx_store_cached_data");
                sub_1411f1b40(6, 0xc0100, 0) /* likely */;
                return 0;
            }
        }
        a1->f0x50_32 = a1->f0x50_32 | 1;
        a1->f0x48_64 = v2;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1450, "evp_pkey_ctx_store_cached_data");
    sub_1411f1b40(6, 147, 0) /* likely */;
    return 0xfffffffe;
}
