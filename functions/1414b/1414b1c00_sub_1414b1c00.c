/* sub_1414b1c00 @ 0x1414b1c00
 * registered (likely) as "load" in the table at 0x1420176b0 (7 entries)
 * 420 bytes, 18 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414b1c19 (indirect)
 *   0x1414b1c51 sub_1414e77a0
 *   0x1414b1cbf sub_141533860
 *   0x1414b1cdf (indirect)
 *   0x1414b1d3d sub_1414dd420
 *   0x1414b1d49 sub_1414e77a0
 *   0x1414b1d5d sub_14135f700
 * tail calls:
 *   sub_1413c5580
 *   sub_14150d4a0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x142019470 "StyleSheet"
 *   0x1420230f0 "Error: Null or invalid 'this' is used for a method of %s cla..."
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142022cf8 g_142022cf8 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1414b1c00(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414b1c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1414b1c00_32 * */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* struct s_1414b1c00_33 * */
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1c00_0) == 64, "");

struct s_1414b1c00_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1c00_32) == 9, "");

struct s_1414b1c00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint8_t _pad_0x34[172];
    uint64_t f0xe0_64; /* struct s_1414b1c00_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1c00_33) == 232, "");

struct s_141533860_0; /* likely: accessed elsewhere (types.h) */

struct class_142022cf8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_32, f0x18_64, f0x20_32 */

struct s_1414b1c00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1c00_34) == 28, "");

struct s_1414b1c00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1414b1c00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1c00_35) == 40, "");

struct s_1414b1c00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414b1c00_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1c00_36) == 24, "");

struct s_1414b1c00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1414dd420_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414b1c00_37) == 32, "");

struct s_1414dd420_0; /* likely: accessed elsewhere (types.h) */

// 0x1414b1c00 sub_1414b1c00 (420 bytes)
// likely: that there is no result (heuristic)
void sub_1414b1c00(struct s_1414b1c00_0 *a1)
{
    void *v1, *v2, *v3, *v7;
    struct s_1414b1c00_33 *v4;
    uint32_t v5, v11;
    struct s_141533860_0 *v6;
    struct class_142022cf8 *v8;
    struct s_1414b1c00_34 *v9;
    struct s_1414b1c00_32 *v10, *v12;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (void *)a1->f0x10_64;
    if (v1 == NULL) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "StyleSheet") /* likely */; return;
    }
    if ((uint32_t)VCALL(v1, 2)(v1) /* likely */ != 31) {
        sub_14150d4a0(a1->f0x30_64, "Error: Null or invalid 'this' is used for a method of %s class.\n", "StyleSheet") /* likely */; return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (void *)(v2 == NULL ? 0 : (uint64_t)v2 - 32);
    if (v3 == NULL) {
        return;
    }
    if (a1->f0x38_32 != 0) {
        v4 = (struct s_1414b1c00_33 *)a1->f0x30_64;
        v5 = a1->f0x3c_32;
        if (v5 > (v4->f0x30_32 << 5) - 32 + (uint32_t)((v4->f0x8_64 - v4->f0x10_64) >> 5)) {
            v6 = NULL;
        } else {
            v6 = (struct s_141533860_0 *)(((uint64_t)(v5 & 0x1f) << 5) + *(uint64_u *)(v4->f0x28_64 + ((uint64_t)v5 >> 5 << 3)));
        }
        sub_141533860(v6, &shadow_0, v4, 0xffffffff, 0);
        *(uint32_u *)(v3 + 144) = 1;
        v7 = *(ptr_u *)&g_14251f348;
        v8 = (struct class_142022cf8 *)VCALL(v7, 10)(v7, 40, 0) /* likely */;
        if (v8 != NULL) {
            v8->f0x10_32 = 0;
            v8->vt = (void *)&g_141dfa7f0;
            v8->vt = (void *)&g_142022cf8;
            v8->f0x8_32 = 1;
            v8->f0x18_64 = 0;
            v8->f0x20_32 = 0;
        }
        v9 = (struct s_1414b1c00_34 *)shadow_0;
        sub_1414dd420(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x30_64 + 224) + 32) + 16) + 24), v3, v8, v9->f0x0_64, 0);
        v10 = (struct s_1414b1c00_32 *)a1->f0x8_64;
        sub_1414e77a0(v10);
        v10->f0x0_8 = 2;
        v10->f0x8_8 = 1;
        if (v8 != NULL) {
            sub_14135f700(v8);
        }
        v11 = v9->f0x18_32;
        v9->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_1413c5580(v9); return;
        }
    } else {
        v12 = (struct s_1414b1c00_32 *)a1->f0x8_64;
        sub_1414e77a0(v12);
        v12->f0x0_8 = 2;
        v12->f0x8_8 = 0;
    }
    return;
}
