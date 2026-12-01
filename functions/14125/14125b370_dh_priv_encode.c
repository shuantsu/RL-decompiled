/* dh_priv_encode @ 0x14125b370
 * name: dh_priv_encode (string, likely)
 * source (likely, from 4 reporter calls): crypto\dh\dh_ameth.c:187-218
 * name from strings (likely, unique): "dh_priv_encode" in crypto\dh\dh_ameth.c:187-202
 * 425 bytes, 13 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125b37e __chkstk
 *   0x14125b395 sub_141242f50
 *   0x14125b3a2 sub_1411f1920
 *   0x14125b3ba sub_1411f1a40
 *   0x14125b3ca sub_1411f1b40
 *   0x14125b3e9 sub_1412a2080
 *   0x14125b3f0 sub_1412a2060
 *   0x14125b3fb sub_1411f1920
 *   0x14125b413 sub_1411f1a40
 *   0x14125b424 sub_1411f1b40
 *   0x14125b43f sub_141243860
 *   0x14125b44c sub_1411f1920
 *   0x14125b464 sub_1411f1a40
 *   0x14125b472 sub_1411f1b40
 *   0x14125b486 sub_1411f0fe0
 *   0x14125b490 sub_141242b20
 *   0x14125b49b sub_1411f2270
 *   0x14125b4c2 sub_141283160
 *   0x14125b4e2 sub_1411e1720
 *   0x14125b4ea sub_141242ee0
 *   0x14125b4f1 sub_141242b20
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ef48 "crypto\\dh\\dh_ameth.c"
 *   0x141f8ef70 "dh_priv_encode"
 * globals:
 *   0x141f8edc0 g_141f8edc0 addr
 * interface:
 *   signature: i32@rax dh_priv_encode(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141283160_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14125b370_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_14125b370_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b370_1) == 40, "");

struct s_141283160_0; /* likely: accessed elsewhere (types.h) */

struct s_14125b370_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b370_32) == 8, "");

struct s_14125b370_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* struct s_1404e7ad0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125b370_33) == 120, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242b20_0; /* likely: accessed elsewhere (types.h) */

// 0x14125b370 dh_priv_encode (425 bytes)
// likely: the result (heuristic)
int32_t dh_priv_encode(struct s_141283160_0 *a1, struct s_14125b370_1 *a2)
{
    struct s_14125b370_32 *v1;
    struct s_14125b370_33 *v2;
    void *v3;
    uint64_t v4, v6, v7;
    struct s_141242b20_0 *v5;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    shadow_2 = 0;
    v1 = (struct s_14125b370_32 *)sub_141242f50();
    if (v1 != NULL) {
        v2 = (struct s_14125b370_33 *)a2->f0x20_64;
        v3 = (void *)v1 + 8;
        if (a2->f0x8_64 != (uint64_t)&g_141f8edc0) {
            v4 = sub_1412a2060(v2, v3);
        } else {
            v4 = sub_1412a2080(v2, v3);
        }
        v1->f0x0_32 = v4;
        if ((int32_t)v4 > 0) {
            v1->f0x4_32 = 16;
            v5 = (struct s_141242b20_0 *)sub_141243860(*(uint64_u *)(a2->f0x20_64 + 112), 0);
            if (v5 != NULL) {
                v6 = sub_1411f0fe0(v5, &shadow_2);
                sub_141242b20(v5);
                v7 = sub_1411f2270(*(uint32_u *)a2->f0x8_64);
                if ((uint32_t)sub_141283160(a1, v7, 0, 16, v1, shadow_2, (uint32_t)v6) != 0) {
                    return 1;
                }
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\dh\\dh_ameth.c", 202, "dh_priv_encode");
                sub_1411f1b40((uint32_t)((uint64_t)v5 + 5), (uint32_t)((uint64_t)v5 + 106), 0) /* likely */;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\dh\\dh_ameth.c", 193, "dh_priv_encode");
            sub_1411f1b40(5, 0xc0100, 0) /* likely */;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dh\\dh_ameth.c", 187, "dh_priv_encode");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 5), 0xc0100, 0) /* likely */;
    }
    sub_1411e1720();
    sub_141242ee0(v1);
    sub_141242b20(0);
    return 0;
}
