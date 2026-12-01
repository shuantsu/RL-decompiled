/* addMarker @ 0x1414a13e0
 * name: addMarker (registration table, likely)
 * registered (likely) as "addMarker" in the table at 0x142017000 (11 entries)
 * 191 bytes, 7 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414a13f4 sub_1414e77a0
 *   0x1414a145d sub_141533860
 *   0x1414a1481 sub_1413f49d0
 *   0x1414a148f sub_1413c5580
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void addMarker(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414a13e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414a13e0_32 * */
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64; /* struct s_1414a13e0_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a13e0_0) == 64, "");

struct s_1414a13e0_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a13e0_32) == 1, "");

struct s_1414a13e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414a13e0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a13e0_33) == 232, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414a13e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a13e0_34) == 28, "");

struct s_1414a13e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414a13e0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a13e0_35) == 40, "");

struct s_1414a13e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414a13e0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a13e0_36) == 24, "");

struct s_1414a13e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1413f49d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414a13e0_37) == 56, "");

struct s_1413f49d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414a13e0 addMarker (191 bytes)
// likely: that there is no result (heuristic)
void addMarker(struct s_1414a13e0_0 *a1)
{
    struct s_1414a13e0_32 *v1;
    struct s_1414a13e0_33 *v2;
    uint32_t v3, v6;
    struct s_141533860_0 *v4;
    struct s_1414a13e0_34 *v5;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1414a13e0_32 *)a1->f0x8_64;
    sub_1414e77a0(v1);
    v1->f0x0_8 = 1;
    v2 = (struct s_1414a13e0_33 *)a1->f0x30_64;
    if (v2 == NULL || a1->f0x38_32 == 0) {
        return;
    }
    v3 = a1->f0x3c_32;
    if (v3 > (v2->f0x30_32 << 5) - 32 + (uint32_t)((v2->f0x8_64 - v2->f0x10_64) >> 5)) {
        v4 = NULL;
    } else {
        v4 = (struct s_141533860_0 *)(((uint64_t)(v3 & 0x1f) << 5) + *(uint64_u *)(v2->f0x28_64 + ((uint64_t)v3 >> 5 << 3)));
    }
    sub_141533860(v4, &shadow_0, v2, 0xffffffff, 0);
    v5 = (struct s_1414a13e0_34 *)shadow_0;
    sub_1413f49d0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16) + 48), v5->f0x0_64);
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_1413c5580(v5);
    }
    return;
}
