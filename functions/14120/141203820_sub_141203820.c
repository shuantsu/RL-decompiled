/* sub_141203820 @ 0x141203820
 * source (likely, from 1 reporter call): crypto\x509\v3_purp.c:313
 * contains code of (likely; no name: none is this function's alone): setup_dp (crypto\x509\v3_purp.c:313)
 * 422 bytes, 29 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141203827 __chkstk
 *   0x14120383d sub_141200840
 *   0x141203875 sub_1411ec540
 *   0x141203899 sub_1411ec790
 *   0x1412038ab sub_1411ec540
 *   0x14120390b sub_1411ec540
 *   0x14120391a sub_1411ec790
 *   0x14120392a sub_1411ec540
 *   0x141203941 sub_1405eced0
 *   0x14120394c sub_14123cf10
 *   0x14120396a sub_1411ec540
 *   0x141203992 sub_1411f1920
 *   0x1412039aa sub_1411f1a40
 *   0x1412039bb sub_1411f1b40
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81e60 "crypto\\x509\\v3_purp.c"
 *   0x141f81e78 "setup_dp"
 * interface:
 *   signature: i64@rax sub_141203820(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141203820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* struct s_1411ec790_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203820_0) == 264, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141203820_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141203820_34 * */
    uint64_t f0x8_64; /* struct s_141203820_33 * */
    uint64_t f0x10_64; /* struct s_1411ec790_0 * */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203820_32) == 28, "");

struct s_141203820_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203820_33) == 16, "");

struct s_141203820_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203820_34) == 4, "");

struct s_141203820_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141203820_35) == 16, "");

// 0x141203820 sub_141203820 (422 bytes)
// likely: the result (heuristic)
uint64_t sub_141203820(struct s_141203820_0 *a1)
{
    struct s_1411ec790_0 *v1, *v19;
    uint64_t v2, v16, v20;
    int32_t v3, v9, v10, v17, v18, v21;
    uint32_t v4, v6, v8, v11, v14;
    struct s_141203820_32 *v5;
    struct s_141203820_33 *v7;
    uint8_t v12;
    struct s_141203820_34 *v13;
    struct s_141203820_35 *v15;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (struct s_1411ec790_0 *)sub_141200840(a1, 103, &shadow_0, 0);
    a1->f0x100_64 = (uint64_t)v1;
    if (v1 == NULL && shadow_0 != -1) {
        return (uint64_t)v1;
    }
    shadow_0 = 0;
    v2 = sub_1411ec540(v1);
    v3 = shadow_0;
    if (v3 >= (int32_t)v2) {
        return 1;
    }
    v4 = v3;
    for (;;) {
        v5 = (struct s_141203820_32 *)sub_1411ec790(a1->f0x100_64, v4);
        if (v5->f0x0_64 == 0) {
            if ((int32_t)sub_1411ec540(v5->f0x10_64) < 1) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\x509\\v3_purp.c", 313, "setup_dp");
                sub_1411f1b40(11, 143, 0) /* likely */;
                v6 = 0;
                break;
            }
        }
        v7 = (struct s_141203820_33 *)v5->f0x8_64;
        if (v7 == NULL) {
            v8 = 0x807f;
        } else {
            v9 = v7->f0x0_32;
            if (v9 < 1) {
                v10 = v9;
                v11 = v5->f0x18_32;
            } else {
                v12 = *(uint8_t *)v7->f0x8_64;
                v5->f0x18_32 = v12;
                v10 = v7->f0x0_32;
                v11 = v12;
            }
            if (v10 >= 2) {
                v11 = v11 | ((uint32_t)*(uint8_t *)(v7->f0x8_64 + 1) << 8);
            }
            v8 = v11 & 0x807f;
        }
        v5->f0x18_32 = v8;
        v13 = (struct s_141203820_34 *)v5->f0x0_64;
        if (v13 == NULL) goto continue_b24;
        if (v13->f0x0_32 != 1) goto continue_b24;
        if ((int32_t)sub_1411ec540(v5->f0x10_64) >= 1) {
            v14 = 0;
            for (;;) {
                v15 = (struct s_141203820_35 *)sub_1411ec790(v5->f0x10_64, v14);
                if (v15->f0x0_32 == 4) {
                    v16 = v15->f0x8_64;
                    if (v16 != 0) goto L_b23;
                    break;
                }
                v17 = v14 + 1;
                if (v17 < (int32_t)sub_1411ec540(v5->f0x10_64)) {
                    v14 = v17;
                } else {
                    break;
                }
            }
        }
        v16 = sub_1405eced0(a1);
    L_b23:
        v18 = (uint32_t)sub_14123cf10(v5->f0x0_64, v16) != 0 ? (uint32_t)1 : 0xffffffff;
        if (v18 < 1) {
            v6 = v18;
            break;
        }
    continue_b24:
        v19 = (struct s_1411ec790_0 *)a1->f0x100_64;
        shadow_0 = shadow_0 + 1;
        v20 = sub_1411ec540(v19);
        v21 = shadow_0;
        if (v21 >= (int32_t)v20) {
            return 1;
        }
        v4 = v21;
    }
    return v6;
}
