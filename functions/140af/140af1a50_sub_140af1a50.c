/* sub_140af1a50 @ 0x140af1a50
 * 577 bytes, 11 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419dbcd0, unwind sub_1419dbcf0
 * calls:
 *   0x140af1acb sub_140afc390
 *   0x140af1ad7 sub_14096d970
 *   0x140af1ae3 sub_14096d940
 *   0x140af1b01 (indirect)
 *   0x140af1b29 sub_140324960
 *   0x140af1b3c sub_140324960
 *   0x140af1b50 sub_140324960
 *   0x140af1b67 sub_140324960
 *   0x140af1b77 sub_140324960
 *   0x140af1b8f (indirect)
 *   0x140af1baf sub_140324960
 *   0x140af1bc3 sub_140324960
 *   0x140af1bdf sub_140324960
 *   0x140af1beb sub_140afdb40
 *   0x140af1bfb sub_140af81d0
 *   0x140af1c06 sub_140b0e1e0
 *   0x140af1c1a (indirect)
 *   0x140af1c28 sub_14038f5c0
 *   0x140af1c6a free (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1424fff10 g_1424fff10 read 8
 * interface:
 *   signature: i64@rax sub_140af1a50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140af1a50_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140af1a50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_14096d940_0 * */
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[40];
    uint64_t f0x78_64; /* struct s_140af1a50_1 * */
    uint8_t _pad_0x80[8];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[16];
    uint64_t f0xa0_64; /* struct s_140af1a50_32 * */
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1a50_0) == 200, "");

struct s_140af1a50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1a50_1) == 104, "");

struct s_14096d940_0; /* likely: accessed elsewhere (types.h) */

struct s_140af1a50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af1a50_32) == 48, "");

// 0x140af1a50 sub_140af1a50 (577 bytes)
// likely: the result (heuristic)
struct s_140af1a50_0 *sub_140af1a50(struct s_140af1a50_0 *a1, struct s_140af1a50_1 *a2)
{
    struct s_14096d940_0 *v1;
    void *v2, *v3, *v7;
    struct s_140af1a50_1 *v4;
    uint32_t v5, v6, v9;
    float v8;
    struct s_140af1a50_32 *v10;
    uint64_t v11;
    uint8_t local_218[480];
    uint64_t local_38;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    a1->f0x0_64 = 0;
    a1->f0x10_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x78_64 = (uint64_t)a2;
    a1->f0x88_64 = 0;
    a1->f0xa0_64 = 0;
    a1->f0xa8_64 = 0;
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0;
    a1->f0xc0_64 = 0;
    v1 = (struct s_14096d940_0 *)sub_140afc390(a1->f0x78_64);
    a1->f0x8_64 = (uint64_t)v1;
    v2 = (void *)sub_14096d970(v1);
    v3 = (void *)sub_14096d940(a1->f0x8_64);
    if (v2 == NULL) {
        return a1;
    }
    if ((uint8_t)VCALL(v2, 140)(v2) /* likely */ == 0 || v3 == NULL) {
        return a1;
    }
    v4 = (struct s_140af1a50_1 *)a1->f0x78_64;
    v5 = v4->f0x64_32 + v4->f0x60_32;
    a1->f0x10_64 = sub_140324960(v5 * 36, 8) /* likely */;
    a1->f0x18_64 = sub_140324960(v5 << 4, 8) /* likely */;
    a1->f0x30_64 = sub_140324960(v5 * 12, 8) /* likely */;
    v6 = v5 << 2;
    a1->f0x38_64 = sub_140324960(v6, 8) /* likely */;
    a1->f0x40_64 = sub_140324960(v6, 8) /* likely */;
    v7 = *(ptr_u *)&g_1424fff10;
    v8 = as_f32((uint32_t)VCALL(v7, 3)(v7, 78) /* likely */);
    v9 = (int32_t)f32_to_i32_nearest(v8 + v8 - 0.5f) >> 1;
    a1->f0x48_64 = sub_140324960(v9 * 36, 8) /* likely */;
    a1->f0x88_64 = sub_140324960(v9 * 24, 8) /* likely */;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = sub_140324960(v5 << 3, 8) /* likely */;
    sub_140afdb40(a1);
    sub_140af81d0(a1, local_218, v3);
    if ((uint8_t)sub_140b0e1e0(local_218) != 0) {
        a1->f0x0_64 = VCALL(v2, 127)(v2, local_218) /* likely */;
        v10 = (struct s_140af1a50_32 *)sub_14038f5c0(48) /* likely */;
        shadow_0 = (uint64_t)v10;
        if (v10 != NULL) {
            v10->f0x0_64 = 0;
            v10->f0x8_64 = 0;
            v10->f0x10_64 = 0;
            v10->f0x18_64 = 0;
            v10->f0x20_64 = 0;
            v10->f0x28_64 = 0;
        }
        a1->f0xa0_64 = (uint64_t)v10;
    }
    v11 = local_38;
    if (v11 != 0) {
        free(v11) /* likely */;
    }
    return a1;
}
