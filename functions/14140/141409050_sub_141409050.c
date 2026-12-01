/* sub_141409050 @ 0x141409050
 * 330 bytes, 12 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141409092 sub_1413b3f00
 *   0x1414090cc (indirect)
 *   0x141409146 sub_14137f310
 *   0x141409154 sub_141409c60
 *   0x141409172 sub_1413b9ad0
 *   0x14140917f sub_14137b5a0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfd8a0 g_141dfd8a0 stored
 *   0x142013390 g_142013390 stored
 * interface:
 *   signature: void sub_141409050(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141409050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141409050_33 * */
    uint8_t _pad_0x40[888];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[92];
    uint64_t f0x418_64; /* struct s_141409050_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141409050_0) == 1056, "");

struct s_141409050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141409050_32) == 104, "");

struct s_141409050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141409050_33) == 64, "");

struct class_142013390; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_32, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_32, f0x44_64, f0x4c_32, f0x50_64, f0x58_64, f0x60_64, f0x68_8 */

// 0x141409050 sub_141409050 (330 bytes)
// likely: that there is no result (heuristic)
void sub_141409050(struct s_141409050_0 *a1, void *a2)
{
    struct s_141409050_32 *v1;
    int32_t v2;
    uint32_t v3;
    void *v4, *v6;
    uint16_t v5;
    struct class_142013390 *v7;
    bool v8;
    struct s_141409050_33 *v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141409050_32 *)a1->f0x418_64;
    if (v1 == NULL) {
        v1 = (void *)a1 + 80;
    }
    v2 = v1->f0x50_32 - v1->f0x4c_32;
    v1->f0x29_8 = 0;
    if (v2 <= 1) {
        sub_1413b3f00(v1, 2);
    }
    v3 = v1->f0x4c_32;
    v4 = (void *)v1->f0x60_64;
    v5 = ((uint16_t)*(uint8_t *)(v4 + (v3 + 1)) << 8) | *(uint8_t *)(v4 + v3);
    v1->f0x4c_32 = v3 + 2;
    v6 = *(ptr_u *)(a1->f0x38_64 + 56);
    v7 = (struct class_142013390 *)VCALL(v6, 10)(v6, 112, 0) /* likely */;
    v8 = v7 == NULL;
    if (!v8) {
        v7->vt = (void *)&g_141dfd8a0;
        v7->f0x8_32 = 1;
        v7->f0x10_64 = 0;
        v7->f0x18_32 = 0x40000;
        v7->vt = (void *)&g_142013390;
        v7->f0x20_64 = 0;
        v7->f0x28_64 = 0;
        v7->f0x30_64 = 0x3f800000;
        v7->f0x38_64 = 0;
        v7->f0x40_32 = 0;
        v7->f0x44_64 = 0x3f800000;
        v7->f0x4c_32 = 0;
        v7->f0x50_64 = 0;
        v7->f0x58_64 = 0;
        v7->f0x60_64 = 0;
        v7->f0x68_8 = 0;
    }
    sub_14137f310();
    sub_141409c60(v7, a1, *(uint32_u *)a2);
    if (a1->f0x3b8_32 == 0) {
        v9 = (struct s_141409050_33 *)a1->f0x38_64;
        shadow_0 = v5;
        sub_1413b9ad0(v9, &shadow_0, v7);
    }
    if (!v8) {
        sub_14137b5a0(v7);
    }
    return;
}
