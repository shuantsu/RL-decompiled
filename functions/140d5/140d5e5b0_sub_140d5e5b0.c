/* sub_140d5e5b0 @ 0x140d5e5b0
 * 555 bytes, 22 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f3860
 * calls:
 *   0x140d5e604 sub_1403391c0
 *   0x140d5e610 sub_14033a300
 *   0x140d5e61f sub_140308680
 *   0x140d5e635 sub_140303d60
 *   0x140d5e641 sub_1403303b0
 *   0x140d5e675 sub_140324820
 *   0x140d5e6b7 sub_140324c10
 *   0x140d5e724 sub_1402d3fe0
 *   0x140d5e752 sub_1402d7bd0
 *   0x140d5e773 sub_140324c10
 *   0x140d5e78c sub_140d5e460
 *   0x140d5e7a1 sub_140324820
 *   0x140d5e7b7 sub_14030ad50
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x1423db628 g_1423db628 read 8
 *   0x1423de3a0 g_1423de3a0 read|write 8
 * interface:
 *   signature: i64@rax sub_140d5e5b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140303d60_1; /* likely: accessed elsewhere (types.h) */

struct s_140d5e5b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140d5e5b0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5e5b0_1) == 12, "");

struct s_140d5e5b0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* pointer */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5e5b0_0) == 28, "");

struct s_1403016d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1403078b0_1; /* likely: accessed elsewhere (types.h) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403303b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d5e5b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5e5b0_32) == 66, "");

// 0x140d5e5b0 sub_140d5e5b0 (555 bytes)
// likely: the result (heuristic)
struct s_140d5e5b0_0 *sub_140d5e5b0(struct s_140d5e5b0_0 *a1, struct s_140d5e5b0_1 *a2, struct s_140303d60_1 *a3)
{
    struct s_1403016d0_0 *v1;
    struct s_1403078b0_1 *v2;
    struct s_1403303b0_0 *v3;
    int32_t v4, v5, v14, v15, v16;
    uint64_t v6, v7, v8, v10, v11, v17, v18, v19;
    void *v9, *v13;
    struct s_140d5e5b0_32 *v12;
    uint64_t local_c8;
    uint8_t local_b8[48];
    uint8_t local_88[16];
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[16];
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_48 = (uint64_t)a1;
    local_40 = (uint64_t)a3;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    v1 = *(ptr_u *)&g_1423db628;
    v2 = *(ptr_u *)&g_1423de3a0;
    if (v2 == NULL) {
        *(uint64_u *)&g_1423de3a0 = sub_1403391c0(u"Core");
        sub_14033a300();
        v2 = *(ptr_u *)&g_1423de3a0;
    }
    v3 = (struct s_1403303b0_0 *)sub_140308680(v1, v2);
    local_58 = 0;
    local_50 = 0;
    sub_140303d60(local_68, a3);
    a1->f0x0_32 = (uint32_t)sub_1403303b0(v3, local_68);
    v4 = a2->f0x8_32;
    v5 = a1->f0x10_32;
    if (v5 >= 1) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = a1->f0x8_64 + v6;
            *(uint64_u *)(v8 + 56) = 0;
            v9 = (void *)(v8 + 48);
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_140324820(v10) /* likely */;
                *(uint64_u *)v9 = 0;
            }
            v6 = v6 + 80;
            v7 = v7 - 1;
        } while (v7 != 0);
    }
    a1->f0x10_32 = 0;
    if (a1->f0x14_32 != (uint32_t)v4) {
        a1->f0x14_32 = v4;
        v11 = a1->f0x8_64;
        if (v11 != 0 || v4 >= 1) {
            a1->f0x8_64 = sub_140324c10(v11, (uint32_t)(v4 * 80), 8) /* likely */;
        }
    }
    v12 = (struct s_140d5e5b0_32 *)a2->f0x0_64;
    v13 = (void *)v12 + (int64_t)(int32_t)a2->f0x8_32 * 72;
    if (v12 == v13) {
        sub_14030ad50(a3);
        return a1;
    }
    local_c8 = (uint64_t)local_b8;
    do {
        *(uint128_u *)local_b8 = 0;
        *(uint128_u *)&local_b8[16] = 0;
        *(uint128_u *)&local_b8[32] = 0;
        *(uint128_u *)local_88 = 0;
        *(uint64_u *)local_78 = 0;
        *(uint64_u *)local_b8 = v12->f0x0_64;
        *(uint128_u *)&local_b8[8] = *(uint128_u *)((void *)v12 + 8);
        *(uint128_u *)&local_b8[24] = *(uint128_u *)((void *)v12 + 24);
        *(uint64_u *)&local_b8[40] = v12->f0x28_64;
        sub_1402d3fe0(local_88, (void *)v12 + 48);
        *(uint8_t *)local_78 = v12->f0x40_8;
        *(uint8_t *)&local_78[1] = v12->f0x41_8;
        local_70 = 0;
        v14 = a1->f0x10_32;
        v15 = v14 + 1;
        a1->f0x10_32 = v15;
        v16 = a1->f0x14_32;
        if (v15 > v16) {
            v17 = sub_1402d7bd0((uint32_t)v15, (uint32_t)v16, 80);
            a1->f0x14_32 = v17;
            v18 = a1->f0x8_64;
            if (v18 != 0 || (int32_t)v17 >= 1) {
                a1->f0x8_64 = sub_140324c10(v18, (uint32_t)(v17 * 5) << 4, 8) /* likely */;
            }
        }
        sub_140d5e460((int64_t)v14 * 80 + a1->f0x8_64, local_b8);
        *(uint64_u *)&local_88[8] = 0;
        v19 = *(uint64_u *)local_88;
        if (v19 != 0) {
            sub_140324820(v19) /* likely */;
        }
        v12 = (void *)v12 + 72;
    } while (v12 != v13);
    sub_14030ad50(a3);
    return a1;
}
