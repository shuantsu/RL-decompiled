/* sub_140327360 @ 0x140327360
 * 337 bytes, 17 blocks, 101 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403273b1 (indirect)
 *   0x1403273dc (indirect)
 *   0x1403273e7 sub_140334c90
 *   0x14032741c sub_140324c10
 *   0x14032743c memcpy (import)
 *   0x140327463 sub_140324820
 *   0x14032747c sub_140324820
 *   0x140327491 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140327360(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140327360_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140327360_2) == 16, "");

struct s_140327360_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140327360_1) == 48, "");

struct s_140327360_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140327360_32) == 12, "");

// 0x140327360 sub_140327360 (337 bytes)
// likely: that there is no result (heuristic)
void sub_140327360(void *a1, struct s_140327360_1 *a2, struct s_140327360_2 *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v6, v9, v11, v12;
    struct s_140327360_32 *v5;
    uint32_t v7, v8;
    int32_t v10;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;

    local_38 = 0;
    local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140327360_32 *)sub_140334c90(a1 + 112, &local_38);
    local_48 = 0;
    if (v5 == NULL) {
        *(uint64_u *)local_40 = 0;
        v6 = 0;
        v7 = 0;
        v8 = 0;
        v9 = 0;
    } else {
        v10 = v5->f0x8_32;
        *(uint32_u *)local_40 = v10;
        *(uint32_u *)&local_40[4] = v10;
        if (v10 < 1) {
            v6 = 0;
            v9 = 0;
        } else {
            v6 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
            local_48 = v6;
            v9 = v6;
        }
        if (v10 == 0) {
            v7 = v10;
            v8 = v10;
        } else {
            memcpy(v6, v5->f0x0_64, (int64_t)v10 << 1) /* likely */;
            v7 = v10;
            v8 = v10;
        }
    }
    if ((void *)a3 != &local_48) {
        v11 = a3->f0x0_64;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
        }
        a3->f0x0_64 = v6;
        a3->f0x8_32 = v7;
        a3->f0xc_32 = v8;
        v9 = 0;
    }
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    local_30 = 0;
    v12 = local_38;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return;
}
