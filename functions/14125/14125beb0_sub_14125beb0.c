/* sub_14125beb0 @ 0x14125beb0
 * source (likely, from 1 reporter call): crypto\dh\dh_ameth.c:293
 * contains code of (likely; no name: none is this function's alone): do_dh_print (crypto\dh\dh_ameth.c:293, in 3 functions)
 * 445 bytes, 25 blocks, 118 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125bec7 __chkstk
 *   0x14125bf1b sub_1411f1920
 *   0x14125bf33 sub_1411f1a40
 *   0x14125bf42 sub_1411f1b40
 *   0x14125bf9c sub_1411e2be0
 *   0x14125bfac sub_141239140
 *   0x14125bfc1 sub_1412082d0
 *   0x14125bfe5 sub_1412a7570
 *   0x14125c006 sub_1412a7570
 *   0x14125c01d sub_1412961d0
 *   0x14125c03b sub_1411e2be0
 *   0x14125c056 sub_1412082d0
 * structure: 16 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ef48 "crypto\\dh\\dh_ameth.c"
 *   0x141f8ef80 "DH Private-Key"
 *   0x141f8ef90 "DH Public-Key"
 *   0x141f8efa0 "DH Parameters"
 *   0x141f8efb0 "%s: (%d bit)\n"
 *   0x141f8efc0 "private-key:"
 *   0x141f8efd0 "public-key:"
 *   0x141f8efe0 "recommended-private-length: %d bits\n"
 *   0x141f8f008 "do_dh_print"
 * interface:
 *   signature: i32@rax sub_14125beb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e2570_0 (likely: the first parameter of 129 functions, structs.tsv)
 */
struct s_14125beb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64; /* struct s_1404e7ad0_0 * */
    uint64_t f0x70_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125beb0_1) == 120, "");

struct s_1411e2be0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125beb0 sub_14125beb0 (445 bytes)
// likely: the result (heuristic)
int32_t sub_14125beb0(struct s_1411e2be0_0 *a1, struct s_14125beb0_1 *a2, uint32_t a3, int32_t a4)
{
    bool v1;
    struct s_1404e7ad0_0 *v2;
    struct s_1404e7ad0_0 *v3;
    uint32_t v4, v6;
    uint64_t v5;

    __chkstk();
    v1 = a4 != 2;
    if (v1) {
        if (a4 < 1) {
            v2 = NULL;
            v3 = NULL;
        } else {
            v2 = NULL;
            v3 = (struct s_1404e7ad0_0 *)a2->f0x68_64;
        }
    } else {
        v2 = (struct s_1404e7ad0_0 *)a2->f0x70_64;
        v3 = (struct s_1404e7ad0_0 *)a2->f0x68_64;
    }
    if (a2->f0x8_64 == 0) {
        v4 = 0xc0102;
    } else {
        if (v1) {
            if (a4 < 1) goto L_14125bf73;
        } else if (v2 == NULL) {
            v4 = 0xc0102;
            goto L_b9;
        }
        if (v3 == NULL) {
            v4 = 0xc0102;
            goto L_b9;
        }
    L_14125bf73:
        if (v1) {
            v5 = a4 != 1 ? (uint64_t)"DH Parameters" : (uint64_t)"DH Public-Key";
        } else {
            v5 = (uint64_t)"DH Private-Key";
        }
        if ((uint32_t)sub_1411e2be0(a1, a3, 128) == 0) {
            v4 = 0x80007;
        } else if ((int32_t)sub_1412082d0(a1, "%s: (%d bit)\n", v5, (uint32_t)sub_141239140(a2)) /* likely */ < 1) {
            v4 = 0x80007;
        } else {
            v6 = a3 + 4;
            if ((uint32_t)sub_1412a7570(a1, "private-key:", v2, 0, v6) == 0) {
                v4 = 0x80007;
            } else if ((uint32_t)sub_1412a7570(a1, "public-key:", v3, 0, v6) == 0) {
                v4 = 0x80007;
            } else if ((uint32_t)sub_1412961d0(a1, (void *)a2 + 8, v6) == 0) {
                v4 = 0x80007;
            } else {
                if (a2->f0x60_32 == 0) {
                    return 1;
                }
                if ((uint32_t)sub_1411e2be0(a1, v6, 128) == 0) {
                    v4 = 0x80007;
                } else {
                    if ((int32_t)sub_1412082d0(a1, "recommended-private-length: %d bits\n", a2->f0x60_32) /* likely */ >= 1) {
                        return 1;
                    }
                    v4 = 0x80007;
                }
            }
        }
    }
L_b9:
    sub_1411f1920();
    sub_1411f1a40("crypto\\dh\\dh_ameth.c", 293, "do_dh_print");
    sub_1411f1b40(5, v4, 0) /* likely */;
    return 0;
}
