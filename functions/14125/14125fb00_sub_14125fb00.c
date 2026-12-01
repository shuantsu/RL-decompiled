/* sub_14125fb00 @ 0x14125fb00
 * source (likely, from 1 reporter call): crypto\rsa\rsa_ameth.c:69
 * 246 bytes, 11 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125fb0d __chkstk
 *   0x14125fb33 sub_14121dc20
 *   0x14125fb57 sub_14126e6c0
 *   0x14125fb6b ASN1_item_pack
 *   0x14125fb83 sub_14126e750
 *   0x14125fb94 sub_1411f2270
 *   0x14125fbb5 sub_1411e67d0
 *   0x14125fbe2 sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f909c0 "crypto\\rsa\\rsa_ameth.c"
 * interface:
 *   signature: i32@rax sub_14125fb00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e67d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14125fb00_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_14125fb00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125fb00_1) == 40, "");

struct s_1411e67d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14125fb00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125fb00_32) == 136, "");

struct s_1412221a0_2; /* likely: accessed elsewhere (types.h) */

// 0x14125fb00 sub_14125fb00 (246 bytes)
// likely: the result (heuristic)
int32_t sub_14125fb00(struct s_1411e67d0_0 *a1, struct s_14125fb00_1 *a2)
{
    struct s_14125fb00_32 *v1;
    struct s_1412221a0_2 *v2;
    uint32_t v3;
    int32_t v4;
    uint64_t v5;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    v1 = (struct s_14125fb00_32 *)a2->f0x20_64;
    shadow_1 = 0;
    shadow_2 = 0;
    if ((uint32_t)sub_14121dc20(v1, 0xf000) == 4096) {
        if (v1->f0x80_64 != 0) {
            v2 = (struct s_1412221a0_2 *)sub_14126e6c0();
            if (ASN1_item_pack(v1->f0x80_64, v2, &shadow_2) == 0) {
                return 0;
            }
            v3 = 16;
        } else {
            v3 = 0xffffffff;
        }
    } else {
        v3 = 5;
    }
    v4 = (uint32_t)sub_14126e750(a2->f0x20_64, &shadow_1);
    if (v4 < 1) {
        return 0;
    }
    v5 = sub_1411f2270(*(uint32_u *)a2->f0x8_64);
    if ((uint32_t)sub_1411e67d0(a1, v5, v3, shadow_2, shadow_1, v4) == 0) {
        sub_1411e1720();
        return 0;
    }
    return 1;
}
