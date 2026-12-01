/* class_1420511b8::vf3 @ 0x14160d470
 * name: class_1420511b8::vf3 (vtable); C name class_1420511b8__vf3
 * 473 bytes, 13 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14160d4f3 (indirect)
 *   0x14160d4fc sub_141370600
 *   0x14160d50e (indirect)
 *   0x14160d583 (indirect)
 *   0x14160d58e class_142051af8::class_142051af8
 *   0x14160d5a4 sub_14135f700
 *   0x14160d5c9 sub_141655670
 *   0x14160d5dc (indirect)
 *   0x14160d5ea class_1420105a0::class_1420105a0
 *   0x14160d5fb sub_14135f700
 *   0x14160d61c (indirect)
 *   0x14160d626 sub_141370620
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x142016bb8 g_142016bb8 stored
 *   0x1420515b8 g_1420515b8 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_1420511b8 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x1420511b8 vtable_1420511b8 [code]
 * interface:
 *   signature: i64@rax class_1420511b8__vf3(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160d470_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d470_2) == 92, "");

struct s_14160d470_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160d470_32) == 8, "");

struct class_142016bb8; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_32, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_32 */

struct class_142051af8; /* likely: a class, its layout is in types.h */

struct class_1420105a0; /* likely: a class, its layout is in types.h */

// 0x14160d470 class_1420511b8__vf3 (473 bytes)
// likely: the result (heuristic)
struct class_142016bb8 *class_1420511b8__vf3(uint64_t a1, uint64_t a2, struct s_14160d470_2 *a3, uint64_t a4)
{
    uint128_t v1, v2, v3;
    uint32_t v4, v11;
    void *v5;
    struct s_14160d470_32 *v6;
    struct class_142016bb8 *v7;
    struct class_142051af8 *v8;
    struct class_142051af8 *v9, *v10;
    struct class_1420105a0 *v12;
    struct class_1420105a0 *v13, *v14;
    uint8_t local_48[16];
    uint128_t local_38;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = *(uint128_u *)a3;
    v2 = *(uint128_u *)((void *)a3 + 32);
    local_38 = *(uint128_u *)((void *)a3 + 16);
    v3 = *(uint128_u *)((void *)a3 + 48);
    *(uint128_u *)local_48 = v1;
    *(uint128_u *)local_18 = v3;
    *(uint128_u *)local_28 = v2;
    *(uint64_u *)local_18 = 3;
    *(uint32_u *)local_48 = (uint32_t)v1 | (((uint32_t)-(int32_t)((uint8_t)a4 != 0) & 0x1000) | 3);
    v4 = a3->f0x4c_32;
    v5 = *(ptr_u *)&g_14251f348;
    *(uint64_u *)&local_28[8] = v4 == -1 ? 0x20000 : v4;
    v6 = (struct s_14160d470_32 *)VCALL(v5, 4)(v5, v2, local_48, (uint8_t)-(uint8_t)a4) /* likely */;
    sub_141370600(v6);
    v7 = (struct class_142016bb8 *)VCALL(v6, 10)(v6, 104, 0) /* likely */;
    if (v7 != NULL) {
        v7->f0x10_64 = 0;
        v7->vt = (void *)&g_141dfa7f0;
        v7->vt = (void *)&g_142016bb8;
        v7->f0x8_32 = 1;
        v7->f0x18_64 = 0;
        v7->f0x20_64 = 0;
        v7->f0x28_64 = 0;
        v7->f0x38_32 = 0;
        v7->f0x30_64 = (uint64_t)&g_1420515b8;
        v7->f0x48_64 = 0;
        v7->f0x50_64 = 0;
        v7->f0x58_64 = 0;
        v7->f0x60_32 = 0x3e800000;
        v7->f0x40_64 = (uint64_t)v7;
    }
    v7->f0x10_64 = (uint64_t)v6;
    v8 = (struct class_142051af8 *)VCALL(v6, 10)(v6, 232, 0) /* likely */;
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct class_142051af8 *)class_142051af8__ctor(v8);
    }
    v10 = (struct class_142051af8 *)v7->f0x20_64;
    if (v10 != NULL) {
        sub_14135f700(v10);
    }
    v7->f0x20_64 = (uint64_t)v9;
    v11 = a3->f0x50_32;
    sub_141655670(v9, a3->f0x48_32, a3->f0x44_32, v11, a3->f0x54_32, a3->f0x58_32);
    v12 = (struct class_1420105a0 *)VCALL(v6, 10)(v6, 160, 0, v11) /* likely */;
    if (v12 == NULL) {
        v13 = NULL;
    } else {
        v13 = (struct class_1420105a0 *)class_1420105a0__ctor(v12, v6);
    }
    v14 = (struct class_1420105a0 *)v7->f0x18_64;
    if (v14 != NULL) {
        sub_14135f700(v14);
    }
    v7->f0x18_64 = (uint64_t)v13;
    v7->f0x48_64 = a3->f0x28_64;
    v7->f0x60_32 = a3->f0x40_32;
    VCALL(v6, 5)(v6, (void *)v7 + 48) /* likely */;
    sub_141370620(v6, v7);
    return v7;
}
