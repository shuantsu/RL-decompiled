/* sub_14125c270 @ 0x14125c270
 * source (likely, from 2 reporter calls): crypto\dsa\dsa_ameth.c:139
 * 394 bytes, 20 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125c283 __chkstk
 *   0x14125c2c0 sub_141242f50
 *   0x14125c2cd sub_1411f1920
 *   0x14125c2e3 sub_1411f1a40
 *   0x14125c2f4 sub_1411f1b40
 *   0x14125c30b sub_1411e1720
 *   0x14125c313 sub_141242ee0
 *   0x14125c334 sub_1412842a0
 *   0x14125c33f sub_1411f1920
 *   0x14125c364 sub_141243860
 *   0x14125c371 sub_1411f1920
 *   0x14125c38d sub_1411f0fe0
 *   0x14125c397 sub_1411f0cf0
 *   0x14125c3a0 sub_1411f1920
 *   0x14125c3bb sub_1411f2270
 *   0x14125c3e3 sub_1411e67d0
 * structure: 7 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8f6b8 "crypto\\dsa\\dsa_ameth.c"
 *   0x141f8f6d0 "dsa_pub_encode"
 * interface:
 *   signature: i32@rax sub_14125c270(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e67d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14125c270_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14125c270_32 * */
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c270_1) == 76, "");

struct s_1411e67d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14125c270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[64];
    uint64_t f0x60_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c270_32) == 104, "");

struct s_14125c270_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125c270_33) == 4, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125c270 sub_14125c270 (394 bytes)
// likely: the result (heuristic)
int32_t sub_14125c270(struct s_1411e67d0_0 *a1, struct s_14125c270_1 *a2)
{
    struct s_14125c270_32 *v1;
    struct s_14125c270_33 *v2;
    uint32_t v3;
    uint64_t v4, v8, v9;
    void *v5;
    int32_t v6;
    struct s_141242ee0_0 *v7;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = (struct s_14125c270_32 *)a2->f0x20_64;
    shadow_1 = 0;
    if (a2->f0x48_32 == 0 || v1->f0x8_64 == 0 || v1->f0x10_64 == 0 || v1->f0x18_64 == 0) {
        v2 = NULL;
        v3 = 0xffffffff;
    } else {
        v2 = (struct s_14125c270_33 *)sub_141242f50();
        if (v2 == NULL) {
            sub_1411f1920();
            v4 = (uint32_t)((uint64_t)v2 + 104);
            v5 = (void *)"dsa_pub_encode";
            goto L_b6;
        }
        v6 = (uint32_t)sub_1412842a0(v1, (void *)v2 + 8);
        v2->f0x0_32 = v6;
        if (v6 <= 0) {
            sub_1411f1920();
            v4 = 109;
            v5 = (void *)"dsa_pub_encode";
            goto L_b6;
        }
        v3 = 16;
    }
    v7 = (struct s_141242ee0_0 *)sub_141243860(v1->f0x60_64, 0);
    if (v7 != NULL) {
        v8 = sub_1411f0fe0(v7, &shadow_1);
        sub_1411f0cf0(v7);
        if ((int32_t)v8 > 0) {
            v9 = sub_1411f2270(116);
            if (v9 == 0) goto L_b7;
            if ((uint32_t)sub_1411e67d0(a1, v9, v3, v2, shadow_1, (uint32_t)v8) == 0) goto L_b7;
            return 1;
        }
        sub_1411f1920();
        v4 = 127;
        v5 = (void *)"dsa_pub_encode";
    } else {
        sub_1411f1920();
        v4 = (uint32_t)((uint64_t)v7 + 119);
        v5 = (void *)"dsa_pub_encode";
    }
L_b6:
    sub_1411f1a40("crypto\\dsa\\dsa_ameth.c", v4, v5);
    sub_1411f1b40(10, 0xc0100, 0) /* likely */;
L_b7:
    sub_1411e1720();
    sub_141242ee0(v2);
    return 0;
}
