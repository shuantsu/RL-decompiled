/* transform @ 0x1414b22c0
 * name: transform (registration table, likely)
 * registered (likely) as "transform" in the table at 0x1420176b0 (7 entries)
 * 377 bytes, 17 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b22d9 (indirect)
 *   0x1414b2354 sub_141533150
 *   0x1414b2393 sub_141513a60
 *   0x1414b23d0 (indirect)
 *   0x1414b23da sub_141522040
 *   0x1414b2402 sub_14151f780
 *   0x1414b242e sub_14150d4a0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019470 "StyleSheet"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x1420088c8 g_1420088c8 addr|stored
 *   0x142022e80 g_142022e80 stored
 * interface:
 *   signature: i64@rax transform(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b22c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141522040_0 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b22c0_32 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b22c0_0) == 64, "");

struct s_1414b22c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[180];
    uint64_t f0xe8_64; /* struct s_1414b22c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b22c0_32) == 240, "");

struct s_141533150_0; /* likely: accessed elsewhere (types.h) */

struct s_1414b22c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b22c0_33) == 40, "");

struct s_1414b22c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1414b22c0_35 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141513a60_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b22c0_34) == 104, "");

struct s_1414b22c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b22c0_35) == 32, "");

struct s_141513a60_1; /* likely: accessed elsewhere (types.h) */

struct s_1414b22c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b22c0_36) == 28, "");

struct s_141522040_0; /* likely: accessed elsewhere (types.h) */

// 0x1414b22c0 transform (377 bytes)
// likely: the result (heuristic)
uint64_t transform(struct s_1414b22c0_0 *a1)
{
    void *v1;
    struct s_1414b22c0_33 *v2;
    struct s_1414b22c0_32 *v3, *v6;
    uint32_t v4, v10;
    struct s_141533150_0 *v5;
    struct s_1414b22c0_34 *v7;
    struct s_1414b22c0_36 *v8;
    uint64_t v9;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        return sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "StyleSheet") /* likely */;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 31) {
        return sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "StyleSheet") /* likely */;
    }
    v2 = (struct s_1414b22c0_33 *)a1->f0x10_64;
    if ((v2 == NULL ? 0 : (uint64_t)v2 - 32) == 0 || (int32_t)a1->f0x38_32 < 1) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1414b22c0_32 *)a1->f0x30_64;
    v4 = a1->f0x3c_32;
    if (v4 > (v3->f0x30_32 << 5) - 32 + (uint32_t)((v3->f0x8_64 - v3->f0x10_64) >> 5)) {
        v5 = NULL;
    } else {
        v5 = (struct s_141533150_0 *)(((uint64_t)(v4 & 0x1f) << 5) + *(uint64_u *)(v3->f0x28_64 + ((uint64_t)v4 >> 5 << 3)));
    }
    v2 = (struct s_1414b22c0_33 *)sub_141533150(v5, v3);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v6 = (struct s_1414b22c0_32 *)a1->f0x30_64;
    v7 = (struct s_1414b22c0_34 *)v6->f0xe8_64;
    v8 = (struct s_1414b22c0_36 *)sub_141513a60(v6, v7->f0x60_64, *(uint64_u *)(v7->f0x28_64 + 24) + 568, 0, 0xffffffff) /* likely */;
    v9 = a1->f0x30_64;
    local_20 = v9;
    local_18 = (uint64_t)v8;
    local_28 = (uint64_t)&g_142022e80;
    VCALL(&v2->f0x20_64, 8)((void *)v2 + 32, v9 + 232, &local_28, 0, 0) /* likely */;
    sub_141522040(a1->f0x8_64, v8);
    local_28 = (uint64_t)&g_1420088c8;
    if (v8 == NULL) {
        v2 = (struct s_1414b22c0_33 *)&g_1420088c8;
    } else {
        v10 = v8->f0x18_32;
        if ((v10 & 0x3ffffff) == 0) {
            v2 = (struct s_1414b22c0_33 *)(uint64_t)v10;
        } else {
            v8->f0x18_32 = v10 - 1;
            v2 = (struct s_1414b22c0_33 *)sub_14151f780(v8);
        }
    }
    return (uint64_t)v2;
}
