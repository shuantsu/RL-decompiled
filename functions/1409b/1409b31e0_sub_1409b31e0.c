/* sub_1409b31e0 @ 0x1409b31e0
 * 297 bytes, 12 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b31f9 (indirect)
 *   0x1409b3241 sub_1402d86e0
 *   0x1409b328c (indirect)
 *   0x1409b329e sub_1402d86e0
 *   0x1409b32c8 sub_140494f90
 *   0x1409b32d5 (indirect)
 *   0x1409b32e9 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1409b31e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409b31e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[40];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b31e0_0) == 60, "");

struct s_1409b31e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b31e0_32) == 28, "");

struct s_1409b31e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b31e0_33) == 16, "");

struct s_1409b31e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b31e0_34) == 56, "");

// 0x1409b31e0 sub_1409b31e0 (297 bytes)
// likely: that there is no result (heuristic)
void sub_1409b31e0(struct s_1409b31e0_0 *a1)
{
    void *v1, *v2, *v4, *v6, *v7;
    int32_t v3;
    struct s_1409b31e0_34 *v5;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)a1->f0x8_64;
    if (VCALL(v1, 6)(v1) /* likely */ != 0) {
        VCALL(a1, 0)(a1, 1) /* likely */; return;
    }
    v2 = (void *)a1 + 16;
    local_48 = (uint64_t)v2;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)a1 + 32;
    local_30 = 0xffffffff;
    local_2c = 0;
    local_28 = 0;
    if (a1->f0x38_32 == 0) {
        v3 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v3 = local_2c;
    }
    local_20 = (uint64_t)v2;
    local_18 = (uint64_t)v2;
    *(uint64_u *)local_10 = 0;
    for (;;) {
        if (v3 < 0) break;
        if (v3 >= *(int32_u *)(local_38 + 24)) break;
        v4 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)local_48 + (int64_t)v3 * 24) + 8);
        VCALL(v4, 10)(v4, a1->f0x8_64) /* likely */;
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v3 = local_2c;
    }
    if (*(uint32_u *)local_10 != 0 && *(uint32_u *)&local_10[4] != 0) {
        v5 = (struct s_1409b31e0_34 *)local_18;
        sub_140494f90(v5, v5->f0x8_32 - v5->f0x34_32, 1);
    }
    v6 = (void *)a1->f0x8_64;
    v7 = (void *)VCALL(v6, 9)(v6) /* likely */;
    VCALL(v7, 24)(v7, a1->f0x8_64) /* likely */;
    VCALL(a1, 0)(a1, 1) /* likely */; return;
}
