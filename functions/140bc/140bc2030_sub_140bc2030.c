/* sub_140bc2030 @ 0x140bc2030
 * 502 bytes, 30 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc2067 sub_1405b61e0
 *   0x140bc2073 sub_1405ba710
 *   0x140bc20b5 sub_1403ada40
 *   0x140bc20e9 sub_1403b9410
 *   0x140bc2131 sub_140bc1ed0
 *   0x140bc2156 sub_1405b61e0
 *   0x140bc2162 sub_1405ba710
 *   0x140bc21dc sub_14073dc20
 *   0x140bc2208 sub_140bbf640
 * structure: 16 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423e7920 g_1423e7920 stored
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: i64@rax sub_140bc2030(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bc2030_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bc2030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc2030_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2030_0) == 104, "");

struct s_140bc2030_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bc2030_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2030_2) == 88, "");

struct s_140bc2030_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc2030_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2030_1) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc2030_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2030_32) == 104, "");

struct s_140bc2030_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc2030_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc2030_33) == 136, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

// 0x140bc2030 sub_140bc2030 (502 bytes)
// likely: the result (heuristic)
struct s_140bbf6e0_2 *sub_140bc2030(struct s_140bc2030_0 *a1, struct s_140bc2030_1 *a2, struct s_140bc2030_2 *a3)
{
    void *v1;
    struct s_140bc2030_1 *v2;
    struct s_140bc2030_33 *v3;
    struct s_14094d270_0 *v4;
    struct s_140bbf6e0_2 *v5;
    uint64_t v6, v8;
    struct s_140bc2030_32 *v7;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    if (a3 == NULL) {
        a3 = (struct s_140bc2030_2 *)a1->f0x60_64;
    }
    v1 = *(ptr_u *)&g_1424f7ea8;
    if (v1 == NULL) {
        *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
        sub_1405ba710();
        v1 = *(ptr_u *)&g_1424f7ea8;
    }
    v2 = a2;
    while (v2 != NULL) {
        if (v2 != v1) goto continue_140bc2099;
        if (a3 != NULL) {
            if (v1 == NULL) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
                v1 = *(ptr_u *)&g_1424f7ea8;
                if (v1 == NULL) goto L_b23;
            }
            v3 = (struct s_140bc2030_33 *)a3->f0x50_64;
            if (v3 == NULL) {
                a3 = NULL;
            } else {
                while (v3 != v1) {
                    v3 = (struct s_140bc2030_33 *)v3->f0x80_64;
                    if (v3 == NULL) {
                        a3 = NULL;
                        break;
                    }
                }
            }
        }
    L_b23:
        v4 = *(ptr_u *)&g_1424ffc98;
        shadow_0 = 0;
        v5 = (struct s_140bbf6e0_2 *)sub_14073dc20(v4, a2, 0, &g_1423e7980, &g_1423e7920, 0, 0, 0, a3, 0, 0, 0);
        goto L_b11;
    continue_140bc2099:
        v2 = (struct s_140bc2030_1 *)v2->f0x80_64;
    }
    shadow_0 = 0;
    if ((uint64_t)a3 == 0xffffffffffffffff) {
        a3 = (struct s_140bc2030_2 *)sub_1403ada40();
    }
    v5 = (struct s_140bbf6e0_2 *)sub_1403b9410(a2, a3, shadow_0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
L_b11:
    v6 = a1->f0x60_64;
    if (v6 == 0) {
        local_18 = 0;
    } else {
        v7 = *(ptr_u *)&g_14250aa58;
        if (v7 != NULL) {
            v8 = v7->f0x60_64;
        } else {
            if (*(uint32_u *)&g_1423b8e64 != (uint32_t)(uint64_t)v7) {
                local_18 = 0;
                sub_140bbf640(&local_18, v5);
                return v5;
            }
            sub_140bc1ed0(&shadow_0, *(uint64_u *)&g_1424fb810);
            v8 = shadow_0;
        }
        if (v8 == 0) {
            local_18 = 0;
        } else {
            local_18 = v8;
            local_10 = v6;
        }
    }
    sub_140bbf640(&local_18, v5);
    return v5;
}
