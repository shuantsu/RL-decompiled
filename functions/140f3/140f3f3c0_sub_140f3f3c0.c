/* sub_140f3f3c0 @ 0x140f3f3c0
 * 263 bytes, 15 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3f3e0 sub_140f4c950
 *   0x140f3f3ea sub_1403378d0
 *   0x140f3f3f9 sub_140f13980
 *   0x140f3f427 (indirect)
 *   0x140f3f43c sub_14037bae0
 *   0x140f3f45a sub_140f4c950
 *   0x140f3f464 sub_1403378d0
 *   0x140f3f473 sub_140f13980
 *   0x140f3f49d sub_140f40750
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142515660 g_142515660 read|write 8
 * interface:
 *   signature: void sub_140f3f3c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140f3f3c0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f3c0_1) == 12, "");

struct s_140f3f3c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f3c0_0) == 48, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f13980_0; /* likely: accessed elsewhere (types.h) */

struct s_140f3f3c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f3c0_32) == 129, "");

struct s_140f3f3c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f3c0_33) == 128, "");

struct s_140f3f3c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f3c0_34) == 217, "");

// 0x140f3f3c0 sub_140f3f3c0 (263 bytes)
// likely: that there is no result (heuristic)
void sub_140f3f3c0(struct s_140f3f3c0_0 *a1, struct s_140f3f3c0_1 *a2)
{
    struct s_140f13980_0 *v1;
    uint32_t v2;
    int32_t v3, v4, v6, v8;
    uint64_t v5;
    struct s_140f13980_0 *v7;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    if (*(uint64_u *)&g_142515660 == 0) {
        v1 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
        *(ptr_u *)&g_142515660 = v1;
        sub_140f13980(v1);
    }
    v2 = a1->f0x2c_32;
    shadow_0 = *(uint8_t *)(*(uint64_u *)&g_142515660 + 128);
    if (v2 != 0) {
        VCALL(a1, 1)(a1, &shadow_0, 1) /* likely */;
    }
    v3 = shadow_0;
    v4 = a2->f0x8_32;
    if (v4 < v3) {
        sub_14037bae0(a2, (uint32_t)(v3 - v4));
    }
    if (shadow_0 == 0) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        if (*(uint64_u *)&g_142515660 == 0) {
            v7 = (struct s_140f13980_0 *)sub_1403378d0(sub_140f4c950(), 0);
            *(ptr_u *)&g_142515660 = v7;
            sub_140f13980(v7);
        }
        if ((*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_142515660 + 120) + v5) + 216) & 1) != 0) {
            sub_140f40750(a1, a2->f0x0_64 + ((int64_t)v6 << 2));
        }
        v8 = v6 + 1;
        v5 = v5 + 8;
        v6 = v8;
    } while (v6 < shadow_0);
    return;
}
