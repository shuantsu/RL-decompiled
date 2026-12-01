/* sub_140bc1130 @ 0x140bc1130
 * 202 bytes, 20 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc116c sub_140bc1ed0
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: i64@rax sub_140bc1130(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bc1130_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bc1130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1130_0) == 104, "");

struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc1130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140bc1130_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1130_32) == 104, "");

struct s_140bc1130_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* pointer */
    uint32_t f0xf0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1130_33) == 244, "");

struct s_140bc1130_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bc1130_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1130_34) == 88, "");

struct s_140bc1130_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc1130_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc1130_35) == 136, "");

// 0x140bc1130 sub_140bc1130 (202 bytes)
// likely: the result (heuristic)
uint64_t sub_140bc1130(struct s_140bc1130_0 *a1, void *a2)
{
    struct s_140bbf6e0_2 *v1;
    struct s_140bc1130_33 *v2;
    struct s_140bc1130_32 *v3;
    uint64_t v4, v6;
    void *v5, *v7;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14250aa58;
        if (v3 != NULL) {
            v2 = (struct s_140bc1130_33 *)v3->f0x60_64;
        } else if (*(uint32_u *)&g_1423b8e64 != 0) {
            v2 = NULL;
        } else {
            sub_140bc1ed0(&shadow_0, v1);
            v2 = (struct s_140bc1130_33 *)shadow_0;
        }
    }
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v4 = a1->f0x60_64;
    if (v4 == 0 || a2 == NULL) {
        return (uint64_t)v2;
    }
    v5 = (void *)v2->f0xe8_64;
    v6 = ((int64_t)(int32_t)v2->f0xf0_32 << 5) + (uint64_t)v5;
    if ((uint64_t)v5 == v6) {
        return (uint64_t)v2;
    }
    do {
        if (*(uint64_u *)v5 != v4) goto continue_b18;
        v7 = v5 + 8;
        v2 = *(ptr_u *)v7;
        if (v2 == NULL) goto continue_b18;
        v2 = *(ptr_u *)((void *)v2 + 80);
        if (v2 == NULL) goto continue_b18;
        while (v2 != a2) {
            v2 = *(ptr_u *)((void *)v2 + 128);
            if (v2 == NULL) goto continue_b18;
        }
        *(uint64_u *)v7 = 0;
        *(uint64_u *)v5 = 0;
    continue_b18:
        v5 = v5 + 32;
    } while ((uint64_t)v5 != v6);
    return (uint64_t)v2;
}
