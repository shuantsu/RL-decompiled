/* sub_1410b2c30 @ 0x1410b2c30
 * 249 bytes, 8 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b2c63 void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x1410b2c7d sub_1410b46e0
 *   0x1410b2cbb void* AK::MemoryMgr::Malign(int, uint64_t, unsigned int)
 *   0x1410b2cd7 memset (import)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410b2c30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410b2bd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1410b2c30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1410b2c30_32 * */
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2c30_0) == 73, "");

struct s_1410b2c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b2c30_32) == 8, "");

// 0x1410b2c30 sub_1410b2c30 (249 bytes)
// likely: the result (heuristic)
int32_t sub_1410b2c30(struct s_1410b2c30_0 *a1, int32_t a2)
{
    int64_t v1, v6;
    uint64_t v2, v4;
    int32_t v3, v5;

    v1 = a2;
    a1->f0x10_32 = a2;
    v2 = AK__MemoryMgr__Malign(5) /* likely */;
    a1->f0x20_64 = v2;
    if (v2 == 0) {
        return 0xffffffff;
    }
    a1->f0x28_64 = v2 + (v1 << 3);
    sub_1410b46e0();
    *(uint64_u *)a1->f0x20_64 = 0;
    *(uint64_u *)a1->f0x28_64 = 0;
    v3 = (uint32_t)(((uint64_t)((*(int32_u *)(a1->f0x18_64 + 4) >> 2) * a1->f0x10_32) << 2) + 15) & 0xfffffff0;
    v4 = AK__MemoryMgr__Malign(5) /* likely */;
    *(uint64_u *)a1->f0x28_64 = v4;
    if (v4 == 0) {
        return 0xffffffff;
    }
    memset(v4, 0, (uint32_t)v3) /* likely */;
    a1->f0x48_8 = 1;
    v5 = v3 / a2;
    if (a2 >= 1) {
        v6 = 0;
        do {
            *(uint64_u *)(a1->f0x28_64 + (v6 << 3)) = v4;
            v6 = v6 + 1;
            v4 = v4 + v5;
        } while (v6 < v1);
    }
    a1->f0x38_64 = 0;
    return 0;
}
