/* evp_pkey_ctx_ctrl_int @ 0x1412192f0
 * name: evp_pkey_ctx_ctrl_int (string, likely)
 * source (likely, from 4 reporter calls): crypto\evp\pmeth_lib.c:1298-1323
 * name from strings (likely, unique): "evp_pkey_ctx_ctrl_int" in crypto\evp\pmeth_lib.c:1298-1323
 * 440 bytes, 21 blocks, 111 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141219309 __chkstk
 *   0x14121933a sub_1411f1920
 *   0x141219352 sub_1411f1a40
 *   0x141219363 sub_1411f1b40
 *   0x14121937d sub_1411f1920
 *   0x141219395 sub_1411f1a40
 *   0x1412193a6 sub_1411f1b40
 *   0x1412193b5 sub_141219d30
 *   0x1412193ed sub_1412520d0
 *   0x141219422 (indirect)
 *   0x14121942b sub_1411f1920
 *   0x141219443 sub_1411f1a40
 *   0x141219453 sub_1411f1b40
 *   0x141219473 sub_1411f1920
 *   0x14121948b sub_1411f1a40
 *   0x14121949c sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84708 "crypto\\evp\\pmeth_lib.c"
 *   0x141f847d0 "evp_pkey_ctx_ctrl_int"
 * interface:
 *   signature: i64@rax evp_pkey_ctx_ctrl_int(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30)  [parameters likely, at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_1412192f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[116];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412192f0_0) == 128, "");

// 0x1412192f0 evp_pkey_ctx_ctrl_int (440 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t evp_pkey_ctx_ctrl_int(struct s_1412192f0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v5, v7, v9;
    uint64_t v2, v8, v10;
    void *v3;
    bool v4;
    int32_t v6;

    v1 = a5;
    v2 = a6;
    __chkstk();
    v3 = (void *)a1->f0x78_64;
    v4 = v3 == NULL;
    if (v4 || *(uint64_u *)(v3 + 248) == 0) {
        v5 = a1->f0x0_32;
        if (v5 == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1298, "evp_pkey_ctx_ctrl_int");
            sub_1411f1b40(6, 149, 0) /* likely */;
            return 0xffffffff;
        }
        if (a3 != -1 && (a3 & v5) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1303, "evp_pkey_ctx_ctrl_int");
            sub_1411f1b40(6, 148, 0) /* likely */;
            return 0xffffffff;
        }
    }
    v6 = (uint32_t)sub_141219d30(a1);
    if (v6 < 0) {
        v7 = 0;
        return v7;
    }
    if (v6 < 2) {
        if (!v4) {
            v8 = *(uint64_u *)(v3 + 192);
            if (v8 != 0) {
                if (a2 != -1 && *(uint32_u *)v3 != a2) {
                    return 0xffffffff;
                }
                v9 = (uint32_t)((fn_t)v8)(a1, a4, v1, v2) /* likely */;
                if (v9 != -2) {
                    v7 = v9;
                    return v7;
                }
                sub_1411f1920();
                sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1323, "evp_pkey_ctx_ctrl_int");
                sub_1411f1b40(v9 + 8, 147, 0) /* likely */;
                v7 = v9;
                return v7;
            }
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\pmeth_lib.c", 1314, "evp_pkey_ctx_ctrl_int");
        sub_1411f1b40(6, 147, 0) /* likely */;
        return 0xfffffffe;
    }
    if (v6 == 2) {
        v10 = sub_1412520d0(a1, a2, a3, a4, v1, v2) /* likely */;
        return v10;
    }
    v7 = 0;
    return v7;
}
