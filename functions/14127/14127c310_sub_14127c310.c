/* sub_14127c310 @ 0x14127c310
 * source (likely, from 3 reporter calls): crypto\ec\ec_asn1.c:913-1086
 * contains code of (likely; no name: none is this function's alone): i2d_ECPKParameters (crypto\ec\ec_asn1.c:913-917), i2d_ECParameters (crypto\ec\ec_asn1.c:1086)
 * 282 bytes, 8 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127c317 __chkstk
 *   0x14127c327 sub_1411f1920
 *   0x14127c33f sub_1411f1a40
 *   0x14127c350 sub_1411f1b40
 *   0x14127c368 EC_GROUP_get_ecpkparameters
 *   0x14127c375 sub_1411f1920
 *   0x14127c38d sub_1411f1a40
 *   0x14127c39b sub_1411f1b40
 *   0x14127c3bc sub_1412225b0
 *   0x14127c3c7 sub_1411f1920
 *   0x14127c3df sub_1411f1a40
 *   0x14127c3ed sub_1411f1b40
 *   0x14127c3fc sub_14121f720
 *   0x14127c418 sub_14121f720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c498 "crypto\\ec\\ec_asn1.c"
 *   0x141f9c550 "i2d_ECPKParameters"
 *   0x141f9c598 "i2d_ECParameters"
 * globals:
 *   0x141f9c220 g_141f9c220 arg
 * interface:
 *   signature: i32@rax sub_14127c310(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_14127c310_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1402790a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127c310_0) == 32, "");

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127a8c0_1; /* likely: accessed elsewhere (types.h) */

// 0x14127c310 sub_14127c310 (282 bytes)
// likely: the result (heuristic)
int32_t sub_14127c310(struct s_14127c310_0 *a1, void *a2)
{
    struct s_14127a8c0_1 *v1;
    uint64_t v2;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_asn1.c", 1086, "i2d_ECParameters");
        sub_1411f1b40(16, 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = (struct s_14127a8c0_1 *)EC_GROUP_get_ecpkparameters(a1->f0x18_64, 0);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_asn1.c", 913, "i2d_ECPKParameters");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 16), (uint32_t)((uint64_t)v1 + 120), 0) /* likely */;
        return 0;
    }
    v2 = sub_1412225b0(v1, a2, &g_141f9c220);
    if ((uint32_t)v2 != 0) {
        sub_14121f720(v1, &g_141f9c220);
        return v2;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_asn1.c", 917, "i2d_ECPKParameters");
    sub_1411f1b40((uint32_t)v2 + 16, (uint32_t)v2 + 121, 0) /* likely */;
    sub_14121f720(v1, &g_141f9c220);
    return v2;
}
