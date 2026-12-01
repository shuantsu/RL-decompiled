/* sub_14121add0 @ 0x14121add0
 * source (likely, from 2 reporter calls): crypto\evp\pmeth_gn.c:52-89
 * contains code of (likely; no name: none is this function's alone): gen_init (crypto\evp\pmeth_gn.c:52-89, in 3 functions)
 * 345 bytes, 27 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121ade0 __chkstk
 *   0x14121adf8 sub_1412196a0
 *   0x14121ae25 sub_141217c00
 *   0x14121ae34 sub_1411f1920
 *   0x14121ae4c sub_1411f1a40
 *   0x14121ae5c sub_1411f1b40
 *   0x14121aeb9 (indirect)
 *   0x14121aed1 sub_1411f1920
 *   0x14121aee9 sub_1411f1a40
 *   0x14121aefa sub_1411f1b40
 *   0x14121af0c sub_1412196a0
 * structure: 15 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84860 "gen_init"
 *   0x141f84870 "crypto\\evp\\pmeth_gn.c"
 * interface:
 *   signature: i64@rax sub_14121add0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f3dd0_0 (likely: the first parameter of 89 functions, structs.tsv)
 */
struct s_14121add0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64; /* struct s_14121add0_32 * */
    uint64_t f0x28_64;
    uint8_t _pad_0x30[72];
    uint64_t f0x78_64; /* struct s_14121add0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121add0_0) == 128, "");

struct s_14121add0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121add0_32) == 104, "");

struct s_14121add0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14121add0_33) == 64, "");

// 0x14121add0 sub_14121add0 (345 bytes)
// likely: the result (heuristic)
uint64_t sub_14121add0(struct s_14121add0_0 *a1, uint32_t a2)
{
    bool v1, v6;
    struct s_14121add0_32 *v2;
    uint64_t v3, v7, v8;
    uint32_t v4;
    struct s_14121add0_33 *v5;

    __chkstk();
    v1 = a1 == NULL;
    if (!v1) {
        sub_1412196a0(a1);
        v2 = (struct s_14121add0_32 *)a1->f0x20_64;
        a1->f0x0_32 = a2;
        if (v2 != NULL && v2->f0x60_64 != 0) {
            if (a2 == 2) {
                v3 = 132;
            } else {
                if (a2 != 4) goto L_b8;
                v3 = 3;
            }
            a1->f0x28_64 = sub_141217c00(v2, v3, 0) /* likely */;
        L_b8:
            if (a1->f0x28_64 != 0) {
                return 1;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\pmeth_gn.c", 52, "gen_init");
            sub_1411f1b40(6, 134, 0) /* likely */;
            v4 = 0;
            goto L_b24;
        }
        v5 = (struct s_14121add0_33 *)a1->f0x78_64;
        if (v5 != NULL) {
            if (a2 != 2) {
                if (a2 != 4) {
                    v6 = 0;
                } else {
                    v6 = v5->f0x38_64 == 0;
                }
            } else {
                v6 = v5->f0x28_64 == 0;
            }
            if (!v6) {
                if (a2 == 2) {
                    v7 = v5->f0x20_64;
                    if (v7 == 0) {
                        return 1;
                    }
                } else {
                    if (a2 != 4) {
                        return 1;
                    }
                    v7 = v5->f0x30_64;
                    if (v7 == 0) {
                        return 1;
                    }
                }
                v8 = ((fn_t)v7)(a1) /* likely */;
                if ((int32_t)v8 < 1) {
                    v4 = v8;
                    goto L_b24;
                }
                return v8;
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\evp\\pmeth_gn.c", 89, "gen_init");
    sub_1411f1b40(6, 150, 0) /* likely */;
    v4 = 0xfffffffe;
L_b24:
    if (!v1) {
        sub_1412196a0(a1);
        a1->f0x0_32 = 0;
    }
    return v4;
}
