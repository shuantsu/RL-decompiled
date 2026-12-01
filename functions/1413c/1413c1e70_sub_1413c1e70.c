/* sub_1413c1e70 @ 0x1413c1e70
 * 185 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c1ec3 (indirect)
 *   0x1413c1efe sub_14170a484
 *   0x1413c1f13 atexit
 *   0x1413c1f1f sub_14170a418
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a19b0 g_1423a19b0 read|arg|stored 8
 *   0x142530534 g_142530534 read|arg 4
 *   0x1425370c0 g_1425370c0 read 4
 * interface:
 *   signature: i64@rax sub_1413c1e70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413c1e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1e70_32) == 96, "");

struct s_1413c1e70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct class_3826 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1e70_0) == 16, "");

struct class_1420102a0; /* likely: a class, its layout is in types.h */

struct s_1413c1e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1e70_33) == 100, "");

struct s_1413c1e70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c1e70_34) == 16, "");

// 0x1413c1e70 sub_1413c1e70 (185 bytes)
// likely: the result (heuristic)
struct s_1413c1e70_0 *sub_1413c1e70(struct s_1413c1e70_0 *a1, struct class_1420102a0 *a2)
{
    struct s_1413c1e70_32 *gs_base; // = gs_base at entry

    if (*(int32_u *)&g_142530534 > *(int32_u *)(*(uint64_u *)(gs_base->f0x58_64 + ((uint64_t)*(uint32_u *)&g_1425370c0 << 3)) + 96)) {
        sub_14170a484(&g_142530534);
        if (*(uint32_u *)&g_142530534 == -1) {
            atexit(sub_141a4a560);
            sub_14170a418(&g_142530534);
        }
    }
    if (a2 == NULL) {
        a1->f0x0_64 = 0;
        a1->f0x8_64 = 0;
        return a1;
    }
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_1423a19b0 + 8))(&g_1423a19b0) /* likely */;
    a1->f0x0_64 = (uint64_t)&g_1423a19b0;
    a1->f0x8_64 = (uint64_t)a2;
    return a1;
}
