/* sub_14136bdb0 @ 0x14136bdb0
 * 261 bytes, 5 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136be2c sub_14136e430
 *   0x14136bea6 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a1228 g_1423a1228 stored
 * interface:
 *   signature: void sub_14136bdb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14136bdb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136bdb0_0) == 17, "");

struct s_14136bdb0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136bdb0_2) == 44, "");

struct s_14136bdb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[32];
    uint64_t f0x34_64;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136bdb0_32) == 64, "");

// 0x14136bdb0 sub_14136bdb0 (261 bytes)
// likely: that there is no result (heuristic)
void sub_14136bdb0(struct s_14136bdb0_0 *a1, void *a2, struct s_14136bdb0_2 *a3)
{
    uint32_t v1, v2;
    struct s_14136bdb0_32 *v3;
    uint128_t v4;
    uint64_t v5;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint8_t local_44[16];
    uint8_t local_34[16];
    uint8_t local_24[8];

    if ((a1->f0x10_8 & 2) != 0) {
        v1 = a3->f0x28_32;
        v2 = *(uint32_u *)a2;
        *(uint32_u *)local_44 = a3->f0x0_32;
        *(uint32_u *)&local_44[4] = a3->f0x4_32;
        *(uint32_u *)&local_44[8] = a3->f0x8_32;
        *(uint32_u *)&local_44[12] = a3->f0xc_32;
        *(uint32_u *)local_34 = a3->f0x10_32;
        *(uint32_u *)&local_34[4] = a3->f0x14_32;
        *(uint32_u *)&local_34[8] = a3->f0x18_32;
        *(uint32_u *)&local_34[12] = a3->f0x1c_32;
        *(uint32_u *)local_24 = a3->f0x20_32;
        *(uint32_u *)&local_24[4] = a3->f0x24_32;
        v3 = (struct s_14136bdb0_32 *)sub_14136e430((void *)a1 + 664);
        v4 = *(uint128_u *)local_34;
        *(uint128_u *)v3 = local_58;
        v3->f0x10_32 = v2;
        *(uint128_u *)((void *)v3 + 20) = *(uint128_u *)local_44;
        v5 = *(uint64_u *)local_24;
        *(uint128_u *)((void *)v3 + 36) = v4;
        v3->f0x34_64 = v5;
        v3->f0x3c_32 = v1;
        if ((a1->f0x10_8 & 4) == 0) {
            VCALL(a1, 11)(a1, v3) /* likely */; return;
        }
        local_60 = (uint64_t)v3;
        local_68 = (uint64_t)&g_1423a1228;
        VCALL(a1, 33)(a1, &local_68) /* likely */;
    }
    return;
}
