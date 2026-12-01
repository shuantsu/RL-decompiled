/* sub_1407a5030 @ 0x1407a5030
 * 450 bytes, 5 blocks, 108 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407a505c sub_1402d7bd0
 *   0x1407a507c sub_140324c10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141c997a8 g_141c997a8 stored
 * interface:
 *   signature: i32@rax sub_1407a5030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1407a5030_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct class_141c997a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_16, f0x16_16, f0x18_64, f0x20_32, f0x20_64, f0x24_32, f0x28_32, f0x2c_64, f0x34_32, f0x38_64, f0x40_32, f0x44_8, f0x48_32, f0x4c_8, … (27 in all) */

struct s_1407a5030_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a5030_0) == 16, "");

// 0x1407a5030 sub_1407a5030 (450 bytes)
// likely: the result (heuristic)
int32_t sub_1407a5030(struct s_1407a5030_0 *a1, struct class_141c997a8 *a2)
{
    int32_t v1, v2, v3, v4;
    uint64_t v5, v6;
    void *v7, *v11;
    uint32_t v8, v9, v10;

    v1 = a1->f0x8_32;
    v2 = v1 + 1;
    a1->f0x8_32 = v2;
    v3 = a1->f0xc_32;
    if (v2 > v3) {
        v4 = (uint32_t)sub_1402d7bd0((uint32_t)v2, (uint32_t)v3, 136);
        a1->f0xc_32 = v4;
        v5 = a1->f0x0_64;
        if (v5 != 0 || v4 >= 1) {
            a1->f0x0_64 = sub_140324c10(v5, (uint32_t)(v4 * 136), 8) /* likely */;
        }
    }
    v6 = (int64_t)v1 * 136 + a1->f0x0_64;
    *(uint64_u *)(v6 + 8) = a2->f0x8_64;
    *(ptr_u *)v6 = (void *)&g_141c997a8;
    v7 = (void *)(v6 + 16);
    v8 = ((*(uint32_u *)v7 ^ a2->f0x10_32) & 1) ^ *(uint32_u *)v7;
    *(uint32_u *)v7 = v8;
    v9 = ((v8 ^ a2->f0x10_32) & 2) ^ v8;
    *(uint32_u *)v7 = v9;
    v10 = ((v9 ^ a2->f0x10_32) & 4) ^ v9;
    *(uint32_u *)v7 = v10;
    *(uint32_u *)v7 = ((v10 ^ a2->f0x10_32) & 8) ^ v10;
    *(uint16_u *)(v6 + 20) = a2->f0x14_16;
    *(uint16_u *)(v6 + 22) = a2->f0x16_16;
    v11 = (void *)(v6 + 24);
    *(uint64_u *)v11 = 0;
    *(uint64_u *)v11 = a2->f0x18_64;
    a2->f0x18_64 = 0;
    *(uint32_u *)(v6 + 32) = a2->f0x20_32;
    *(uint32_u *)(v6 + 36) = a2->f0x24_32;
    a2->f0x20_64 = 0;
    *(uint32_u *)(v6 + 40) = a2->f0x28_32;
    *(uint64_u *)(v6 + 44) = a2->f0x2c_64;
    *(uint32_u *)(v6 + 52) = a2->f0x34_32;
    *(uint64_u *)(v6 + 56) = a2->f0x38_64;
    *(uint32_u *)(v6 + 64) = a2->f0x40_32;
    *(uint8_t *)(v6 + 68) = a2->f0x44_8;
    *(uint32_u *)(v6 + 72) = a2->f0x48_32;
    *(uint8_t *)(v6 + 76) = a2->f0x4c_8;
    *(uint32_u *)(v6 + 80) = a2->f0x50_32;
    *(uint32_u *)(v6 + 84) = a2->f0x54_32;
    *(uint64_u *)(v6 + 88) = a2->f0x58_64;
    *(uint64_u *)(v6 + 96) = a2->f0x60_64;
    *(uint64_u *)(v6 + 104) = a2->f0x68_64;
    *(uint64_u *)(v6 + 112) = a2->f0x70_64;
    *(uint32_u *)(v6 + 120) = a2->f0x78_32;
    *(uint32_u *)(v6 + 124) = a2->f0x7c_32;
    *(uint8_t *)(v6 + 128) = a2->f0x80_8;
    *(uint16_u *)(v6 + 130) = a2->f0x82_16;
    *(uint16_u *)(v6 + 132) = a2->f0x84_16;
    return v1;
}
