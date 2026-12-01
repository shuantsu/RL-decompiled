/* evp_pkey_ctx_ctrl_str_int @ 0x1412194b0
 * name: evp_pkey_ctx_ctrl_str_int (string, likely)
 * source (likely, from 3 reporter calls): crypto\evp\pmeth_lib.c:1370-1613
 * name from strings (likely, unique-among): "evp_pkey_ctx_ctrl_str_int" in crypto\evp\pmeth_lib.c:1370-1380
 * also contains code of (likely, inlined): EVP_PKEY_CTX_md (crypto\evp\pmeth_lib.c:1613, in 2 functions)
 * 396 bytes, 20 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412194c5 __chkstk
 *   0x1412194dd sub_1411f1920
 *   0x1412194f5 sub_1411f1a40
 *   0x141219505 sub_1411f1b40
 *   0x141219512 sub_141219d30
 *   0x141219536 sub_141251f20
 *   0x141219583 sub_1411f9a40
 *   0x1412195a8 sub_141218370
 *   0x1412195c6 sub_1411f1920
 *   0x1412195de sub_1411f1a40
 *   0x1412195ef sub_1411f1b40
 *   0x1412195ff (indirect)
 *   0x141219604 sub_1411f1920
 *   0x14121961c sub_1411f1a40
 *   0x14121962d sub_1411f1b40
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5a29c "digest"
 *   0x141f84708 "crypto\\evp\\pmeth_lib.c"
 *   0x141f84800 "evp_pkey_ctx_ctrl_str_int"
 *   0x141f84850 "EVP_PKEY_CTX_md"
 * interface:
 *   signature: i32@rax evp_pkey_ctx_ctrl_str_int(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_1412194b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412194b0_0) == 128, "");

// 0x1412194b0 evp_pkey_ctx_ctrl_str_int (396 bytes)
// likely: the result (heuristic)
int32_t evp_pkey_ctx_ctrl_str_int(struct s_1412194b0_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6, v7, v8;

    __chkstk();
    if (a1 != NULL) {
        v1 = (uint32_t)sub_141219d30(a1);
        if (v1 < 0) {
            v2 = 0;
            return (uint64_t)v2;
        }
        if (v1 < 2) {
            v3 = (void *)a1->f0x78_64;
            if (v3 != NULL) {
                v4 = *(uint64_u *)(v3 + 200);
                if (v4 != 0) {
                    v5 = 0;
                    for (;;) {
                        if (*(uint8_t *)(a2 + v5) != *(uint8_t *)("digest" + v5)) {
                            v6 = ((fn_t)v4)(a1, a2, a3) /* likely */;
                            break;
                        }
                        if (v5 == 6) {
                            if (a3 != NULL) {
                                v7 = sub_1411f9a40(a3);
                                if (v7 != 0) {
                                    v6 = sub_141218370(a1, 0xffffffff, 2032, 1, 0, v7);
                                    break;
                                }
                            }
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1613, "EVP_PKEY_CTX_md");
                            sub_1411f1b40(6, 152, 0) /* likely */;
                            v2 = 0;
                            return (uint64_t)v2;
                        }
                        v5 = v5 + 1;
                    }
                    v2 = v6;
                    return (uint64_t)v2;
                }
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1380, "evp_pkey_ctx_ctrl_str_int");
            sub_1411f1b40(6, 147, 0) /* likely */;
            return 0xfffffffe;
        }
        if (v1 == 2) {
            v8 = sub_141251f20(a1, a2, a3);
            return v8;
        }
        v2 = 0;
        v8 = v2;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1370, "evp_pkey_ctx_ctrl_str_int");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 6), 147, 0) /* likely */;
        v8 = (uint32_t)((uint64_t)a1 - 2);
    }
    return v8;
}
