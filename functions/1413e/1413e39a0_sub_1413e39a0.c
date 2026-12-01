/* sub_1413e39a0 @ 0x1413e39a0
 * 364 bytes, 10 blocks, 87 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e39c4 (indirect)
 *   0x1413e3a45 sub_14135f700
 *   0x1413e3af0 sub_1413c7750
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x1420119b0 g_1420119b0 stored
 * interface:
 *   signature: void sub_1413e39a0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413e39a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_1413c7750_0 * */
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64; /* struct class_3852 * */
    uint8_t _pad_0x40[56];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[56];
    uint64_t f0xbc_64;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e39a0_0) == 205, "");

struct class_1420119b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_32, f0x28_32, f0x2c_32, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_64, f0x78_64 */

struct s_1413c7750_0; /* likely: accessed elsewhere (types.h) */

struct s_1413e39a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e39a0_32) == 160, "");

// 0x1413e39a0 sub_1413e39a0 (364 bytes)
// likely: that there is no result (heuristic)
void sub_1413e39a0(struct s_1413e39a0_0 *a1)
{
    void *v1;
    struct class_1420119b0 *v2, *v4;
    uint64_t v3, v6, v8, v9;
    struct s_1413c7750_0 *v5;
    struct s_1413e39a0_32 *v7;

    v1 = *(ptr_u *)a1->f0x28_64;
    v2 = (struct class_1420119b0 *)VCALL(v1, 10)(v1, 128, 0) /* likely */;
    if (v2 != NULL) {
        v3 = *(uint64_u *)a1->f0x28_64;
        v2->vt = (void *)&g_141dfa7f0;
        v2->f0x8_32 = 1;
        v2->f0x10_64 = (uint64_t)&v2->f0x60_64;
        v2->f0x18_64 = (uint64_t)&v2->f0x60_64;
        v2->f0x20_32 = 0x3f800000;
        v2->f0x28_32 = 0;
        v2->f0x2c_32 = 0x3f800000;
        v2->f0x30_64 = 0;
        v2->f0x38_64 = 0;
        v2->f0x40_64 = 0;
        v2->f0x48_64 = 0;
        v2->f0x50_64 = 0;
        v2->f0x58_64 = 0;
        v2->vt = (void *)&g_1420119b0;
        v2->f0x60_64 = 0;
        v2->f0x68_64 = 0;
        v2->f0x70_64 = 0;
        v2->f0x78_64 = v3;
    }
    v4 = (struct class_1420119b0 *)a1->f0x38_64;
    if (v4 != NULL) {
        sub_14135f700(v4);
    }
    a1->f0x38_64 = (uint64_t)v2;
    v5 = (struct s_1413c7750_0 *)a1->f0x20_64;
    a1->f0xcc_8 = 1;
    v6 = (uint64_t)v5 & 0xfffffffffffff000;
    a1->f0xbc_64 = 0;
    a1->f0xc8_32 = 0x800000;
    a1->f0xc4_32 = 0x800000;
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    v7 = *(ptr_u *)(*(uint64_u *)(v6 + 32) + ((uint64_t)(uint32_t)((int64_t)((uint64_t)v5 - v6 - 56) / 56) << 3) + 40);
    v8 = v7->f0x90_64;
    if (v8 == 0) {
        v9 = 0;
    } else if (((uint8_t)v8 & 1) == 0) {
        v9 = (uint64_t)(v7->f0x98_64 != 0) + 1;
    } else {
        v9 = *(uint64_u *)((v8 & 0xfffffffffffffffe) + 8);
    }
    sub_1413c7750(v5, 0, v9);
    a1->f0xcc_8 = a1->f0xcc_8 | 0x80;
    return;
}
