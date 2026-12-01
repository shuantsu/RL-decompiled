/* sub_14175ae40 @ 0x14175ae40
 * 162 bytes, 4 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fb4e4
 * calls:
 *   0x14175ae6c (indirect)
 *   0x14175ae87 sub_14175ada0
 *   0x14175aea5 memcpy (import)
 *   0x14175aeba memcpy (import)
 *   0x14175aecf memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * interface:
 *   signature: i64@rax sub_14175ae40(i64 a0@rcx, i64 a1@rdx (unused, likely), i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14175ae40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14175ae40_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175ae40_0) == 44, "");

struct s_14175ada0_0; /* likely: accessed elsewhere (types.h) */

struct s_14175ae40_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14175ae40_16) == 40, "");

// 0x14175ae40 sub_14175ae40 (162 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
struct s_14175ae40_16 *sub_14175ae40(struct s_14175ae40_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    struct s_14175ada0_0 *v2;
    struct s_14175ae40_16 *v3;

    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct s_14175ada0_0 *)VCALL(v1, 2)(v1, 48, 261, a4, 0xfffffffffffffffe) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_14175ae40_16 *)sub_14175ada0(v2, a1->f0x8_32, a1->f0x18_32, a1->f0x28_32);
    }
    memcpy(v3->f0x0_64, a1->f0x0_64, (int64_t)(int32_t)a1->f0x8_32 * 12) /* likely */;
    memcpy(v3->f0x10_64, a1->f0x10_64, (int64_t)(int32_t)a1->f0x18_32 << 2) /* likely */;
    memcpy(v3->f0x20_64, a1->f0x20_64, (int64_t)(int32_t)a1->f0x28_32 << 4) /* likely */;
    return v3;
}
