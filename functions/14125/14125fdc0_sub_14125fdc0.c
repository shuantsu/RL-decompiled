/* sub_14125fdc0 @ 0x14125fdc0
 * source (likely, from 1 reporter call): crypto\rsa\rsa_ameth.c
 * 322 bytes, 14 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125fdc9 __chkstk
 *   0x14125fdef sub_14121dc20
 *   0x14125fe13 sub_14126e6c0
 *   0x14125fe27 ASN1_item_pack
 *   0x14125fe48 sub_14126e730
 *   0x14125fe53 sub_1411f1920
 *   0x14125fe6b sub_1411f1a40
 *   0x14125fe7c sub_1411f1b40
 *   0x14125fe86 sub_141242ee0
 *   0x14125fea0 sub_1411f2270
 *   0x14125fec9 sub_141283160
 *   0x14125fed2 sub_1411f1920
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f909c0 "crypto\\rsa\\rsa_ameth.c"
 *   0x141f909d8 "rsa_priv_encode"
 * interface:
 *   signature: i64@rax sub_14125fdc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141283160_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14125fdc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_14125fdc0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125fdc0_1) == 40, "");

struct s_141283160_0; /* likely: accessed elsewhere (types.h) */

struct s_14125fdc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125fdc0_32) == 136, "");

struct s_1412221a0_2; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125fdc0 sub_14125fdc0 (322 bytes)
// likely: the result (heuristic)
uint64_t sub_14125fdc0(struct s_141283160_0 *a1, struct s_14125fdc0_1 *a2)
{
    struct s_14125fdc0_32 *v1;
    struct s_1412221a0_2 *v2;
    uint64_t v3, v6, v7;
    uint32_t v4;
    int32_t v5;
    void *v8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = (struct s_14125fdc0_32 *)a2->f0x20_64;
    shadow_2 = 0;
    shadow_1 = 0;
    if ((uint32_t)sub_14121dc20(v1, 0xf000) == 4096) {
        if (v1->f0x80_64 != 0) {
            v2 = (struct s_1412221a0_2 *)sub_14126e6c0();
            v3 = ASN1_item_pack(v1->f0x80_64, v2, &shadow_1);
            if (v3 == 0) {
                return v3;
            }
            v4 = 16;
        } else {
            v4 = 0xffffffff;
        }
    } else {
        v4 = 5;
    }
    v5 = (uint32_t)sub_14126e730(a2->f0x20_64, &shadow_2);
    if (v5 > 0) {
        v6 = sub_1411f2270(*(uint32_u *)a2->f0x8_64);
        if ((uint32_t)sub_141283160(a1, v6, 0, v4, shadow_1, shadow_2, v5) != 0) {
            return 1;
        }
        sub_1411f1920();
        v7 = 161;
        v8 = (void *)"rsa_priv_encode";
    } else {
        sub_1411f1920();
        v7 = 154;
        v8 = (void *)"rsa_priv_encode";
    }
    sub_1411f1a40("crypto\\rsa\\rsa_ameth.c", v7, v8);
    sub_1411f1b40(4, 0xc0100, 0) /* likely */;
    sub_141242ee0(shadow_1);
    return 0;
}
