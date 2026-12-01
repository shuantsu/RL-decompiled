/* sub_140896740 @ 0x140896740
 * 343 bytes, 23 blocks, 99 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14089677c sub_1405b6be0
 *   0x140896788 sub_1405bad30
 *   0x140896796 sub_1403378d0
 *   0x1408967ee _wcsicmp (import)
 *   0x14089681f sub_140324c10
 *   0x14089683e memcpy (import)
 *   0x14089687e sub_140324c10
 * structure: 11 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f7d78 g_1424f7d78 read|write 8
 * interface:
 *   signature: i64@rax sub_140896740(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140896740_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896740_0) == 16, "");

struct s_140896740_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896740_1) == 12, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140896740_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1040];
    uint64_t f0x410_64; /* pointer */
    uint32_t f0x418_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140896740_32) == 1052, "");

// 0x140896740 sub_140896740 (343 bytes)
// likely: the result (heuristic)
struct s_140896740_0 *sub_140896740(struct s_140896740_0 *a1, struct s_140896740_1 *a2)
{
    struct s_1403378d0_0 *v1;
    struct s_140896740_32 *v2;
    int32_t v3, v9, v11, v14, v15;
    uint64_t v4, v6, v7, v8, v10, v12, v13;
    int64_t v5;

    v1 = *(ptr_u *)&g_1424f7d78;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7d78 = sub_1405b6be0(u"Engine");
        sub_1405bad30();
        v1 = *(ptr_u *)&g_1424f7d78;
    }
    v2 = (struct s_140896740_32 *)sub_1403378d0(v1, 0);
    if (v2 != NULL) {
        v3 = v2->f0x418_32;
        if (v3 >= 1) {
            v4 = 0;
            v5 = 0;
            do {
                v6 = v2->f0x410_64 + v4;
                if (*(uint32_u *)(v6 + 8) == 0) {
                    v7 = (uint64_t)&g_141a682c0;
                } else {
                    v7 = *(uint64_u *)v6;
                }
                if (a2->f0x8_32 == 0) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = a2->f0x0_64;
                }
                if ((uint32_t)_wcsicmp(v8, v7) /* likely */ != 0) goto continue_1408967f8;
                v9 = *(uint32_u *)(v6 + 24);
                a1->f0x0_64 = 0;
                a1->f0x8_32 = v9;
                a1->f0xc_32 = v9;
                if (v9 < 1) {
                    v10 = 0;
                } else {
                    v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
                    a1->f0x0_64 = v10;
                }
                v11 = a1->f0x8_32;
                if (v11 == 0) {
                    return a1;
                }
                v12 = v11;
                v13 = *(uint64_u *)(v6 + 16);
                memcpy(v10, v13, v12 << 1) /* likely */;
                return a1;
            continue_1408967f8:
                v5 = v5 + 1;
                v4 = v4 + 32;
            } while (v5 < v3);
        }
    }
    v14 = a2->f0x8_32;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = v14;
    a1->f0xc_32 = v14;
    if (v14 < 1) {
        v10 = 0;
    } else {
        v10 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
        a1->f0x0_64 = v10;
    }
    v15 = a1->f0x8_32;
    if (v15 == 0) {
        return a1;
    }
    v12 = v15;
    v13 = a2->f0x0_64;
    memcpy(v10, v13, v12 << 1) /* likely */;
    return a1;
}
