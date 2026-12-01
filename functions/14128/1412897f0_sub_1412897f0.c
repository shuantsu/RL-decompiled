/* sub_1412897f0 @ 0x1412897f0
 * source (likely, from 1 reporter call): crypto\evp\e_aes.c:2414
 * contains code of (likely; no name: none is this function's alone): aes_init_key (crypto\evp\e_aes.c:2414)
 * 502 bytes, 19 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128980b __chkstk
 *   0x14128981c sub_140278d80
 *   0x141289827 sub_1411f30a0
 *   0x14128982f sub_1411f3530
 *   0x141289862 sub_1411f31e0
 *   0x141289872 sub_14004ee50
 *   0x141289894 sub_1411f31e0
 *   0x1412898a8 sub_140051990
 *   0x1412898d0 sub_14004ee50
 *   0x14128990e sub_1411f31e0
 *   0x14128991e sub_14004eb70
 *   0x14128993d sub_1411f31e0
 *   0x141289951 sub_1400518b0
 *   0x141289966 sub_14004eb70
 *   0x141289994 sub_1411f1920
 *   0x1412899ac sub_1411f1a40
 *   0x1412899bd sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa5a28 "crypto\\evp\\e_aes.c"
 *   0x141fa5a58 "aes_init_key"
 * globals:
 *   0x14255ce34 g_14255ce34 read 4
 * interface:
 *   signature: i32@rax sub_1412897f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1412897f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* pointer */
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412897f0_32) == 264, "");

struct s_1411f3530_0; /* likely: accessed elsewhere (types.h) */

// 0x1412897f0 sub_1412897f0 (502 bytes)
// likely: the result (heuristic)
int32_t sub_1412897f0(struct s_140278d80_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_1412897f0_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8, v10, v11, v12, v13;
    bool v3, v9;
    uint32_t v14;

    __chkstk();
    v1 = (struct s_1412897f0_32 *)sub_140278d80(a1);
    v2 = sub_1411f3530(sub_1411f30a0(a1));
    if ((uint32_t)(v2 - 1) <= 1) {
        if (a4 == 0) {
            v3 = (*(uint32_u *)&g_14255ce34 & 0x200) == 0;
            if (!v3 && (uint32_t)v2 == 2) {
                v4 = sub_14004ee50(a2, (uint32_t)sub_1411f31e0(a1) << 3, v1);
                v1->f0xf8_64 = (uint64_t)sub_14004ea90;
                v5 = (uint64_t)sub_140053520;
                goto L_b15;
            }
            v6 = (uint32_t)sub_1411f31e0(a1) << 3;
            if (v3) {
                v4 = sub_14004ee50(a2, v6, v1, /*out rdi*/ &v7);
                v1->f0xf8_64 = (uint64_t)sub_14004ea90;
                v5 = (uint32_t)v7 == 2 ? (uint64_t)sub_14004f090 : 0;
                goto L_b15;
            }
            v4 = sub_140051990(a2, v6, v1, /*out rdi*/ &v8);
            v1->f0xf8_64 = (uint64_t)sub_140051b50;
            v5 = (uint32_t)v8 == 2 ? (uint64_t)sub_140051c20 : 0;
            goto L_b15;
        }
    }
    v9 = (*(uint32_u *)&g_14255ce34 & 0x200) == 0;
    if (v9 || (uint32_t)v2 != 5) {
        v10 = (uint32_t)sub_1411f31e0(a1) << 3;
        if (v9) {
            v4 = sub_14004eb70(a2, v10, v1, /*out rdi*/ &v11);
            v12 = (uint64_t)sub_14004e4e0;
            v13 = (uint64_t)sub_14004f090;
        } else {
            v4 = sub_1400518b0(a2, v10, v1, /*out rdi*/ &v11);
            v12 = (uint64_t)sub_140051a80;
            v13 = (uint64_t)sub_140051c20;
        }
        v1->f0xf8_64 = v12;
        v5 = (uint32_t)v11 == 2 ? v13 : 0;
    } else {
        v4 = sub_14004eb70(a2, (uint32_t)sub_1411f31e0(a1) << 3, v1);
        v1->f0xf8_64 = (uint64_t)sub_14004e4e0;
        v5 = (uint64_t)sub_140053a70;
    }
L_b15:
    v1->f0x100_64 = v5;
    if ((int32_t)v4 > -1) {
        v14 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\e_aes.c", 2414, "aes_init_key");
        sub_1411f1b40(6, 143, 0) /* likely */;
        v14 = 0;
    }
    return v14;
}
