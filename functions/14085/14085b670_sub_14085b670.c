/* sub_14085b670 @ 0x14085b670
 * 513 bytes, 31 blocks, 133 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085b6fb sub_14094d1d0
 *   0x14085b721 sub_1405b75e0
 *   0x14085b72d sub_1405bb330
 *   0x14085b79e sub_1403a9c70
 *   0x14085b7b1 (indirect)
 *   0x14085b7d3 sub_140877290
 *   0x14085b7e7 sub_1406ce4c0
 *   0x14085b81f sub_1403ab3f0
 *   0x14085b846 sub_140893880
 *   0x14085b85b sub_140324820
 * structure: 18 ifs, 0 switches, 3 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb2e30 u"Failed to find streaming level object associated with '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fbf68 g_1424fbf68 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14085b670(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14085b670_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b670_1) == 208, "");

struct s_14085b670_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14085b670_35 * */
    uint8_t _pad_0x58[152];
    uint64_t f0xf0_64; /* pointer */
    uint8_t _pad_0xf8[128];
    uint32_t f0x178_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b670_0) == 380, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14085b670_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_14085b670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b670_32) == 1608, "");

struct s_14085b670_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14085b670_34 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_14085b670_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b670_33) == 672, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14085b670_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085b670_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b670_34) == 136, "");

struct s_14085b670_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085b670_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b670_35) == 136, "");

struct s_14085b670_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085b670_36) == 12, "");

// 0x14085b670 sub_14085b670 (513 bytes)
// likely: that there is no result (heuristic)
void sub_14085b670(struct s_14085b670_0 *a1, struct s_14085b670_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v7;
    struct s_14085b670_33 *v4;
    struct s_14085b670_34 *v6;
    uint64_t v8, v10, v13, v14;
    struct s_14085b670_0 *v9;
    struct s_14085b670_35 *v11;
    struct s_14085b670_36 *v12;
    uint64_t local_28;
    uint8_t local_20[8];
    uint32_t local_18;

    if (a2 != NULL) {
        v1 = (void *)a1->f0xf0_64;
        if ((*(uint8_t *)(v1 + 16) & 1) == 0) {
            if ((*(uint8_t *)(v1 + 80) & 1) != 0) {
                a2->f0xcc_32 = a2->f0xcc_32 & 0xfffffe7f;
            }
        } else {
            a2->f0xcc_32 = a2->f0xcc_32 | 0x80;
            v2 = a2->f0xcc_32;
            v3 = (((a1->f0x178_32 << 8) | v2) & 0x100) ^ (v2 & 0xfffffeff);
            a2->f0xcc_32 = v3;
            a2->f0xcc_32 = (((a1->f0x178_32 << 8) ^ v3) & 0x200) ^ v3;
        }
        v4 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
        if (v4 == NULL) {
            return;
        }
        do {
            if (*(uint64_u *)&g_1424f7c98 == 0) {
                *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                sub_1405bb330();
            }
            v5 = *(ptr_u *)&g_1424f7c98;
            if (v5 != NULL) {
                v6 = (struct s_14085b670_34 *)v4->f0x50_64;
                if (v6 == NULL) goto continue_b14;
                while (v6 != v5) {
                    v6 = (struct s_14085b670_34 *)v6->f0x80_64;
                    if (v6 == NULL) goto continue_b14;
                }
            }
            local_28 = (uint64_t)a2;
            v7 = a2->f0xcc_32;
            *(uint32_u *)local_20 = (v7 >> 7) & 1;
            *(uint32_u *)&local_20[4] = (v7 >> 8) & 1;
            local_18 = (v7 >> 9) & 1;
            v8 = *(uint64_u *)(v4->f0x0_64 + 536);
            ((fn_t)v8)(v4, sub_1403a9c70(v4, *(uint64_u *)&g_1424fbf68, 0), &local_28, 0) /* likely */;
        continue_b14:
            v4 = (struct s_14085b670_33 *)v4->f0x298_64;
        } while (v4 != NULL);
        return;
    }
    v9 = (struct s_14085b670_0 *)sub_140877290(a1);
    if (v9 == NULL) {
        if (a1 == NULL) {
            v9 = NULL;
        } else {
            v10 = sub_1406ce4c0();
            if (v10 == 0) {
                v9 = a1;
            } else {
                v11 = (struct s_14085b670_35 *)a1->f0x50_64;
                if (v11 == NULL) {
                    v9 = NULL;
                } else {
                    while ((uint64_t)v11 != v10) {
                        v11 = (struct s_14085b670_35 *)v11->f0x80_64;
                        if (v11 == NULL) {
                            v9 = NULL;
                            goto L_b24;
                        }
                    }
                    v9 = a1;
                }
            }
        }
    }
L_b24:
    v12 = (struct s_14085b670_36 *)sub_1403ab3f0(a1, &local_28, 0);
    if (v12->f0x8_32 == 0) {
        v13 = (uint64_t)&g_141a682c0;
    } else {
        v13 = v12->f0x0_64;
    }
    sub_140893880(v9, u"Failed to find streaming level object associated with '%s'", v13) /* likely */;
    *(uint64_u *)local_20 = 0;
    v14 = local_28;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    return;
}
