/* sub_140f223e0 @ 0x140f223e0
 * 355 bytes, 14 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f9300
 * calls:
 *   0x140f22428 sub_140324c10
 *   0x140f2249e sub_1402d3fe0
 *   0x140f224ca sub_1402d7bd0
 *   0x140f224e7 sub_140324c10
 *   0x140f224fb sub_140ea0850
 *   0x140f22517 sub_140324820
 *   0x140f22527 sub_140324820
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f223e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f223e0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140f223e0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f223e0_2) == 12, "");

struct s_140f223e0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f223e0_1) == 16, "");

struct s_140f223e0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f223e0_32) == 66, "");

// 0x140f223e0 sub_140f223e0 (355 bytes)
// likely: the result (heuristic)
struct s_140f223e0_1 *sub_140f223e0(uint64_t a1, struct s_140f223e0_1 *a2, struct s_140f223e0_2 *a3)
{
    int32_t v1, v4, v5, v6, v7;
    struct s_140f223e0_32 *v2;
    void *v3;
    uint64_t v8, v9, v10;
    uint32_t local_98;
    uint8_t local_88[48];
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint64_t local_38;
    uint64_t local_28;

    local_28 = (uint64_t)a2;
    local_98 = 0;
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_98 = 1;
    v1 = a3->f0x8_32;
    if (v1 >= 1) {
        a2->f0xc_32 = v1;
        a2->f0x0_64 = sub_140324c10(0, (uint32_t)(v1 * 88), 8) /* likely */;
    }
    *(uint128_u *)local_88 = 0;
    *(uint128_u *)&local_88[16] = 0;
    *(uint128_u *)&local_88[32] = 0;
    *(uint128_u *)local_58 = 0;
    *(uint128_u *)local_48 = 0;
    local_38 = 0;
    v2 = (struct s_140f223e0_32 *)a3->f0x0_64;
    v3 = (void *)v2 + (int64_t)(int32_t)a3->f0x8_32 * 72;
    while (v2 != v3) {
        *(uint64_u *)local_88 = v2->f0x0_64;
        *(uint128_u *)&local_88[8] = *(uint128_u *)((void *)v2 + 8);
        *(uint128_u *)&local_88[24] = *(uint128_u *)((void *)v2 + 24);
        *(uint64_u *)&local_88[40] = v2->f0x28_64;
        sub_1402d3fe0(local_58, (void *)v2 + 48);
        *(uint8_t *)local_48 = v2->f0x40_8;
        *(uint8_t *)&local_48[1] = v2->f0x41_8;
        v4 = a2->f0x8_32;
        v5 = v4 + 1;
        a2->f0x8_32 = v5;
        v6 = a2->f0xc_32;
        if (v5 <= v6) goto continue_140f224ef;
        v7 = (uint32_t)sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 88);
        a2->f0xc_32 = v7;
        v8 = a2->f0x0_64;
        if (v8 != 0 || v7 >= 1) {
            a2->f0x0_64 = sub_140324c10(v8, (uint32_t)(v7 * 88), 8) /* likely */;
        }
    continue_140f224ef:
        sub_140ea0850((int64_t)v4 * 88 + a2->f0x0_64, local_88);
        v2 = (void *)v2 + 72;
    }
    v9 = *(uint64_u *)&local_48[8];
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    v10 = *(uint64_u *)local_58;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return a2;
}
