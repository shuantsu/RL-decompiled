/* sub_14124eba0 @ 0x14124eba0
 * source (likely, from 1 reporter call): crypto\evp\keymgmt_lib.c:379
 * contains code of (likely; no name: none is this function's alone): evp_keymgmt_util_match (crypto\evp\keymgmt_lib.c:379)
 * 355 bytes, 27 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124ebbd __chkstk
 *   0x14124ec0d sub_14028ee20
 *   0x14124ec18 sub_141217a40
 *   0x14124ec21 sub_1411f1920
 *   0x14124ec39 sub_1411f1a40
 *   0x14124ec49 sub_1411f1b40
 *   0x14124ec74 sub_14124e550
 *   0x14124eca7 sub_14124e550
 *   0x14124ecd1 sub_141217dc0
 * structure: 15 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ad08 "crypto\\evp\\keymgmt_lib.c"
 *   0x141f8ad68 "evp_keymgmt_util_match"
 * interface:
 *   signature: i64@rax sub_14124eba0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8 (likely))  [parameters likely, at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_14124eba0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14124eba0_32 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124eba0_1) == 112, "");

struct s_14124eba0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_14124eba0_32 * */
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124eba0_0) == 112, "");

struct s_14124eba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124eba0_32) == 184, "");

// 0x14124eba0 sub_14124eba0 (355 bytes)
// likely: the result; parameter a3 (heuristic)
uint64_t sub_14124eba0(struct s_14124eba0_0 *a1, struct s_14124eba0_1 *a2, uint32_t a3)
{
    bool v1, v6;
    struct s_14124eba0_32 *v2, *v3;
    uint64_t v4, v5, v7, v8;

    __chkstk();
    if (a1 == NULL) {
        v1 = a2 == NULL;
    } else {
        if (a2 == NULL) {
            return 0;
        }
        v2 = (struct s_14124eba0_32 *)a1->f0x60_64;
        v3 = (struct s_14124eba0_32 *)a2->f0x60_64;
        v4 = a1->f0x68_64;
        v5 = a2->f0x68_64;
        if (v2 != v3) {
            v6 = v2 == NULL;
            if (!v6) {
                if (v3 == NULL) goto L_b14;
                if ((uint32_t)sub_141217a40(v2, sub_14028ee20(v3)) == 0) {
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\evp\\keymgmt_lib.c", 379, "evp_keymgmt_util_match");
                    sub_1411f1b40(6, 101, 0) /* likely */;
                    return 0xffffffff;
                }
            }
            if (v3 != NULL && v3->f0xb0_64 != 0) {
                if (v4 == 0) {
                    v7 = 0;
                } else {
                    v7 = sub_14124e550(a1, v3);
                    if (v7 == 0) goto L_b14;
                }
                v4 = v7;
                v2 = v3;
                goto L_b12;
            }
        L_b14:
            if (v6 || v2->f0xb0_64 == 0) {
                return 0xfffffffe;
            }
            if (v5 != 0) {
                v5 = sub_14124e550(a2, v2);
                if (v5 == 0) {
                    return 0xfffffffe;
                }
            }
        }
    L_b12:
        if (v4 != 0) {
            if (v5 == 0) {
                return 0;
            }
            v8 = sub_141217dc0(v2, v4, v5, a3) /* likely */;
            return v8;
        }
        v1 = v5 == 0;
    }
    if (v1) {
        return 1;
    }
    return 0;
}
