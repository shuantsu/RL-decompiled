/* sub_141237ce0 @ 0x141237ce0
 * 385 bytes, 18 blocks, 104 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141237cee __chkstk
 *   0x141237d1b sub_1411f3bf0
 *   0x141237d37 sub_1411f3bf0
 *   0x141237d47 sub_14121efa0
 *   0x141237d6c sub_14119d490
 *   0x141237d73 sub_1411f2270
 *   0x141237d84 sub_141237bc0
 *   0x141237d98 ASN1_item_pack
 *   0x141237da9 sub_14121efa0
 *   0x141237dc5 sub_1411f2270
 *   0x141237dde sub_1411f0ed0
 *   0x141237df2 sub_141236b60
 *   0x141237e06 sub_14121eee0
 *   0x141237e1f sub_141242ee0
 *   0x141237e2e sub_14121f720
 * structure: 10 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f591fc "SHA1"
 * globals:
 *   0x141f871c0 g_141f871c0 arg
 * interface:
 *   signature: i32@rax sub_141237ce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141237ce0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141237ce0_1) == 13, "");

struct s_141237bc0_0; /* likely: accessed elsewhere (types.h) */

struct s_141237ce0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141236b60_0 * */
    uint64_t f0x8_64; /* struct s_14121eee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141237ce0_32) == 16, "");

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

struct s_14121eee0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x141237ce0 sub_141237ce0 (385 bytes)
// likely: the result (heuristic)
int32_t sub_141237ce0(void *a1, struct s_141237ce0_1 *a2)
{
    struct s_141237bc0_0 *v1;
    struct s_141242ee0_0 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7, v9;
    struct s_141237ce0_32 *v8;
    struct s_14121eee0_0 *v10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    shadow_0 = 0;
    *(uint64_u *)a1 = 0;
    if (a2 == NULL) {
        return 1;
    }
    if ((uint32_t)sub_1411f3bf0(a2, "SHA1") != 0) {
        return 1;
    }
    if ((uint32_t)sub_1411f3bf0(a2, "SHA1") != 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_141237bc0_0 *)sub_14121efa0(&g_141f871c0);
        if (v1 == NULL) {
            v2 = (struct s_141242ee0_0 *)shadow_0;
            goto L_b13;
        }
        v3 = (a2->f0xc_8 & 8) == 0 ? (uint32_t)5 : 0xffffffff;
        v4 = sub_14119d490(a2);
        sub_141237bc0(v1, sub_1411f2270((uint32_t)v4), v3, 0);
    }
    if (ASN1_item_pack(v1, &g_141f871c0, &shadow_0) == 0) {
        v2 = (struct s_141242ee0_0 *)shadow_0;
    } else {
        v5 = sub_14121efa0(&g_141f871c0);
        *(uint64_u *)a1 = v5;
        if (v5 == 0) {
            v2 = (struct s_141242ee0_0 *)shadow_0;
        } else {
            v6 = shadow_0;
            v7 = sub_1411f2270(911);
            v8 = *(ptr_u *)a1;
            if (v8 == NULL) {
                shadow_0 = 0;
                v2 = NULL;
            } else {
                if (v8->f0x8_64 == 0) {
                    v9 = sub_1411f0ed0();
                    v8->f0x8_64 = v9;
                    if (v9 == 0) {
                        shadow_0 = 0;
                        v2 = NULL;
                        goto L_b13;
                    }
                }
                sub_141236b60(v8->f0x0_64);
                v10 = (struct s_14121eee0_0 *)v8->f0x8_64;
                v8->f0x0_64 = v7;
                sub_14121eee0(v10, 16, v6);
                shadow_0 = 0;
                v2 = NULL;
            }
        }
    }
L_b13:
    sub_141242ee0(v2);
    sub_14121f720(v1, &g_141f871c0);
    if (*(uint64_u *)a1 == 0) {
        return 0;
    }
    return 1;
}
