/* sub_1414528c0 @ 0x1414528c0
 * 269 bytes, 16 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414528e8 sub_141452550
 *   0x1414528fa sub_141379ed0
 *   0x141452917 sub_1414525c0
 *   0x141452995 memcpy (import)
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414528c0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414528c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414528c0_1) == 8, "");

struct class_142016550; /* likely: a class, its layout is in types.h */

struct s_1414528c0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414528c0_32) == 16, "");

struct s_1414528c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414528c0_33) == 16, "");

// 0x1414528c0 sub_1414528c0 (269 bytes)
// likely: that there is no result (heuristic)
void sub_1414528c0(struct class_142016550 *a1, struct s_1414528c0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v4, v5, v7, v9, v11, v12;
    struct s_1414528c0_32 *v2;
    int64_t v3;
    struct s_1414528c0_33 *v6;
    void *v8, *v10;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a4 == -1) {
        a4 = sub_141452550(a1);
    }
    v1 = a4 - a3;
    sub_141379ed0(a2, v1 + 1);
    shadow_1 = 0;
    sub_1414525c0(a1, &local_38, a3, &shadow_1);
    v2 = (struct s_1414528c0_32 *)local_38;
    v3 = local_30;
    v4 = shadow_1;
    v5 = 0;
    while (v2 != NULL && v3 >= 0) {
        if (v3 >= (int32_t)v2->f0x8_32 || v1 == 0) break;
        v6 = *(ptr_u *)(v2->f0x0_64 + (v3 << 3));
        v7 = v6->f0x8_64;
        if (v7 != 0) {
            v8 = (void *)v6->f0x0_64;
            v9 = v7 - 1;
            if (v8 == NULL) {
                v10 = NULL;
            } else if (v9 < v7) {
                v10 = v8 + (v9 << 1);
            } else {
                v10 = NULL;
            }
            if (*(uint16_u *)v10 == 0) {
                v7 = v9;
            }
        }
        v11 = v7 - v4;
        v12 = v11 > v1 ? v1 : v11;
        memcpy(a2->f0x0_64 + (v5 << 1), v6->f0x0_64 + (v4 << 1), v12 << 1, v4) /* likely */;
        v5 = v5 + v12;
        v1 = v1 - v12;
        if (v3 >= (int64_t)v2->f0x8_64) {
            v4 = 0;
        } else {
            v3 = v3 + 1;
            v4 = 0;
        }
    }
    *(uint16_u *)(a2->f0x0_64 + (v5 << 1)) = 0;
    return;
}
