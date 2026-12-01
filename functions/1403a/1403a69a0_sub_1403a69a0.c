/* sub_1403a69a0 @ 0x1403a69a0
 * 406 bytes, 31 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a6a13 sub_140339080
 *   0x1403a6a1f sub_14033a1d0
 *   0x1403a6ab0 sub_1402d7bd0
 *   0x1403a6ad1 sub_140324c10
 *   0x1403a6afd sub_1403191e0
 *   0x1403a6b19 sub_140315950
 *   0x1403a6b27 (indirect)
 * structure: 19 ifs, 0 switches, 3 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423de3f0 g_1423de3f0 read|write 8
 * interface:
 *   signature: i64@rax sub_1403a69a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a69a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_1403a69a0_35 * */
    uint8_t _pad_0x98[80];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
    uint32_t f0xf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a69a0_0) == 248, "");

struct s_1403a69a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[56];
    uint64_t f0x40_64; /* struct s_1403a69a0_33 * */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1403a69a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a69a0_32) == 88, "");

struct s_1403a69a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1403a69a0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a69a0_33) == 72, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403a69a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403a69a0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a69a0_34) == 136, "");

struct s_1403a69a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a69a0_35) == 16, "");

// 0x1403a69a0 sub_1403a69a0 (406 bytes)
// likely: the result (heuristic)
struct s_1403a69a0_0 *sub_1403a69a0(struct s_1403a69a0_0 *a1, void *a2)
{
    struct s_1403a69a0_32 *v1, *v18;
    void *v2, *v4, *v12, *v17;
    struct s_1403a69a0_33 *v3;
    struct s_1403a69a0_34 *v5;
    struct s_1403a69a0_35 *v6;
    uint64_t v7, v8, v10, v11, v15, v16;
    int32_t v9, v13, v14;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return a1;
    }
    v2 = (void *)a1->f0xe8_64;
    if (v2 != NULL) {
        v3 = (struct s_1403a69a0_33 *)v1->f0x40_64;
        if (v3 != v2) {
            if (a1->f0xf0_32 != 0 || v3 == NULL) {
                return a1;
            }
            while (v3 != v2) {
                v3 = (struct s_1403a69a0_33 *)v3->f0x40_64;
                if (v3 == NULL) {
                    return a1;
                }
            }
        }
    }
    v4 = *(ptr_u *)&g_1423de3f0;
    if (v4 == NULL) {
        *(uint64_u *)&g_1423de3f0 = sub_140339080(u"Core");
        sub_14033a1d0();
        v4 = *(ptr_u *)&g_1423de3f0;
        if (v4 == NULL) goto L_b15;
    }
    v5 = (struct s_1403a69a0_34 *)v1->f0x50_64;
    if (v5 != NULL) {
        while (v5 != v4) {
            v5 = (struct s_1403a69a0_34 *)v5->f0x80_64;
            if (v5 == NULL) goto L_b25;
        }
    L_b15:
        v6 = (struct s_1403a69a0_35 *)a1->f0x90_64;
        v7 = *(uint64_u *)a2;
        v8 = v6->f0x0_64;
        v9 = v6->f0x8_32;
        v10 = (int64_t)v9 << 3;
        v11 = v8 + v10;
        v12 = (void *)v8;
        while ((uint64_t)v12 < v11) {
            if (*(uint64_u *)v12 == v7) {
                if ((uint32_t)(((uint64_t)v12 - v8) >> 3) != -1) goto L_b24;
                break;
            }
            v12 = v12 + 8;
        }
        v13 = v9 + 1;
        v6->f0x8_32 = v13;
        v14 = v6->f0xc_32;
        if (v13 > v14) {
            v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 8);
            v6->f0xc_32 = v15;
            v16 = v6->f0x0_64;
            if (v16 != 0 || (int32_t)v15 >= 1) {
                v6->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 3), 8) /* likely */;
            }
        }
        *(uint64_u *)(v6->f0x0_64 + v10) = v7;
    L_b24:;
    }
L_b25:
    if (a1->f0xf4_32 == 1) {
        v17 = (void *)a1 + 152;
        if (sub_1403191e0(v17, *(uint64_u *)a2) == 0) {
            sub_140315950(v17, shadow_0, a2, 0);
            v18 = *(ptr_u *)a2;
            VCALL(v18, 13)(v18, a1) /* likely */;
        }
    }
    return a1;
}
