/* eckey_priv_encode @ 0x14125d2e0
 * name: eckey_priv_encode (string, likely)
 * source (likely, from 7 reporter calls): crypto\ec\ec_ameth.c:174-206
 * name from strings (likely, unique): "eckey_priv_encode" in crypto\ec\ec_ameth.c:174-200
 * 599 bytes, 13 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125d2e7 __chkstk
 *   0x14125d352 eckey_param2type
 *   0x14125d35b sub_1411f1920
 *   0x14125d373 sub_1411f1a40
 *   0x14125d383 sub_1411f1b40
 *   0x14125d3a0 sub_140ce8e50
 *   0x14125d3af sub_141227660
 *   0x14125d3bb i2d_ECPrivateKey
 *   0x14125d3c7 sub_1411f1920
 *   0x14125d3df sub_1411f1a40
 *   0x14125d3f0 sub_1411f1b40
 *   0x14125d420 sub_1411e16d0
 *   0x14125d42d sub_1411f1920
 *   0x14125d445 sub_1411f1a40
 *   0x14125d455 sub_1411f1b40
 *   0x14125d476 i2d_ECPrivateKey
 *   0x14125d48f sub_1411e1720
 *   0x14125d494 sub_1411f1920
 *   0x14125d4ac sub_1411f1a40
 *   0x14125d4bd sub_1411f1b40
 *   0x14125d4cb sub_1411f2270
 *   0x14125d4f7 sub_141283160
 *   0x14125d510 sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8fa40 "crypto\\ec\\ec_ameth.c"
 *   0x141f8fa88 "eckey_priv_encode"
 * interface:
 *   signature: i32@rax eckey_priv_encode(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, r15, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141283160_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14125d2e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125d2e0_1) == 40, "");

struct s_141283160_0; /* likely: accessed elsewhere (types.h) */

// 0x14125d2e0 eckey_priv_encode (599 bytes)
// likely: the result (heuristic)
int32_t eckey_priv_encode(struct s_141283160_0 *a1, struct s_14125d2e0_1 *a2)
{
    void *v1;
    uint32_t v2, v6;
    int32_t v3;
    uint64_t v4, v5;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    v1 = (void *)a2->f0x20_64;
    local_88 = *(uint128_u *)v1;
    local_78 = *(uint128_u *)(v1 + 16);
    local_68 = *(uint128_u *)(v1 + 32);
    local_58 = *(uint128_u *)(v1 + 48);
    local_48 = *(uint128_u *)(v1 + 64);
    local_38 = *(uint128_u *)(v1 + 80);
    local_28 = *(uint128_u *)(v1 + 96);
    if ((uint32_t)eckey_param2type(&shadow_1, &shadow_3, &local_88) == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_ameth.c", 174, "eckey_priv_encode");
        sub_1411f1b40(16, 142, 0) /* likely */;
        return 0;
    }
    v2 = (uint32_t)sub_140ce8e50(&local_88) | 1;
    sub_141227660(&local_88, v2);
    v3 = (uint32_t)i2d_ECPrivateKey(&local_88, 0);
    if (v3 == 0) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_ameth.c", 189, "eckey_priv_encode");
        sub_1411f1b40(16, 0x80010, 0) /* likely */;
        return 0;
    }
    v4 = sub_1411e16d0((int64_t)v3);
    if (v4 != 0) {
        shadow_2 = v4;
        if ((uint32_t)i2d_ECPrivateKey(&local_88, &shadow_2) != 0) {
            v5 = sub_1411f2270(408);
            if ((uint32_t)sub_141283160(a1, v5, 0, shadow_1, shadow_3, v4, v3) != 0) {
                v6 = 1;
            } else {
                sub_1411e1720();
                v6 = 0;
            }
        } else {
            sub_1411e1720();
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_ameth.c", 200, "eckey_priv_encode");
            sub_1411f1b40(16, 0x80010, 0) /* likely */;
            v6 = 0;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_ameth.c", 194, "eckey_priv_encode");
        sub_1411f1b40((uint32_t)(v4 + 16), 0xc0100, 0) /* likely */;
        v6 = 0;
    }
    return v6;
}
