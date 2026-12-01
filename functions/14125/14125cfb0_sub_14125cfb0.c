/* sub_14125cfb0 @ 0x14125cfb0
 * source (likely, from 3 reporter calls): crypto\ec\ec_ameth.c:84-99
 * contains code of (likely; no name: none is this function's alone): eckey_pub_encode (crypto\ec\ec_ameth.c)
 * 289 bytes, 11 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125cfba __chkstk
 *   0x14125cfdd eckey_param2type
 *   0x14125cfe6 sub_1411f1920
 *   0x14125cffc sub_1411f1a40
 *   0x14125d00c sub_1411f1b40
 *   0x14125d021 i2o_ECPublicKey
 *   0x14125d03a sub_1411e16d0
 *   0x14125d054 i2o_ECPublicKey
 *   0x14125d064 sub_1411f2270
 *   0x14125d082 sub_1411e67d0
 *   0x14125d0a5 sub_141236b60
 *   0x14125d0ac sub_141242ee0
 *   0x14125d0c1 sub_1411e1720
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8fa40 "crypto\\ec\\ec_ameth.c"
 *   0x141f8fa58 "eckey_pub_encode"
 * interface:
 *   signature: i32@rax sub_14125cfb0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e67d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14125cfb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1402790a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125cfb0_1) == 40, "");

struct s_1411e67d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

// 0x14125cfb0 sub_14125cfb0 (289 bytes)
// likely: the result (heuristic)
int32_t sub_14125cfb0(struct s_1411e67d0_0 *a1, struct s_14125cfb0_1 *a2)
{
    struct s_1402790a0_0 *v1;
    int32_t v2, v4;
    uint64_t v3, v5;
    struct s_141236b60_0 *v6;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (struct s_1402790a0_0 *)a2->f0x20_64;
    shadow_2 = 0;
    if ((uint32_t)eckey_param2type(&shadow_1, &shadow_2, v1) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_ameth.c", 78, "eckey_pub_encode");
        sub_1411f1b40(16, 0x80010, 0) /* likely */;
        return 0;
    }
    v2 = (uint32_t)i2o_ECPublicKey(v1, 0);
    if (v2 >= 1) {
        v3 = sub_1411e16d0((int64_t)v2);
        if (v3 != 0) {
            shadow_3 = v3;
            v4 = (uint32_t)i2o_ECPublicKey(v1, &shadow_3);
            if (v4 >= 1) {
                v5 = sub_1411f2270(408);
                if ((uint32_t)sub_1411e67d0(a1, v5, shadow_1, shadow_2, v3, v4) != 0) {
                    return 1;
                }
            }
        }
    }
    v6 = (struct s_141236b60_0 *)shadow_2;
    if (shadow_1 != 6) {
        sub_141242ee0(v6);
    } else {
        sub_141236b60(v6);
    }
    sub_1411e1720();
    return 0;
}
