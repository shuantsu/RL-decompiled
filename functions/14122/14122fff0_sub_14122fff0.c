/* sub_14122fff0 @ 0x14122fff0
 * source (likely, from 1 reporter call): crypto\encode_decode\decoder_pkey.c
 * 555 bytes, 26 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141230005 __chkstk
 *   0x141230016 sub_1411f30a0
 *   0x141230026 sub_14122f1d0
 *   0x141230036 sub_14122e560
 *   0x141230048 sub_141215d50
 *   0x14123006b sub_141215c30
 *   0x141230087 sub_1411e1720
 *   0x1412300a2 sub_141215d50
 *   0x1412300ce sub_1411ec540
 *   0x1412300e6 sub_1411ec790
 *   0x1412300f1 sub_1402790a0
 *   0x141230101 sub_141217d20
 *   0x141230111 sub_141217a40
 *   0x14123012b sub_141217980
 *   0x14123013f sub_1402790a0
 *   0x141230166 sub_141217d80
 *   0x141230177 sub_14120a150
 *   0x1412301c9 (indirect)
 *   0x1412301e1 sub_14124eb20
 *   0x1412301f4 sub_141217b70
 *   0x141230203 sub_1412179d0
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85f90 "data-type"
 *   0x141f85fd0 "crypto\\encode_decode\\decoder_pkey.c"
 *   0x141f85ff8 "reference"
 * interface:
 *   signature: i32@rax sub_14122fff0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_14122fff0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1411ec790_0 * */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122fff0_2) == 48, "");

struct s_14122f1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215c30_0; /* likely: accessed elsewhere (types.h) */

struct s_14122fff0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122fff0_32) == 32, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14122fff0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122fff0_33) == 128, "");

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x14122fff0 sub_14122fff0 (555 bytes)
// likely: the result (heuristic)
int32_t sub_14122fff0(struct s_14122f1d0_0 *a1, void *a2, struct s_14122fff0_2 *a3)
{
    void *v1;
    uint64_t v2, v5, v10, v12, v13, v15;
    struct s_141215c30_0 *v3;
    struct s_14122fff0_32 *v4;
    struct s_1411ec790_0 *v6;
    int32_t v7, v11;
    uint32_t v8;
    struct s_1402790a0_0 *v9;
    struct s_14122fff0_33 *v14;
    struct s_1411fa4c0_0 *v16;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (void *)sub_1411f30a0(a1);
    local_58 = (uint64_t)v1;
    shadow_3 = sub_14122f1d0(a1);
    v2 = sub_14122e560(v1);
    v3 = (struct s_141215c30_0 *)sub_141215d50(a2, "data-type");
    if (v3 != NULL) {
        shadow_2 = 0;
        if ((uint32_t)sub_141215c30(v3, &shadow_2, 0) == 0) {
            return 0;
        }
        sub_1411e1720();
        a3->f0x20_64 = shadow_2;
    }
    v4 = (struct s_14122fff0_32 *)sub_141215d50(a2, "reference");
    if (v4 == NULL || v4->f0x8_32 != 5) {
        return 0;
    }
    v5 = v4->f0x10_64;
    v6 = (struct s_1411ec790_0 *)a3->f0x18_64;
    shadow_2 = v4->f0x18_64;
    v7 = (uint32_t)sub_1411ec540(v6);
    if (v7 >= 1) {
        v8 = 0;
        do {
            v9 = (struct s_1402790a0_0 *)sub_1411ec790(a3->f0x18_64, v8);
            v10 = sub_1402790a0(v9);
            if (v10 != v2) goto continue_b10;
            if ((uint32_t)sub_141217d20(v9) == 0) goto continue_b10;
            if ((uint32_t)sub_141217a40(v9, a3->f0x20_64) == 0) goto continue_b10;
            if ((int32_t)v8 >= v7) break;
            if ((uint32_t)sub_14120a150(v9) != 0) goto L_b13;
            return 0;
        continue_b10:
            v11 = v8 + 1;
            v8 = v11;
        } while ((int32_t)v8 < v7);
    }
    v9 = (struct s_1402790a0_0 *)sub_141217980(a3->f0x0_64, a3->f0x20_64, a3->f0x8_64);
    if (v9 == NULL) {
        return (uint32_t)(*(uint64_u *)a3->f0x28_64 != 0);
    }
    v10 = sub_1402790a0(v9);
L_b13:
    if (v9 == NULL) {
        return (uint32_t)(*(uint64_u *)a3->f0x28_64 != 0);
    }
    v12 = shadow_2;
    if (v10 != v2) {
        v13 = shadow_3;
        local_40 = a3->f0x10_32;
        v14 = (struct s_14122fff0_33 *)local_58;
        local_50 = (uint64_t)v9;
        local_48 = 0;
        ((fn_t)v14->f0x78_64)(v13, v5, v12, sub_14124ed60, &local_50) /* likely */;
        v15 = local_48;
        local_48 = 0;
    } else {
        v15 = sub_141217d80(v9, v5, v12) /* likely */;
    }
    if (v15 == 0) {
        v16 = NULL;
    } else {
        v16 = (struct s_1411fa4c0_0 *)sub_14124eb20(v9, v15);
        if (v16 == NULL) {
            sub_141217b70(v9, v15) /* likely */;
        }
    }
    *(ptr_u *)a3->f0x28_64 = v16;
    sub_1412179d0(v9);
    return (uint32_t)(*(uint64_u *)a3->f0x28_64 != 0);
}
