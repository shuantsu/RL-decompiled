/* sub_1411d6530 @ 0x1411d6530
 * 299 bytes, 26 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411d654b __chkstk
 *   0x1411d65b7 SSL_CTX_use_PrivateKey_file
 *   0x1411d65ce SSL_use_PrivateKey_file
 *   0x1411d6603 sub_1411a5ed0
 *   0x1411d661d sub_1411a58f0
 *   0x1411d662b sub_1411ec580
 * structure: 13 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411d6530(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411d6530_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1411d6530_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[23];
    uint64_t f0x18_64; /* struct s_1411d6530_32 * */
    uint64_t f0x20_64; /* struct s_1411d6530_33 * */
    uint8_t _pad_0x28[128];
    uint64_t f0xa8_64; /* struct s_1411ec580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6530_0) == 176, "");

struct s_1411d6530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6530_32) == 344, "");

struct s_1411d6530_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2192];
    uint64_t f0x890_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d6530_33) == 2200, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1411d6530 sub_1411d6530 (299 bytes)
// likely: the result (heuristic)
int32_t sub_1411d6530(struct s_1411d6530_0 *a1)
{
    struct s_1411d6530_32 *v1, *v8, *v13;
    struct s_1411d6530_33 *v2, *v10, *v12;
    void *v3, *v4, *v5;
    uint64_t v6, v7, v9;
    struct s_1411ec580_0 *v11;

    __chkstk();
    v1 = (struct s_1411d6530_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = (struct s_1411d6530_33 *)a1->f0x20_64;
        if (v2 == NULL) goto L_b16;
        v3 = (void *)v2->f0x890_64;
    } else {
        v3 = (void *)v1->f0x150_64;
    }
    if (v3 != NULL) {
        if ((a1->f0x0_8 & 0x40) != 0) {
            v4 = (void *)a1 + 48;
            v5 = v3 + 40;
            v6 = 0;
            do {
                v7 = *(uint64_u *)v4;
                if (v7 == 0 || *(uint64_u *)v5 != 0) goto continue_b15;
                if ((a1->f0x0_8 & 0x20) == 0) goto continue_b15;
                v8 = (struct s_1411d6530_32 *)a1->f0x18_64;
                if (v8 == NULL) {
                    v9 = 1;
                } else {
                    v9 = SSL_CTX_use_PrivateKey_file(v8, v7, 1);
                }
                v10 = (struct s_1411d6530_33 *)a1->f0x20_64;
                if (v10 != NULL) {
                    v9 = SSL_use_PrivateKey_file(v10, v7, 1);
                }
                if ((int32_t)v9 < 1) {
                    return 0;
                }
            continue_b15:
                v6 = v6 + 1;
                v4 = v4 + 8;
                v5 = v5 + 40;
            } while (v6 < 9);
        }
    }
L_b16:
    v11 = (struct s_1411ec580_0 *)a1->f0xa8_64;
    if (v11 == NULL) {
        return 1;
    }
    v12 = (struct s_1411d6530_33 *)a1->f0x20_64;
    if (v12 == NULL) {
        v13 = (struct s_1411d6530_32 *)a1->f0x18_64;
        if (v13 == NULL) {
            sub_1411ec580(v11, sub_1411ff1d0);
        } else {
            sub_1411a58f0(v13, v11);
        }
    } else {
        sub_1411a5ed0(v12, v11);
    }
    a1->f0xa8_64 = 0;
    return 1;
}
