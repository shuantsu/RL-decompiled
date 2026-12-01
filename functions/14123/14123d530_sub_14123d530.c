/* sub_14123d530 @ 0x14123d530
 * 309 bytes, 21 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123d53b __chkstk
 *   0x14123d54c X509V3_parse_list
 *   0x14123d586 sub_1411ec540
 *   0x14123d5a5 sub_1411ec790
 *   0x14123d5b3 sub_1411f0d20
 *   0x14123d60e sub_141237fe0
 *   0x14123d622 sub_1411ec540
 *   0x14123d653 sub_1411ec580
 * structure: 12 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141f88150 g_141f88150 addr
 * interface:
 *   signature: i64@rax sub_14123d530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_14123d530_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123d530_32) == 16, "");

struct s_14123d530_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123d530_33) == 40, "");

struct s_141237fe0_0; /* likely: accessed elsewhere (types.h) */

// 0x14123d530 sub_14123d530 (309 bytes)
// likely: the result (heuristic)
uint64_t sub_14123d530(void *a1, void *a2)
{
    struct s_1411ec580_0 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_14123d530_33 *v6, *v11;
    void *v7, *v8;
    uint8_t v9, v10;
    int32_t v12;

    __chkstk();
    v1 = (struct s_1411ec580_0 *)X509V3_parse_list(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (*(uint64_u *)a1 != 0) {
        v2 = 0;
        sub_1411ec580(v1, sub_1411e9f20);
        return v2;
    }
    if ((int32_t)sub_1411ec540(v1) < 1) {
        v2 = 1;
        sub_1411ec580(v1, sub_1411e9f20);
        return v2;
    }
    v3 = 0;
    for (;;) {
        v4 = *(uint64_u *)(sub_1411ec790(v1, v3) + 8);
        if (*(uint64_u *)a1 == 0) {
            v5 = sub_1411f0d20();
            *(uint64_u *)a1 = v5;
            if (v5 == 0) {
                v2 = 0;
                sub_1411ec580(v1, sub_1411e9f20);
                return v2;
            }
        }
        v6 = (struct s_14123d530_33 *)&g_141f88150;
        for (;;) {
            v7 = (void *)v6->f0x10_64;
            v8 = v7;
            do {
                v9 = *(uint8_t *)v8;
                v10 = *(uint8_t *)(v8 + (v4 - (uint64_t)v7));
                if (v9 != v10) break;
                v8 = v8 + 1;
            } while (v10 != 0);
            if (v9 == v10) {
                if ((uint32_t)sub_141237fe0(*(uint64_u *)a1, v6->f0x0_32, 1) != 0) {
                    v11 = v6;
                    break;
                }
                v2 = 0;
                sub_1411ec580(v1, sub_1411e9f20);
                return v2;
            }
            v11 = (void *)v6 + 24;
            if (v6->f0x20_64 == 0) break;
            v6 = v11;
        }
        if (v11->f0x8_64 == 0) {
            v2 = 0;
            sub_1411ec580(v1, sub_1411e9f20);
            return v2;
        }
        v12 = v3 + 1;
        if (v12 < (int32_t)sub_1411ec540(v1)) {
            v3 = v12;
        } else {
            break;
        }
    }
    v2 = 1;
    sub_1411ec580(v1, sub_1411e9f20);
    return v2;
}
