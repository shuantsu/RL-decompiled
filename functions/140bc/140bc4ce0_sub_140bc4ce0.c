/* sub_140bc4ce0 @ 0x140bc4ce0
 * 177 bytes, 16 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc4d1a sub_140bc1ed0
 *   0x140bc4d3b sub_140307700
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e64 g_1423b8e64 read 4
 *   0x1424fb810 g_1424fb810 read 8
 *   0x14250aa58 g_14250aa58 read 8
 * interface:
 *   signature: i64@rax sub_140bc4ce0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140bc4ce0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140bc4ce0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4ce0_0) == 104, "");

struct s_140bc4ce0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4ce0_32) == 104, "");

struct s_140bbf6e0_2; /* likely: accessed elsewhere (types.h) */

struct s_140bc4ce0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4ce0_33) == 124, "");

struct s_140bc4ce0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140bc4ce0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4ce0_34) == 88, "");

struct s_140bc4ce0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140bc4ce0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bc4ce0_35) == 136, "");

// 0x140bc4ce0 sub_140bc4ce0 (177 bytes)
// likely: the result (heuristic)
uint64_t sub_140bc4ce0(struct s_140bc4ce0_0 *a1, void *a2)
{
    uint64_t v1;
    struct s_140bc4ce0_32 *v2;
    void *v3, *v5, *v6;
    struct s_140bc4ce0_33 *v4;
    struct s_140bc4ce0_34 *v7;
    struct s_140bc4ce0_35 *v8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x60_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14250aa58;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x60_64;
    } else {
        if (*(uint32_u *)&g_1423b8e64 != (uint32_t)(uint64_t)v2) {
            return 0;
        }
        sub_140bc1ed0(&shadow_0, *(uint64_u *)&g_1424fb810);
        v3 = (void *)shadow_0;
    }
    if (v3 == NULL || a2 == NULL) {
        return 0;
    }
    v4 = (struct s_140bc4ce0_33 *)sub_140307700(v3 + 104, v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)v4->f0x70_64;
    v6 = v5 + ((int64_t)(int32_t)v4->f0x78_32 << 3);
    for (; v5 != v6; v5 = (uint64_t)v5 + 8) {
        v7 = *(ptr_u *)v5;
        if (v7 == NULL) continue;
        v8 = (struct s_140bc4ce0_35 *)v7->f0x50_64;
        if (v8 == NULL) continue;
        do {
            if (v8 == a2) {
                return (uint64_t)v7;
            }
            v8 = (struct s_140bc4ce0_35 *)v8->f0x80_64;
        } while (v8 != NULL);
    }
    return 0;
}
