/* sub_1413e3ec0 @ 0x1413e3ec0
 * 300 bytes, 16 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e3ed2 sub_1413e53b0
 *   0x1413e3eea (indirect)
 *   0x1413e3f57 (indirect)
 *   0x1413e3f62 sub_14135f680
 *   0x1413e3f71 sub_14135f700
 *   0x1413e3f9c sub_14135f680
 *   0x1413e3faf sub_14135f700
 *   0x1413e3fc7 sub_14135f700
 *   0x1413e3fd4 sub_14135f700
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200e920 g_14200e920 stored
 * interface:
 *   signature: i64@rax sub_1413e3ec0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413e3260_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1413e3ec0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct s_1413e3ec0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e3ec0_0) == 64, "");

struct class_14200e920; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_32, f0x34_64, f0x3c_32, f0x40_8, f0x44_32 */

struct s_1413e3ec0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e3ec0_32) == 56, "");

struct s_14135f700_0; /* likely: accessed elsewhere (types.h) */

struct s_14135f680_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e3ec0 sub_1413e3ec0 (300 bytes)
// likely: the result (heuristic)
struct class_14200e920 *sub_1413e3ec0(struct s_1413e3ec0_0 *a1)
{
    uint64_t v1, v9;
    void *v2, *v11;
    struct class_14200e920 *v3, *v5;
    bool v4;
    struct s_1413e3ec0_32 *v6, *v8;
    struct s_14135f700_0 *v7;
    struct s_14135f680_0 *v10;
    struct s_14135f700_0 *v12;
    struct s_14135f700_0 *v13;
    uint32_t local_18;
    uint64_t local_10;

    v1 = sub_1413e53b0(a1);
    v2 = *(ptr_u *)a1->f0x28_64;
    v3 = (struct class_14200e920 *)VCALL(v2, 10)(v2, 80, 0) /* likely */;
    v4 = v3 == NULL;
    if (v4) {
        v5 = v3;
    } else {
        v3->vt = (void *)&g_141dfa7f0;
        v3->vt = (void *)&g_14200e920;
        v3->f0x8_32 = 1;
        v3->f0x10_64 = 0;
        v3->f0x18_64 = 0;
        v3->f0x20_64 = 0x3f800000;
        v3->f0x28_64 = 0;
        v3->f0x30_32 = 0;
        v3->f0x34_64 = 0x3f800000;
        v3->f0x3c_32 = 0;
        v3->f0x40_8 = 0;
        v3->f0x44_32 = 0xffffffff;
        v5 = NULL;
    }
    v6 = (struct s_1413e3ec0_32 *)a1->f0x38_64;
    local_10 = (uint64_t)v5;
    VCALL(v6, 4)(v6, (uint32_t)v1, &local_18) /* likely */;
    if (!v4) {
        sub_14135f680(v3);
    }
    v7 = (struct s_14135f700_0 *)local_10;
    if (v7 != NULL) {
        sub_14135f700(v7);
    }
    v8 = (struct s_1413e3ec0_32 *)a1->f0x38_64;
    local_10 = (uint64_t)v3;
    v9 = ((uint64_t)((uint32_t)v1 - 1) << 4) + v8->f0x30_64;
    *(uint32_u *)v9 = local_18;
    v10 = (struct s_14135f680_0 *)local_10;
    if (v10 != NULL) {
        sub_14135f680(v10);
        v10 = (struct s_14135f680_0 *)local_10;
    }
    v11 = (void *)(v9 + 8);
    v12 = *(ptr_u *)v11;
    if (v12 != NULL) {
        sub_14135f700(v12);
        v10 = (struct s_14135f680_0 *)local_10;
    }
    *(ptr_u *)v11 = v10;
    v13 = (struct s_14135f700_0 *)local_10;
    if (v13 != NULL) {
        sub_14135f700(v13);
    }
    if (!v4) {
        sub_14135f700(v3);
    }
    return v3;
}
