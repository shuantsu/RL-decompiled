/* sub_14125b1c0 @ 0x14125b1c0
 * source (likely, from 2 reporter calls): crypto\dh\dh_ameth.c:152
 * 350 bytes, 15 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125b1d3 __chkstk
 *   0x14125b1ee sub_141242f50
 *   0x14125b1fb sub_1411f1920
 *   0x14125b211 sub_1411f1a40
 *   0x14125b222 sub_1411f1b40
 *   0x14125b239 sub_1411e1720
 *   0x14125b241 sub_141242ee0
 *   0x14125b26f sub_1412a2080
 *   0x14125b276 sub_1412a2060
 *   0x14125b281 sub_1411f1920
 *   0x14125b29d sub_141243860
 *   0x14125b2b6 sub_1411f0fe0
 *   0x14125b2c0 sub_1411f0cf0
 *   0x14125b2c9 sub_1411f1920
 *   0x14125b2e5 sub_1411f2270
 *   0x14125b307 sub_1411e67d0
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ef48 "crypto\\dh\\dh_ameth.c"
 *   0x141f8ef60 "dh_pub_encode"
 * globals:
 *   0x141f8edc0 g_141f8edc0 addr
 * interface:
 *   signature: i32@rax sub_14125b1c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1411e67d0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14125b1c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_14125b1c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b1c0_1) == 40, "");

struct s_1411e67d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14125b1c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b1c0_32) == 112, "");

struct s_14125b1c0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b1c0_33) == 4, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x14125b1c0 sub_14125b1c0 (350 bytes)
// likely: the result (heuristic)
int32_t sub_14125b1c0(struct s_1411e67d0_0 *a1, struct s_14125b1c0_1 *a2)
{
    struct s_14125b1c0_32 *v1;
    struct s_14125b1c0_33 *v2;
    void *v3, *v9;
    uint64_t v4, v6, v7, v8;
    struct s_141242ee0_0 *v5;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    __chkstk();
    v1 = (struct s_14125b1c0_32 *)a2->f0x20_64;
    shadow_1 = 0;
    v2 = (struct s_14125b1c0_33 *)sub_141242f50();
    if (v2 != NULL) {
        v3 = (void *)v2 + 8;
        if (a2->f0x8_64 != (uint64_t)&g_141f8edc0) {
            v4 = sub_1412a2060(v1, v3);
        } else {
            v4 = sub_1412a2080(v1, v3);
        }
        v2->f0x0_32 = v4;
        if ((int32_t)v4 > 0) {
            v5 = (struct s_141242ee0_0 *)sub_141243860(v1->f0x68_64, 0);
            if (v5 == NULL) goto L_b3;
            v6 = sub_1411f0fe0(v5, &shadow_1);
            sub_1411f0cf0(v5);
            if ((int32_t)v6 > 0) {
                v7 = sub_1411f2270(*(uint32_u *)a2->f0x8_64);
                if ((uint32_t)sub_1411e67d0(a1, v7, 16, v2, shadow_1, (uint32_t)v6) == 0) goto L_b3;
                return 1;
            }
            sub_1411f1920();
            v8 = 143;
            v9 = (void *)"dh_pub_encode";
        } else {
            sub_1411f1920();
            v8 = 129;
            v9 = (void *)"dh_pub_encode";
        }
    } else {
        sub_1411f1920();
        v8 = (uint32_t)((uint64_t)v2 + 124);
        v9 = (void *)"dh_pub_encode";
    }
    sub_1411f1a40("crypto\\dh\\dh_ameth.c", v8, v9);
    sub_1411f1b40(5, 0xc0100, 0) /* likely */;
L_b3:
    sub_1411e1720();
    sub_141242ee0(v2);
    return 0;
}
