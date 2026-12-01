/* sub_141290210 @ 0x141290210
 * source (likely, from 1 reporter call): crypto\evp\e_camellia.c:201
 * contains code of (likely; no name: none is this function's alone): camellia_init_key (crypto\evp\e_camellia.c:201)
 * 229 bytes, 8 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141290225 __chkstk
 *   0x141290236 sub_140278d80
 *   0x141290241 sub_1411f31e0
 *   0x141290251 sub_1412dfba0
 *   0x14129025a sub_1411f1920
 *   0x141290272 sub_1411f1a40
 *   0x141290283 sub_1411f1b40
 *   0x14129028f sub_1411f30a0
 *   0x141290297 sub_1411f3530
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa8b38 "camellia_init_key"
 *   0x141fa8b50 "crypto\\evp\\e_camellia.c"
 * interface:
 *   signature: i32@rax sub_141290210(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_14007696d_1; /* likely: accessed elsewhere (types.h) */

struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_1412dfba0_2; /* likely: accessed elsewhere (types.h) */

struct s_141290210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint64_t f0x120_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141290210_32) == 296, "");

struct s_1411f3530_0; /* likely: accessed elsewhere (types.h) */

// 0x141290210 sub_141290210 (229 bytes)
// likely: the result (heuristic)
int32_t sub_141290210(struct s_140278d80_0 *a1, struct s_14007696d_1 *a2, uint64_t a3, uint32_t a4)
{
    struct s_1412dfba0_2 *v1;
    uint32_t v2, v10;
    uint64_t v3, v6, v7, v9;
    struct s_141290210_32 *v4;
    void *v5;
    bool v8;

    __chkstk();
    v1 = (struct s_1412dfba0_2 *)sub_140278d80(a1);
    v2 = (uint32_t)sub_1411f31e0(a1) << 3;
    v3 = sub_1412dfba0(a2, v2, v1, /*out rdi*/ &v4, /*out rsi*/ &v5);
    if ((int32_t)v3 > -1) {
        v6 = sub_1411f3530(sub_1411f30a0(v5));
        if ((uint32_t)(v6 - 1) > 1 || a4 != 0) {
            v7 = (uint64_t)sub_1412dfb70;
            v8 = (uint32_t)v6 == 2;
            v9 = 0;
        } else {
            v7 = (uint64_t)sub_1412dfb40;
            v8 = (uint32_t)v6 == 2;
            v9 = 0;
        }
        v4->f0x118_64 = v7;
        v4->f0x120_64 = v8 ? (uint64_t)sub_140078180 : v9;
        v10 = 1;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\e_camellia.c", 201, "camellia_init_key");
        sub_1411f1b40(6, 157, 0) /* likely */;
        v10 = 0;
    }
    return v10;
}
