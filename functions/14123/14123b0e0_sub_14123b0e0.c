/* sub_14123b0e0 @ 0x14123b0e0
 * source (likely, from 1 reporter call): crypto\encode_decode\encoder_lib.c
 * contains code of (likely; no name: none is this function's alone): OSSL_ENCODER_to_data (crypto\encode_decode\encoder_lib.c)
 * 313 bytes, 16 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123b0ee __chkstk
 *   0x14123b10f sub_1411f1920
 *   0x14123b125 sub_1411f1a40
 *   0x14123b135 sub_1411f1b40
 *   0x14123b14f sub_1411e4290
 *   0x14123b157 BIO_new_ex
 *   0x14123b16e sub_14123b030
 *   0x14123b18a sub_1411e2570
 *   0x14123b1db memcpy (import)
 *   0x14123b1ff sub_1411e2750
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87680 "crypto\\encode_decode\\encoder_lib.c"
 *   0x141f87740 "OSSL_ENCODER_to_data"
 * interface:
 *   signature: i32@rax sub_14123b0e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14122ef60_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14123b030_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_14123b0e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b0e0_32) == 16, "");

// 0x14123b0e0 sub_14123b0e0 (313 bytes)
// likely: the result (heuristic)
int32_t sub_14123b0e0(struct s_14123b030_0 *a1, void *a2, void *a3)
{
    struct s_1411e2570_0 *v1;
    uint32_t v2;
    bool v3;
    struct s_14123b0e0_32 *v4;
    uint64_t v5, v6, v7, v8;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    shadow_2 = 0;
    if (a3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\encoder_lib.c", 99, "OSSL_ENCODER_to_data");
        sub_1411f1b40(59, 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = (struct s_1411e2570_0 *)BIO_new_ex(sub_1411e4290());
    if (v1 == NULL) {
        v2 = 0;
        sub_1411e2750(v1);
        return v2;
    }
    if ((uint32_t)sub_14123b030(a1, v1) == 0) {
        v2 = 0;
        sub_1411e2750(v1);
        return v2;
    }
    if ((int32_t)sub_1411e2570(v1, 115, 0, &shadow_2) /* likely */ < 1) {
        v2 = 0;
        sub_1411e2750(v1);
        return v2;
    }
    v3 = a2 == NULL;
    if (v3 || *(uint64_u *)a2 == 0) {
        v4 = (struct s_14123b0e0_32 *)shadow_2;
        v5 = v4->f0x0_64;
    } else {
        v4 = (struct s_14123b0e0_32 *)shadow_2;
        v6 = *(uint64_u *)a3;
        v7 = v4->f0x0_64;
        if (v6 < v7) {
            v2 = 0;
            sub_1411e2750(v1);
            return v2;
        }
        v5 = v6 - v7;
    }
    *(uint64_u *)a3 = v5;
    if (v3) {
        v2 = 1;
    } else {
        v8 = *(uint64_u *)a2;
        if (v8 == 0) {
            *(uint64_u *)a2 = v4->f0x8_64;
            v4->f0x8_64 = 0;
            v2 = 1;
        } else {
            memcpy(v8, v4->f0x8_64, v4->f0x0_64) /* likely */;
            *(uint64_u *)a2 = *(uint64_u *)a2 + *(uint64_u *)shadow_2;
            v2 = 1;
        }
    }
    sub_1411e2750(v1);
    return v2;
}
