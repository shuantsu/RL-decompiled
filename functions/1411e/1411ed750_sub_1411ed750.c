/* sub_1411ed750 @ 0x1411ed750
 * source (likely, from 5 reporter calls): crypto\ex_data.c:166-185
 * contains code of (likely; no name: none is this function's alone): ossl_crypto_get_ex_new_index_ex (crypto\ex_data.c:166-184, in 2 functions)
 * 430 bytes, 15 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ed764 __chkstk
 *   0x1411ed777 sub_14120d4a0
 *   0x1411ed78d sub_1411ed5a0
 *   0x1411ed7a4 sub_1411ec470
 *   0x1411ed7b6 sub_1411ec620
 *   0x1411ed7bf sub_1411f1920
 *   0x1411ed7d7 sub_1411f1a40
 *   0x1411ed7e8 sub_1411f1b40
 *   0x1411ed808 sub_1411e16d0
 *   0x1411ed815 sub_1411f1920
 *   0x1411ed82d sub_1411f1a40
 *   0x1411ed83d sub_1411f1b40
 *   0x1411ed875 sub_1411ec620
 *   0x1411ed87e sub_1411f1920
 *   0x1411ed896 sub_1411f1a40
 *   0x1411ed8a7 sub_1411f1b40
 *   0x1411ed8bc sub_1411e1720
 *   0x1411ed8c6 sub_1411ec540
 *   0x1411ed8d6 sub_1411ec690
 *   0x1411ed8e3 sub_1411eccb0
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65bb8 "crypto\\ex_data.c"
 *   0x141f65bd0 "ossl_crypto_get_ex_new_index_ex"
 * interface:
 *   signature: i32@rax sub_1411ed750(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ed750_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ed750_32) == 48, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ed750 sub_1411ed750 (430 bytes)
// likely: the result (heuristic)
int32_t sub_1411ed750(void *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    uint32_t v1, v8, v10;
    uint64_t v2, v3, v4, v6;
    void *v5;
    struct s_1411ec620_0 *v7;
    struct s_1411ed750_32 *v9;

    v1 = a8;
    v2 = a7;
    v3 = a6;
    v4 = a5;
    __chkstk();
    v5 = (void *)sub_14120d4a0(a1);
    if (v5 == NULL) {
        return 0xffffffff;
    }
    v6 = sub_1411ed5a0(v5, a2);
    if (v6 == 0) {
        return 0xffffffff;
    }
    if (*(uint64_u *)v6 == 0) {
        v7 = (struct s_1411ec620_0 *)sub_1411ec470();
        *(ptr_u *)v6 = v7;
        if (v7 != NULL) {
            if ((uint32_t)sub_1411ec620(v7, 0) != 0) goto L_b6;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ex_data.c", 166, "ossl_crypto_get_ex_new_index_ex");
        sub_1411f1b40(15, 0xc0100, 0) /* likely */;
        v8 = 0xffffffff;
        sub_1411eccb0(*(uint64_u *)v5);
        return v8;
    }
L_b6:
    v9 = (struct s_1411ed750_32 *)sub_1411e16d0(48);
    if (v9 != NULL) {
        v9->f0x0_32 = a3;
        v9->f0x8_64 = (uint64_t)a4;
        v9->f0x18_64 = v4;
        v9->f0x28_64 = v3;
        v9->f0x20_64 = v2;
        v9->f0x10_32 = v1;
        if ((uint32_t)sub_1411ec620(*(uint64_u *)v6, 0) != 0) {
            v10 = (uint32_t)(sub_1411ec540(*(uint64_u *)v6) - 1);
            sub_1411ec690(*(uint64_u *)v6, v10, v9);
            v8 = v10;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ex_data.c", 184, "ossl_crypto_get_ex_new_index_ex");
            sub_1411f1b40(15, 0xc0100, 0) /* likely */;
            sub_1411e1720();
            v8 = 0xffffffff;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ex_data.c", 173, "ossl_crypto_get_ex_new_index_ex");
        sub_1411f1b40((uint32_t)((uint64_t)v9 + 15), 0xc0100, 0) /* likely */;
        v8 = 0xffffffff;
    }
    sub_1411eccb0(*(uint64_u *)v5);
    return v8;
}
