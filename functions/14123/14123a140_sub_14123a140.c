/* sub_14123a140 @ 0x14123a140
 * source (likely, from 1 reporter call): crypto\encode_decode\encoder_meth.c:623
 * contains code of (likely; no name: none is this function's alone): OSSL_ENCODER_CTX_set_params (crypto\encode_decode\encoder_meth.c:623)
 * 251 bytes, 12 blocks, 72 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123a14b __chkstk
 *   0x14123a161 sub_1411f1920
 *   0x14123a179 sub_1411f1a40
 *   0x14123a189 sub_1411f1b40
 *   0x14123a1b4 sub_14122ef60
 *   0x14123a1d6 sub_1411ec790
 *   0x14123a1e1 sub_1411f30a0
 *   0x14123a1ec sub_14122f1d0
 *   0x14123a205 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87558 "crypto\\encode_decode\\encoder_meth.c"
 *   0x141f87648 "OSSL_ENCODER_CTX_set_params"
 * interface:
 *   signature: i32@rax sub_14123a140(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14122ef60_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14123a140_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123a140_0) == 32, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14123a140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123a140_32) == 96, "");

// 0x14123a140 sub_14123a140 (251 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_14123a140(struct s_14123a140_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2, v6, v7;
    uint32_t v3;
    struct s_14122f1d0_0 *v4;
    struct s_14123a140_32 *v5;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\encoder_meth.c", 623, "OSSL_ENCODER_CTX_set_params");
        sub_1411f1b40(59, 0xc0102, 0) /* likely */;
        return 0;
    }
    if (a1->f0x18_64 == 0) {
        return 1;
    }
    v1 = (uint32_t)sub_14122ef60(a1);
    if (v1 == 0) {
        return 1;
    }
    v2 = 0;
    v3 = 1;
    do {
        v4 = (struct s_14122f1d0_0 *)sub_1411ec790(a1->f0x18_64, (uint32_t)v2);
        v5 = (struct s_14123a140_32 *)sub_1411f30a0(v4);
        v6 = sub_14122f1d0(v4);
        if (v6 == 0) goto continue_b8;
        v7 = v5->f0x58_64;
        if (v7 != 0) {
            v3 = (uint32_t)((fn_t)v7)(v6, a2) /* likely */ == 0 ? 0 : v3;
        }
    continue_b8:
        v2 = v2 + 1;
    } while (v2 < (uint64_t)v1);
    return v3;
}
