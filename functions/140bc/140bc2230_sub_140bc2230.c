/* sub_140bc2230 @ 0x140bc2230
 * 261 bytes, 17 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc2266 sub_140bc1ed0
 *   0x140bc2298 sub_140bc7610
 *   0x140bc22bc sub_1405b61e0
 *   0x140bc22c8 sub_1405ba710
 *   0x140bc2322 sub_14072ec30
 * structure: 10 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: i64@rax sub_140bc2230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bc2230_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bc2230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2230_0) == 104, "");

struct s_140bc2230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2230_32) == 104, "");

struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc2230_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_140bc2230_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2230_16) == 88, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bc2230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc2230_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2230_33) == 136, "");

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc2230 sub_140bc2230 (261 bytes)
// likely: the result (heuristic)
struct s_140bc2230_16 *sub_140bc2230(struct s_140bc2230_0 *a1, void *a2)
{
    uint64_t v1, v3;
    struct s_140bc2230_32 *v2;
    struct s_140bc2230_16 *v4;
    void *v5;
    struct s_140bc2230_33 *v6;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x60_64;
    if (v1 == 0) {
        local_18 = 0;
    } else {
        v2 = *(ptr_u *)&g_14250aa58;
        if (v2 != NULL) {
            v3 = v2->f0x60_64;
        } else {
            if (*(uint32_u *)&g_1423b8e64 != (uint32_t)(uint64_t)v2) {
                local_18 = 0;
                goto L_b8;
            }
            sub_140bc1ed0(&shadow_0, *(uint64_u *)&g_1424fb810);
            v3 = shadow_0;
        }
        if (v3 == 0) {
            local_18 = 0;
        } else {
            local_18 = v3;
            local_10 = v1;
        }
    }
L_b8:
    v4 = (struct s_140bc2230_16 *)sub_140bc7610(&local_18, a2);
    if (v4 == NULL) {
        return v4;
    }
    v5 = *(ptr_u *)&g_1424f7ea8;
    if (v5 == NULL) {
        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
        sub_1405ba710();
        v5 = *(ptr_u *)&g_1424f7ea8;
        if (v5 == NULL) {
            sub_14072ec30(*(uint64_u *)&g_1424ffc98, v4, 0, 1);
            return v4;
        }
    }
    v6 = (struct s_140bc2230_33 *)v4->f0x50_64;
    while (v6 != NULL) {
        if (v6 == v5) {
            sub_14072ec30(*(uint64_u *)&g_1424ffc98, v4, 0, 1);
            return v4;
        }
        v6 = (struct s_140bc2230_33 *)v6->f0x80_64;
    }
    v4->f0x10_64 = v4->f0x10_64 | 0x2000000000000000;
    return v4;
}
