/* sub_140e3f6b0 @ 0x140e3f6b0
 * 418 bytes, 14 blocks, 114 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3f6df sub_14038f5c0
 *   0x140e3f6f9 sub_140e2b990
 *   0x140e3f71a class_141e6a438::class_141e6a438 (2)
 *   0x140e3f746 sub_140324820
 *   0x140e3f759 (indirect)
 *   0x140e3f773 sub_1402d7bd0
 *   0x140e3f795 sub_140324c10
 *   0x140e3f7c6 sub_1402d7bd0
 *   0x140e3f7ea sub_140324c10
 *   0x140e3f81a sub_14030ad50
 *   0x140e3f826 sub_140303d60
 *   0x140e3f832 sub_14030ad50
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141e6a438 g_141e6a438 stored
 *   0x141e79dd0 g_141e79dd0 stored
 * interface:
 *   signature: void sub_140e3f6b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_140e3f6b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint32_t f0x84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3f6b0_0) == 136, "");

struct class_141e79dd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x40_32, f0x48_64, f0x50_64, f0x58_64 */

struct s_140e3f6b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3f6b0_32) == 16, "");

// 0x140e3f6b0 sub_140e3f6b0 (418 bytes)
// likely: that there is no result (heuristic)
void sub_140e3f6b0(struct s_140e3f6b0_0 *a1, uint64_t a2, struct s_1402d4220_2 *a3, struct s_140303d60_1 *a4)
{
    struct class_141e79dd0 *v1;
    struct s_140e3f6b0_32 *v2;
    uint64_t v3, v7, v8, v12, v13, v14, v15, v16;
    int32_t v4, v5, v6, v9, v10, v11;
    void *v17;
    uint64_t local_48;
    uint8_t local_40[24];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    v1 = (struct class_141e79dd0 *)sub_14038f5c0(96) /* likely */;
    shadow_0 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = (struct s_140e3f6b0_32 *)sub_140e2b990(local_40, a3);
        local_48 = (uint64_t)v2;
        v1->vt = (void *)&g_141e79dd0;
        class_141e6a438__ctor_2((struct class_141e6a438 *)&v1->f0x8_64, a2, v2);
        v1->f0x8_64 = (uint64_t)&g_141e6a438;
        v1->f0x40_32 = 0;
        v1->f0x58_64 = 0;
        v1->f0x48_64 = 0;
        v1->f0x50_64 = 0;
        v2->f0x8_64 = 0;
        v3 = v2->f0x0_64;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
            v2->f0x0_64 = 0;
        }
    }
    v1->vt->vf5(v1) /* likely */;
    v4 = a1->f0x70_32;
    v5 = v4 + 1;
    a1->f0x70_32 = v5;
    v6 = a1->f0x74_32;
    if (v5 > v6) {
        v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 8);
        a1->f0x74_32 = v7;
        v8 = a1->f0x68_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            a1->f0x68_64 = sub_140324c10(v8, (uint32_t)(v7 << 3), 8) /* likely */;
        }
    }
    *(ptr_u *)(a1->f0x68_64 + ((int64_t)v4 << 3)) = v1;
    v9 = a1->f0x80_32;
    v10 = v9 + 1;
    a1->f0x80_32 = v10;
    v11 = a1->f0x84_32;
    if (v10 > v11) {
        v12 = sub_1402d7bd0((uint32_t)v10, (uint32_t)v11, 40);
        a1->f0x84_32 = v12;
        v13 = a1->f0x78_64;
        if (v13 != 0 || (int32_t)v12 >= 1) {
            a1->f0x78_64 = sub_140324c10(v13, (uint32_t)(v12 * 5) << 3, 8) /* likely */;
        }
    }
    v14 = (int64_t)v9 * 40;
    v15 = a1->f0x78_64 + v14;
    *(uint128_u *)v15 = 0;
    *(uint128_u *)(v15 + 16) = 0;
    *(uint64_u *)(v15 + 32) = 0;
    v16 = a1->f0x78_64 + v14;
    v17 = (void *)(v16 + 8);
    sub_14030ad50(v17);
    sub_140303d60(v17, a4);
    *(ptr_u *)v16 = v1;
    sub_14030ad50(a4);
    return;
}
