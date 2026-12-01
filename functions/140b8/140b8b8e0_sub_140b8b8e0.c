/* sub_140b8b8e0 @ 0x140b8b8e0
 * 462 bytes, 19 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dd840
 * calls:
 *   0x140b8b904 sub_14038f5c0
 *   0x140b8b936 class_141d61390::class_141d61390
 *   0x140b8b963 sub_14038f5c0
 *   0x140b8b99b class_141d61338::class_141d61338
 *   0x140b8b9aa sub_14038f5c0
 *   0x140b8b9e6 class_141d61338::class_141d61338
 *   0x140b8b9f8 (indirect)
 *   0x140b8ba17 sub_140b9b670
 *   0x140b8ba40 sub_1402d7bd0
 *   0x140b8ba68 sub_140324c10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423c1728 g_1423c1728 read 4
 * interface:
 *   signature: void sub_140b8b8e0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b8b8e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_140b8b8e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8b8e0_1) == 16, "");

struct s_140b8b8e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_140b88f40_2 * */
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[32];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8b8e0_0) == 112, "");

struct class_141d61390; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x18_64, f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32 */

struct s_140b88f40_2; /* likely: accessed elsewhere (types.h) */

struct class_141d61338; /* likely: a class, its layout is in types.h; fields used here: f0x48_32 */

struct s_140b8b8e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[12];
    uint64_t f0xb8_64; /* pointer */
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b8b8e0_32) == 200, "");

// 0x140b8b8e0 sub_140b8b8e0 (462 bytes)
// likely: that there is no result (heuristic)
void sub_140b8b8e0(struct s_140b8b8e0_0 *a1, struct s_140b8b8e0_1 *a2, uint32_t a3)
{
    struct class_141d61390 *v1;
    struct class_141d61390 *v2;
    uint32_t v3, v7;
    struct class_141d61338 *v4;
    struct class_141d61338 *v5, *v14;
    struct class_141d61338 *v6;
    struct s_140b8b8e0_32 *v8;
    int32_t v9, v10, v11;
    uint64_t v12, v13;

    v1 = (struct class_141d61390 *)sub_14038f5c0(56) /* likely */;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_141d61390 *)class_141d61390__ctor(v1, a2->f0x0_64, a1->f0x18_64, (uint8_t)a1->f0x68_32, a1->f0x6c_32, a1->f0x40_32);
    }
    v3 = a1->f0x40_32;
    if (v2->f0x30_32 != 0) {
        if (*(uint32_u *)&g_1423c1728 != 1 || a1->f0x44_32 != v3) {
            v4 = (struct class_141d61338 *)sub_14038f5c0(104) /* likely */;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct class_141d61338 *)class_141d61338__ctor(v4, v2->f0x20_32, v2->f0x24_32, v2->f0x28_32, v2->f0x2c_32, a1, v3, 0, 1);
            }
        } else {
            v6 = (struct class_141d61338 *)sub_14038f5c0(104) /* likely */;
            if (v6 == NULL) {
                v5 = NULL;
            } else {
                v5 = (struct class_141d61338 *)class_141d61338__ctor(v6, v2->f0x20_32, v2->f0x24_32, v2->f0x28_32, v2->f0x2c_32, a1, v3, 0, 0);
            }
        }
        v2->f0x18_64 = (uint64_t)v5;
        v5->vt->vf6(v5) /* likely */;
        v2->f0x8_32 = 1;
    }
    v7 = a1->f0x44_32;
    sub_140b9b670(v2, a1, a3 >= v7 ? a3 : v7, a1->f0x40_32);
    v8 = (struct s_140b8b8e0_32 *)a2->f0x8_64;
    v9 = v8->f0xc0_32;
    v10 = v9 + 1;
    v8->f0xc0_32 = v10;
    v11 = v8->f0xc4_32;
    if (v10 > v11) {
        v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 8);
        v8->f0xc4_32 = v12;
        v13 = v8->f0xb8_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            v8->f0xb8_64 = sub_140324c10(v13, (uint32_t)(v12 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(v8->f0xb8_64 + ((int64_t)v9 << 3)) = v2;
    v14 = (struct class_141d61338 *)v2->f0x18_64;
    if (v14 != NULL) {
        *(uint32_u *)(a2->f0x8_64 + 168) = v14->f0x48_32;
    }
    return;
}
