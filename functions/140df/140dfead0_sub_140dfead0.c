/* sub_140dfead0 @ 0x140dfead0
 * 305 bytes, 17 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dfeb0d (indirect)
 *   0x140dfeb2c sub_140e53cd0
 *   0x140dfeb67 sub_140324c10
 *   0x140dfebce sub_140324820
 *   0x140dfebe8 sub_140324820
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dfead0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dfead0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfead0_2) == 16, "");

struct s_140dfead0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfead0_0) == 132, "");

struct s_140dfead0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dfead0_1) == 48, "");

// 0x140dfead0 sub_140dfead0 (305 bytes)
// likely: that there is no result (heuristic)
void sub_140dfead0(struct s_140dfead0_0 *a1, struct s_140dfead0_1 *a2, struct s_140dfead0_2 *a3)
{
    void *v1, *v2, *v4;
    uint32_t v3, v5, v6;
    int32_t v7, v8, v10, v13, v14;
    uint64_t v9, v11, v12, v15;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v3 = a1->f0x80_32;
    if (((uint8_t)v3 & 2) == 0) {
        a1->f0x80_32 = v3 | 2;
        sub_140e53cd0(__noarg, (void *)a1 + 112);
    }
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    if ((void *)&local_28 == &a1->f0x70_64) {
        v4 = NULL;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = a1->f0x78_32;
        *(uint32_u *)local_20 = 0;
        if (v7 < 1) {
            v4 = NULL;
            v5 = 0;
            v6 = 0;
        } else {
            *(uint32_u *)&local_20[4] = v7;
            v4 = (void *)sub_140324c10(0, (uint32_t)(v7 * 44), 8) /* likely */;
            local_28 = (uint64_t)v4;
            v8 = a1->f0x78_32;
            if (v8 < 1) {
                v5 = v8;
            } else {
                v9 = 0;
                v10 = 0;
                do {
                    v11 = v9 + a1->f0x70_64;
                    v12 = v9 + (uint64_t)v4;
                    *(uint128_u *)v12 = *(uint128_u *)v11;
                    *(uint128_u *)(v12 + 16) = *(uint128_u *)(v11 + 16);
                    *(uint64_u *)(v12 + 32) = *(uint64_u *)(v11 + 32);
                    *(uint32_u *)(v12 + 40) = *(uint32_u *)(v11 + 40);
                    v13 = v10 + 1;
                    v14 = a1->f0x78_32;
                    v9 = v9 + 44;
                    v10 = v13;
                } while (v10 < v14);
                v5 = v14;
            }
            *(uint32_u *)local_20 = v5;
            v6 = v7;
        }
    }
    if ((void *)a3 != &local_28) {
        v15 = a3->f0x0_64;
        if (v15 != 0) {
            sub_140324820(v15) /* likely */;
        }
        a3->f0x0_64 = (uint64_t)v4;
        a3->f0x8_32 = v5;
        a3->f0xc_32 = v6;
        v4 = NULL;
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
