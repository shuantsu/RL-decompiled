/* EVP_PKEY_dup @ 0x1411fa290
 * name: EVP_PKEY_dup (string, likely)
 * source (likely, from 2 reporter calls): crypto\evp\p_lib.c:1654-1678
 * name from strings (likely, unique): "EVP_PKEY_dup" in crypto\evp\p_lib.c:1654-1678
 * 334 bytes, 22 blocks, 93 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411fa297 __chkstk
 *   0x1411fa2a7 sub_1411f1920
 *   0x1411fa2bf sub_1411f1a40
 *   0x1411fa2cf sub_1411f1b40
 *   0x1411fa2e1 EVP_PKEY_new
 *   0x1411fa312 sub_14124e3f0
 *   0x1411fa344 (indirect)
 *   0x1411fa357 sub_1411fb800
 *   0x1411fa36d sub_1411ecd90
 *   0x1411fa37f sub_141256080
 *   0x1411fa39b sub_1411f1920
 *   0x1411fa3b3 sub_1411f1a40
 *   0x1411fa3c4 sub_1411f1b40
 *   0x1411fa3cc sub_1411fa4c0
 * structure: 14 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f813f8 "crypto\\evp\\p_lib.c"
 *   0x141f814c8 "EVP_PKEY_dup"
 * interface:
 *   signature: i64@rax EVP_PKEY_dup(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411f9cb0_0 (likely: the first parameter of 93 functions, structs.tsv)
 */
struct s_1411fa290_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1411fa290_32 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[24];
    uint64_t f0x40_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fa290_0) == 104, "");

struct s_1411fa290_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fa290_16) == 72, "");

struct s_1411fa290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411fa290_32) == 312, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

// 0x1411fa290 EVP_PKEY_dup (334 bytes)
// likely: the result (heuristic)
struct s_1411fa290_16 *EVP_PKEY_dup(struct s_1411fa290_0 *a1)
{
    struct s_1411fa290_16 *v1;
    uint32_t v2;
    struct s_1411fa290_32 *v3;
    uint64_t v4, v6;
    struct s_1411ec790_0 *v5;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\evp\\p_lib.c", 1654, "EVP_PKEY_dup");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 6), 0xc0102, 0) /* likely */;
        return NULL;
    }
    v1 = (struct s_1411fa290_16 *)EVP_PKEY_new();
    if (v1 == NULL) {
        return NULL;
    }
    v2 = a1->f0x0_32;
    if (v2 != 0 || a1->f0x60_64 != 0) {
        if (a1->f0x60_64 == 0) {
            if (v2 == 0) {
                sub_1411fa4c0(v1);
                return NULL;
            }
            v3 = (struct s_1411fa290_32 *)a1->f0x8_64;
            if (v3 != NULL) {
                v4 = v3->f0x130_64;
                if (v4 != 0) {
                    if ((uint32_t)((fn_t)v4)(v1, a1) /* likely */ == 0) {
                        sub_1411fa4c0(v1);
                        return NULL;
                    }
                    goto L_b15;
                }
            }
            if (a1->f0x20_64 == 0) {
                if ((uint32_t)sub_1411fb800(v1, v2) != 0) goto L_b15;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\evp\\p_lib.c", 1678, "EVP_PKEY_dup");
            sub_1411f1b40(6, 224, 0) /* likely */;
            sub_1411fa4c0(v1);
            return NULL;
        }
        if ((uint32_t)sub_14124e3f0(v1, a1, 135) == 0) {
            sub_1411fa4c0(v1);
            return NULL;
        }
    }
L_b15:
    if ((uint32_t)sub_1411ecd90(17, (void *)v1 + 80, (void *)a1 + 80) != 0) {
        v5 = (struct s_1411ec790_0 *)a1->f0x40_64;
        if (v5 != NULL) {
            v6 = sub_141256080(v5);
            v1->f0x40_64 = v6;
            if (v6 == 0) {
                sub_1411fa4c0(v1);
                return NULL;
            }
        }
        return v1;
    }
    sub_1411fa4c0(v1);
    return NULL;
}
