/* sub_1412428b0 @ 0x1412428b0
 * source (likely, from 2 reporter calls): crypto\x509\pcy_cache.c
 * contains code of (likely; no name: none is this function's alone): policy_cache_new (crypto\x509\pcy_cache.c)
 * 499 bytes, 26 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412428c9 __chkstk
 *   0x1412428f0 sub_1411e16d0
 *   0x1412428fa sub_1411f1920
 *   0x141242910 sub_1411f1a40
 *   0x141242920 sub_1411f1b40
 *   0x14124296b sub_141200840
 *   0x14124299a sub_141242ab0
 *   0x1412429ae sub_141242ab0
 *   0x1412429ca sub_141200840
 *   0x1412429ef policy_cache_create
 *   0x141242a10 sub_141200840
 *   0x141242a29 sub_141299ab0
 *   0x141242a46 sub_141200840
 *   0x141242a62 sub_141242ab0
 *   0x141242a78 sub_1412998c0
 *   0x141242a80 sub_1411f0cf0
 * structure: 16 ifs, 0 switches, 0 loops, 8 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f89370 "crypto\\x509\\pcy_cache.c"
 *   0x141f89388 "policy_cache_new"
 * interface:
 *   signature: i32@rax sub_1412428b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e81e0_0 (likely: the first parameter of 20 functions, structs.tsv)
 */
struct s_1412428b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[28];
    uint64_t f0xf8_64; /* struct s_1412428b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412428b0_0) == 256, "");

struct s_1412428b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412428b0_32) == 28, "");

struct s_1412428b0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141242ab0_1 * */
    uint64_t f0x8_64; /* struct s_141242ab0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412428b0_33) == 16, "");

struct s_141242ab0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

// 0x1412428b0 sub_1412428b0 (499 bytes)
// likely: the result (heuristic)
int32_t sub_1412428b0(struct s_1412428b0_0 *a1)
{
    struct s_1412428b0_32 *v1;
    struct s_1412428b0_33 *v2;
    struct s_141242ab0_1 *v3;
    struct s_141242ab0_1 *v4;
    struct s_1411ec580_0 *v5;
    int64_t v6;
    struct s_1411ec580_0 *v7;
    int32_t v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    if (a1->f0xf8_64 != 0) {
        return 1;
    }
    v1 = (struct s_1412428b0_32 *)sub_1411e16d0(32);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\pcy_cache.c", 94, "policy_cache_new");
        sub_1411f1b40(34, 0xc0100, 0) /* likely */;
        return 0;
    }
    v1->f0x14_32 = 0xffffffff;
    v1->f0x10_32 = 0xffffffff;
    v1->f0x0_64 = 0;
    v1->f0x18_32 = 0xffffffff;
    v1->f0x8_64 = 0;
    a1->f0xf8_64 = (uint64_t)v1;
    v2 = (struct s_1412428b0_33 *)sub_141200840(a1, 401, &shadow_0, 0);
    if (v2 != NULL) {
        v3 = (struct s_141242ab0_1 *)v2->f0x0_64;
        if (v3 == NULL && v2->f0x8_64 == 0) {
            v4 = NULL;
            goto L_b22;
        }
        if ((uint32_t)sub_141242ab0((void *)v1 + 20, v3) == 0) {
            v4 = NULL;
            goto L_b22;
        }
        if ((uint32_t)sub_141242ab0((void *)v1 + 24, v2->f0x8_64) == 0) {
            v4 = NULL;
            goto L_b22;
        }
    } else if (shadow_0 != -1) {
        v4 = NULL;
        goto L_b22;
    }
    v5 = (struct s_1411ec580_0 *)sub_141200840(a1, 89, &shadow_0, 0);
    if (v5 != NULL) {
        v6 = policy_cache_create(a1, v5, shadow_0);
        shadow_0 = v6;
        if ((int32_t)v6 < 1) {
            return v6;
        }
        v7 = (struct s_1411ec580_0 *)sub_141200840(a1, 747, &shadow_0, 0);
        if (v7 != NULL) {
            v8 = (uint32_t)sub_141299ab0(a1, v7);
            shadow_0 = v8;
            if (v8 < 1) {
                v4 = NULL;
                goto L_b22;
            }
        } else if (shadow_0 != -1) {
            v4 = NULL;
            goto L_b22;
        }
        v4 = (struct s_141242ab0_1 *)sub_141200840(a1, 748, &shadow_0, 0);
        if (v4 != NULL) {
            if ((uint32_t)sub_141242ab0((void *)v1 + 16, v4) != 0) goto L_b23;
        } else if (shadow_0 == -1) goto L_b23;
    } else {
        if (shadow_0 == -1) {
            return 1;
        }
        v4 = NULL;
    }
L_b22:
    a1->f0xd8_32 = a1->f0xd8_32 | 0x800;
L_b23:
    sub_1412998c0(v2);
    sub_1411f0cf0(v4);
    return 1;
}
