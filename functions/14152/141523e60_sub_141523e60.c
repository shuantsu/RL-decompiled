/* sub_141523e60 @ 0x141523e60
 * 268 bytes, 5 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141523e99 (indirect)
 *   0x141523ea7 sub_1414d16c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_141523e60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a758; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_141523e60_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141523e60_1) == 81, "");

struct s_141523e60_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[3];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141523e60_32) == 81, "");

// 0x141523e60 sub_141523e60 (268 bytes)
// likely: that there is no result (heuristic)
void sub_141523e60(struct class_14201a758 *a1, struct s_141523e60_1 *a2)
{
    struct s_141523e60_32 *v1, *v3;
    void *v2;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_141523e60_32 *)a1->f0x70_64;
    if (v1 != NULL) {
        v1->f0x0_32 = a2->f0x0_32;
        v1->f0x4_32 = a2->f0x4_32;
        v1->f0x8_32 = a2->f0x8_32;
        v1->f0xc_8 = a2->f0xc_8;
        v1->f0x10_32 = a2->f0x10_32;
        v1->f0x14_32 = a2->f0x14_32;
        v1->f0x18_32 = a2->f0x18_32;
        v1->f0x1c_8 = a2->f0x1c_8;
        v1->f0x20_32 = a2->f0x20_32;
        v1->f0x24_32 = a2->f0x24_32;
        v1->f0x28_32 = a2->f0x28_32;
        v1->f0x2c_8 = a2->f0x2c_8;
        v1->f0x30_32 = a2->f0x30_32;
        v1->f0x34_32 = a2->f0x34_32;
        v1->f0x38_32 = a2->f0x38_32;
        v1->f0x3c_8 = a2->f0x3c_8;
        v1->f0x40_32 = a2->f0x40_32;
        v1->f0x44_32 = a2->f0x44_32;
        v1->f0x48_32 = a2->f0x48_32;
        v1->f0x4c_8 = a2->f0x4c_8;
        v1->f0x50_8 = a2->f0x50_8;
        return;
    }
    v2 = *(ptr_u *)&g_14251f348;
    shadow_0 = 325;
    v3 = (struct s_141523e60_32 *)VCALL(v2, 14)(v2, a1, 84, &shadow_0) /* likely */;
    if (v3 == NULL) {
        a1->f0x70_64 = (uint64_t)v3;
        return;
    }
    a1->f0x70_64 = sub_1414d16c0(v3, a2);
    return;
}
