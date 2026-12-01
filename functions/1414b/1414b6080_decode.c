/* decode @ 0x1414b6080
 * name: decode (registration table, likely)
 * registered (likely) as "decode" in the table at 0x142017d40 (15 entries)
 * 341 bytes, 12 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b60a3 (indirect)
 *   0x1414b6125 sub_141533860
 *   0x1414b612f sub_1413741b0
 *   0x1414b6141 sub_1413c5280
 *   0x1414b6150 sub_1413c9dd0
 *   0x1414b6169 sub_14150cea0
 *   0x1414b619f (indirect)
 *   0x1414b61ad sub_1413c5580
 *   0x1414b61ca sub_14150d4a0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a1b0 "LoadVars"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void decode(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b6080_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b6080_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6080_0) == 64, "");

struct s_1414b6080_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6080_32) == 52, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b6080_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b6080_33) == 28, "");

// 0x1414b6080 decode (341 bytes)
// likely: that there is no result (heuristic)
void decode(struct s_1414b6080_0 *a1)
{
    void *v1, *v2, *v7, *v8, *v9, *v11;
    struct s_1414b6080_32 *v3;
    uint32_t v4, v10, v13;
    uint64_t v5;
    struct s_141533860_0 *v6;
    struct s_1414b6080_33 *v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if ((int32_t)a1->f0x38_32 < 1) {
        return;
    }
    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "LoadVars") /* likely */;
        return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 27) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "LoadVars") /* likely */;
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (struct s_1414b6080_32 *)a1->f0x30_64;
    v4 = a1->f0x3c_32;
    v5 = v2 == NULL ? 0 : (uint64_t)v2 - 32;
    if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
        v6 = NULL;
    } else {
        v6 = (struct s_141533860_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
    }
    sub_141533860(v6, &shadow_1, v3, 0xffffffff, 0);
    sub_1413741b0(&shadow_0);
    v7 = *(ptr_u *)shadow_1;
    sub_1413c9dd0(v7, (uint32_t)sub_1413c5280(&shadow_1), &shadow_0);
    sub_14150cea0(a1->f0x30_64, v5 == 0 ? 0 : v5 + 32, &shadow_0);
    v8 = (void *)(shadow_0 & 0xfffffffffffffffc);
    v9 = v8 + 8;
    v10 = *(uint32_u *)v9;
    *(uint32_u *)v9 = v10 - 1;
    if (v10 == 1) {
        v11 = *(ptr_u *)&g_14251f348;
        VCALL(v11, 12)(v11, v8) /* likely */;
    }
    v12 = (struct s_1414b6080_33 *)shadow_1;
    v13 = v12->f0x18_32;
    v12->f0x18_32 = v13 - 1;
    if (v13 != 1) {
        return;
    }
    sub_1413c5580(v12);
    return;
}
