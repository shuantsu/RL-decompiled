/* sub_14128a8c0 @ 0x14128a8c0
 * source (likely, from 1 reporter call): crypto\evp\e_aes.c:3614
 * contains code of (likely; no name: none is this function's alone): aes_wrap_cipher (crypto\evp\e_aes.c:3614)
 * 460 bytes, 26 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128a8d9 __chkstk
 *   0x14128a8ed sub_140278d80
 *   0x14128a8f8 sub_1411f30c0
 *   0x14128a917 sub_1403e9b40
 *   0x14128a964 sub_1411f7700
 *   0x14128a96d sub_1411f1920
 *   0x14128a985 sub_1411f1a40
 *   0x14128a996 sub_1411f1b40
 *   0x14128a9a2 sub_1403e9b40
 *   0x14128a9f5 sub_1412dcfd0
 *   0x14128aa1e sub_1412dcd00
 *   0x14128aa4b sub_1412dce60
 *   0x14128aa74 sub_1412dcc60
 * structure: 13 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fa5a28 "crypto\\evp\\e_aes.c"
 *   0x141fa5ab8 "aes_wrap_cipher"
 * interface:
 *   signature: i32@rax sub_14128a8c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140278d80_0 (likely: the first parameter of 121 functions, structs.tsv)
 */
struct s_140278d80_0; /* likely: accessed elsewhere (types.h) */

struct s_14128a8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64; /* struct s_14000b770_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14128a8c0_32) == 256, "");

struct s_14000b770_1; /* likely: accessed elsewhere (types.h) */

// 0x14128a8c0 sub_14128a8c0 (460 bytes)
// likely: the result (heuristic)
int32_t sub_14128a8c0(struct s_140278d80_0 *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_14128a8c0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5, v7, v8, v9, v10;
    struct s_14000b770_1 *v6;

    __chkstk();
    v1 = (struct s_14128a8c0_32 *)sub_140278d80(a1);
    v2 = (uint32_t)sub_1411f30c0(a1);
    if (a3 == NULL) {
        return 0;
    }
    if (a4 == 0) {
        return 0xffffffff;
    }
    if ((uint32_t)sub_1403e9b40(a1) != 0) {
        v3 = (uint32_t)a4 & 7;
    } else {
        if (a4 < 16) {
            return 0xffffffff;
        }
        v4 = (uint32_t)a4 & 7;
        if (v4 != 0) {
            return 0xffffffff;
        }
        v3 = v4;
    }
    if (v2 != 4 && v3 != 0) {
        return 0xffffffff;
    }
    if ((uint32_t)sub_1411f7700(a2, a3, (uint32_t)a4) != 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\e_aes.c", 3614, "aes_wrap_cipher");
        sub_1411f1b40(6, 162, 0) /* likely */;
        return 0;
    }
    v5 = sub_1403e9b40(a1);
    if (a2 == NULL) {
        if ((uint32_t)v5 == 0) {
            return a4 - 8;
        }
        if (v2 == 4) {
            a4 = (a4 + 7) & 0xfffffffffffffff8;
        }
        return a4 + 8;
    }
    v6 = (struct s_14000b770_1 *)v1->f0xf8_64;
    if (v2 != 4) {
        if ((uint32_t)v5 == 0) {
            v7 = sub_1412dcc60(v1, v6, a2, a3, a4, sub_14004ea90);
            return v7 != 0 ? (uint32_t)v7 : 0xffffffff;
        }
        v8 = sub_1412dce60(v1, v6, a2, a3, a4, sub_14004e4e0) /* likely */;
        return v8 != 0 ? (uint32_t)v8 : 0xffffffff;
    }
    if ((uint32_t)v5 == 0) {
        v9 = sub_1412dcd00(v1, v6, a2, a3, a4, sub_14004ea90);
        return v9 != 0 ? (uint32_t)v9 : 0xffffffff;
    }
    v10 = sub_1412dcfd0(v1, v6, a2, a3, a4, sub_14004e4e0) /* likely */;
    return v10 != 0 ? (uint32_t)v10 : 0xffffffff;
}
