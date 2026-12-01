/* sub_1411ed210 @ 0x1411ed210
 * source (likely, from 5 reporter calls): crypto\ex_data.c:166-185
 * contains code of (likely; no name: none is this function's alone): ossl_crypto_get_ex_new_index_ex (crypto\ex_data.c:166-184, in 2 functions)
 * 442 bytes, 15 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411ed22a __chkstk
 *   0x1411ed242 sub_14120d4a0
 *   0x1411ed258 sub_1411ed5a0
 *   0x1411ed26f sub_1411ec470
 *   0x1411ed281 sub_1411ec620
 *   0x1411ed28a sub_1411f1920
 *   0x1411ed2a2 sub_1411f1a40
 *   0x1411ed2b3 sub_1411f1b40
 *   0x1411ed2d3 sub_1411e16d0
 *   0x1411ed2e0 sub_1411f1920
 *   0x1411ed2f8 sub_1411f1a40
 *   0x1411ed308 sub_1411f1b40
 *   0x1411ed33b sub_1411ec620
 *   0x1411ed344 sub_1411f1920
 *   0x1411ed35c sub_1411f1a40
 *   0x1411ed36d sub_1411f1b40
 *   0x1411ed382 sub_1411e1720
 *   0x1411ed38c sub_1411ec540
 *   0x1411ed39c sub_1411ec690
 *   0x1411ed3a9 sub_1411eccb0
 * structure: 7 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65bb8 "crypto\\ex_data.c"
 *   0x141f65bd0 "ossl_crypto_get_ex_new_index_ex"
 * interface:
 *   signature: i32@rax sub_1411ed210(i32 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ed210_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411ed210_32) == 48, "");

struct s_1411eccb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411ed210 sub_1411ed210 (442 bytes)
// likely: the result (heuristic)
int32_t sub_1411ed210(uint32_t a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2, v4;
    void *v3;
    struct s_1411ec620_0 *v5;
    uint32_t v6, v8;
    struct s_1411ed210_32 *v7;

    v1 = a6;
    v2 = a5;
    __chkstk();
    v3 = (void *)sub_14120d4a0(0);
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = sub_1411ed5a0(v3, a1);
    if (v4 == 0) {
        return 0xffffffff;
    }
    if (*(uint64_u *)v4 == 0) {
        v5 = (struct s_1411ec620_0 *)sub_1411ec470();
        *(ptr_u *)v4 = v5;
        if (v5 != NULL) {
            if ((uint32_t)sub_1411ec620(v5, 0) != 0) goto L_b6;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ex_data.c", 166, "ossl_crypto_get_ex_new_index_ex");
        sub_1411f1b40(15, 0xc0100, 0) /* likely */;
        v6 = 0xffffffff;
        sub_1411eccb0(*(uint64_u *)v3);
        return v6;
    }
L_b6:
    v7 = (struct s_1411ed210_32 *)sub_1411e16d0(48);
    if (v7 != NULL) {
        v7->f0x0_32 = a2;
        v7->f0x8_64 = a3;
        v7->f0x18_64 = a4;
        v7->f0x28_64 = v2;
        v7->f0x20_64 = v1;
        v7->f0x10_32 = 0;
        if ((uint32_t)sub_1411ec620(*(uint64_u *)v4, 0) != 0) {
            v8 = (uint32_t)(sub_1411ec540(*(uint64_u *)v4) - 1);
            sub_1411ec690(*(uint64_u *)v4, v8, v7);
            v6 = v8;
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ex_data.c", 184, "ossl_crypto_get_ex_new_index_ex");
            sub_1411f1b40(15, 0xc0100, 0) /* likely */;
            sub_1411e1720();
            v6 = 0xffffffff;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ex_data.c", 173, "ossl_crypto_get_ex_new_index_ex");
        sub_1411f1b40((uint32_t)((uint64_t)v7 + 15), 0xc0100, 0) /* likely */;
        v6 = 0xffffffff;
    }
    sub_1411eccb0(*(uint64_u *)v3);
    return v6;
}
