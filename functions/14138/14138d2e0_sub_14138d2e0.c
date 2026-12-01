/* sub_14138d2e0 @ 0x14138d2e0
 * 614 bytes, 22 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138d3be (indirect)
 *   0x14138d3d6 sub_14138e500
 *   0x14138d406 (indirect)
 *   0x14138d413 (indirect)
 *   0x14138d41c (indirect)
 *   0x14138d43b sub_14138e380
 *   0x14138d456 sub_14135f720
 *   0x14138d476 memmove (import)
 *   0x14138d508 (indirect)
 *   0x14138d515 (indirect)
 *   0x14138d51e (indirect)
 *   0x14138d52b sub_14138d6a0
 *   0x14138d53d sub_14135f720
 * structure: 11 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14138d2e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14138d2e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
    uint8_t _pad_0x68[516];
    uint32_t f0x26c_32;
    uint8_t _pad_0x270[14632];
    uint64_t f0x3b98_64;
    uint64_t f0x3ba0_64;
    uint8_t _pad_0x3ba8[28];
    uint32_t f0x3bc4_32;
    uint64_t f0x3bc8_64;
    uint64_t f0x3bd0_64;
    uint8_t _pad_0x3bd8[28];
    uint32_t f0x3bf4_32;
    uint64_t f0x3bf8_64;
    uint64_t f0x3c00_64;
    uint8_t _pad_0x3c08[28];
    uint32_t f0x3c24_32;
    uint64_t f0x3c28_64;
    uint64_t f0x3c30_64;
    uint8_t _pad_0x3c38[28];
    uint32_t f0x3c54_32;
    uint64_t f0x3c58_64;
    uint64_t f0x3c60_64;
    uint8_t _pad_0x3c68[28];
    uint32_t f0x3c84_32;
    uint64_t f0x3c88_64;
    uint64_t f0x3c90_64;
    uint8_t _pad_0x3c98[28];
    uint32_t f0x3cb4_32;
    uint8_t _pad_0x3cb8[48];
    uint64_t f0x3ce8_64; /* pointer */
    uint64_t f0x3cf0_64;
    uint8_t _pad_0x3cf8[1608];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d2e0_0) == 17220, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

struct s_14138d2e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d2e0_32) == 12, "");

struct s_14138d2e0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138d2e0_33) == 8, "");

// 0x14138d2e0 sub_14138d2e0 (614 bytes)
// likely: the result (heuristic)
int8_t sub_14138d2e0(struct s_14138d2e0_0 *a1, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    uint64_t v1, v4, v5, v9, v10, v14, v15, v17;
    void *v2, *v8, *v11, *v12, *v13;
    uint32_t v3;
    struct s_14138d2e0_32 *v6;
    struct s_14138d2e0_33 *v7;
    struct s_14135f720_0 *v16;

    if (a2 != 0) {
        v1 = a1->f0x60_64;
        if (v1 == 0) {
            return 0;
        }
        v2 = (void *)a1->f0x58_64;
        rax = 0;
        v3 = 0;
        for (;;) {
            if (*(uint32_u *)(v2 + (rax << 4)) == a2) break;
            rax = v3 + 1;
            if (rax >= v1) {
                return 0;
            }
            v3 = rax;
        }
        v4 = v3;
        v5 = (uint64_t)v2 + (v4 << 4) + 8;
        v6 = *(ptr_u *)v5;
        if (v6 != NULL) {
            v6->f0x8_32 = v6->f0x8_32 + 1;
        }
        v7 = *(ptr_u *)v5;
        VCALL(v7, 76)(v7) /* likely */;
        v8 = (void *)a1->f0x18_64;
        VCALL(v8, 7)(v8) /* likely */;
        VCALL(v7, 60)(v7) /* likely */;
        sub_14138d6a0((void *)a1 + 88, v4);
        a1->f0x4340_32 = a1->f0x4340_32 | 0x100;
        sub_14135f720(v7);
        return 1;
    }
    a1->f0x3b98_64 = 0;
    a1->f0x3ba0_64 = 0;
    a1->f0x3bc4_32 = 0xffffffff;
    a1->f0x3bc8_64 = 0;
    a1->f0x3bd0_64 = 0;
    a1->f0x3bf4_32 = 0xffffffff;
    a1->f0x3bf8_64 = 0;
    a1->f0x3c00_64 = 0;
    a1->f0x3c24_32 = 0xffffffff;
    a1->f0x3c28_64 = 0;
    a1->f0x3c30_64 = 0;
    a1->f0x3c54_32 = 0xffffffff;
    a1->f0x3c58_64 = 0;
    a1->f0x3c60_64 = 0;
    a1->f0x3c84_32 = 0xffffffff;
    a1->f0x3c88_64 = 0;
    a1->f0x3c90_64 = 0;
    a1->f0x3cb4_32 = 0xffffffff;
    v9 = a1->f0x3cf0_64;
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = *(ptr_u *)(a1->f0x3ce8_64 + (v10 << 3));
            VCALL(v11, 4)(v11) /* likely */;
            v10 = v10 + 1;
        } while (v10 < v9);
    }
    sub_14138e500((void *)a1 + 0x3ce8, (void *)a1 + 0x3ce8, 0);
    while (a1->f0x60_64 != 0) {
        v12 = *(ptr_u *)(a1->f0x58_64 + (a1->f0x60_64 << 4) - 8);
        VCALL(v12, 76)(v12) /* likely */;
        v13 = (void *)a1->f0x18_64;
        VCALL(v13, 7)(v13) /* likely */;
        VCALL(v12, 60)(v12) /* likely */;
        v14 = a1->f0x60_64 - 1;
        if (a1->f0x60_64 != 1) {
            v15 = v14 << 4;
            v16 = *(ptr_u *)(a1->f0x58_64 + v15 + 8);
            if (v16 != NULL) {
                sub_14135f720(v16);
            }
            v17 = a1->f0x58_64 + v15;
            memmove(v17, v17 + 16, ((a1->f0x60_64 - v14) << 4) - 16) /* likely */;
            a1->f0x60_64 = a1->f0x60_64 - 1;
        } else {
            sub_14138e380((void *)a1 + 88, (void *)a1 + 88, 0);
        }
    }
    a1->f0x50_64 = 0;
    a1->f0x26c_32 = 0x3daaaaab;
    a1->f0x4340_32 = a1->f0x4340_32 | 0x100;
    return 1;
}
