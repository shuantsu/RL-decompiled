/* sub_140ce5560 @ 0x140ce5560
 * 492 bytes, 26 blocks, 124 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ce5594 sub_14058f990
 *   0x140ce55a0 sub_140593970
 *   0x140ce55e8 sub_14058fdf0
 *   0x140ce55f4 sub_140593c30
 *   0x140ce5624 sub_1405866c0
 *   0x140ce566e (indirect)
 *   0x140ce5695 (indirect)
 *   0x140ce56b2 (indirect)
 *   0x140ce56c8 (indirect)
 *   0x140ce56ff sub_14135f680
 *   0x140ce572c sub_14135f700
 * structure: 14 ifs, 0 switches, 2 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x141dfd6e0 g_141dfd6e0 stored
 *   0x141dfd7b0 g_141dfd7b0 stored
 *   0x1424f7a50 g_1424f7a50 read|write 8
 *   0x1424f7aa0 g_1424f7aa0 read|write 8
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_140ce5560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ce5560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ce5560_32 * */
    uint8_t _pad_0x58[256];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[144];
    uint32_t f0x1f0_32;
    uint32_t f0x1f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce5560_1) == 504, "");

struct s_140ce5560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce5560_0) == 264, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ce5560_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ce5560_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce5560_32) == 136, "");

struct s_140ce5560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint32_t f0x150_32;
    uint32_t f0x154_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce5560_33) == 344, "");

struct s_140ce5560_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ce5560_34) == 8, "");

struct class_141dfd7b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2c_32, f0x30_32, f0x34_32 */

// 0x140ce5560 sub_140ce5560 (492 bytes)
// likely: the result (heuristic)
void *sub_140ce5560(struct s_140ce5560_0 *a1, struct s_140ce5560_1 *a2)
{
    struct class_141dfd7b0 *v1;
    void *v2, *v6, *v9, *v10, *v13;
    uint32_t v3, v4;
    struct s_140ce5560_32 *v5, *v7;
    struct s_140ce5560_33 *v8;
    uint64_t v11, v14;
    struct s_140ce5560_34 *v12;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    if (a2 == NULL) {
        v1 = NULL;
    } else {
        v2 = *(ptr_u *)&g_1424f7a50;
        if (v2 == NULL) {
            *(uint64_u *)&g_1424f7a50 = sub_14058f990(u"Engine");
            sub_140593970();
            v2 = *(ptr_u *)&g_1424f7a50;
            if (v2 == NULL) {
                v3 = a2->f0x1f0_32;
                v4 = a2->f0x1f4_32;
                goto L_b18;
            }
        }
        v5 = (struct s_140ce5560_32 *)a2->f0x50_64;
        while (v5 != NULL) {
            if (v5 == v2) {
                v3 = a2->f0x1f0_32;
                v4 = a2->f0x1f4_32;
                goto L_b18;
            }
            v5 = (struct s_140ce5560_32 *)v5->f0x80_64;
        }
        v6 = *(ptr_u *)&g_1424f7aa0;
        if (v6 == NULL) {
            *(uint64_u *)&g_1424f7aa0 = sub_14058fdf0(u"Engine");
            sub_140593c30();
            v6 = *(ptr_u *)&g_1424f7aa0;
            if (v6 == NULL) {
                v3 = a2->f0x158_32;
                v4 = a2->f0x15c_32;
                goto L_b18;
            }
        }
        v7 = (struct s_140ce5560_32 *)a2->f0x50_64;
        while (v7 != NULL) {
            if (v7 == v6) {
                v3 = a2->f0x158_32;
                v4 = a2->f0x15c_32;
                goto L_b18;
            }
            v7 = (struct s_140ce5560_32 *)v7->f0x80_64;
        }
        v8 = (struct s_140ce5560_33 *)sub_1405866c0(a2);
        if (v8 == NULL) {
            v3 = *(uint32_u *)shadow_1;
            v4 = *(uint32_u *)shadow_1;
        } else {
            v3 = v8->f0x150_32;
            v4 = v8->f0x154_32;
        }
    L_b18:
        v9 = (void *)a1->f0x100_64;
        v10 = (void *)VCALL(v9, 58)(v9) /* likely */;
        v11 = *(uint64_u *)(*(uint64_u *)v10 + 208);
        *(uint32_u *)shadow_1 = v3;
        *(uint32_u *)&shadow_1[4] = v4;
        v12 = (struct s_140ce5560_34 *)((fn_t)v11)(v10, a2, shadow_1, 0) /* likely */;
        shadow_2 = (uint64_t)v12;
        v13 = *(ptr_u *)&g_14251f348;
        v1 = (struct class_141dfd7b0 *)VCALL(v13, 10)(v13, 56, 0) /* likely */;
        *(ptr_u *)shadow_1 = v1;
        if (v1 != NULL) {
            v14 = VCALL(v12, 4)(v12) /* likely */;
            v1->vt = (void *)&g_141dfa7f0;
            v1->f0x8_32 = 1;
            v1->vt = (void *)&g_141dfd6e0;
            v1->f0x10_64 = (uint64_t)v12;
            v1->f0x18_64 = 0;
            v1->f0x20_64 = 0;
            sub_14135f680(v12);
            v1->vt = (void *)&g_141dfd7b0;
            v1->f0x28_32 = v14;
            v1->f0x2c_32 = v3;
            v1->f0x30_32 = v4;
            v1->f0x34_32 = 257;
        }
        if (v12 != NULL) {
            sub_14135f700(v12);
        }
    }
    return (void *)v1;
}
