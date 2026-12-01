/* sub_14054cb80 @ 0x14054cb80
 * 316 bytes, 17 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054cbcb sub_1402d86e0
 *   0x14054cc23 (indirect)
 *   0x14054cc28 sub_1404f7240
 *   0x14054cc3c sub_1402d86e0
 *   0x14054cc71 sub_140324c10
 * tail calls:
 *   sub_1402dae00
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14054cb80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405480c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14054cb80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054cb80_0) == 56, "");

struct s_14054cb80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054cb80_32) == 28, "");

struct s_14054cb80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054cb80_33) == 12, "");

// 0x14054cb80 sub_14054cb80 (316 bytes)
// likely: that there is no result (heuristic)
void sub_14054cb80(struct s_14054cb80_0 *a1, int32_t a2)
{
    void *v1, *v3;
    uint64_t v2, v6;
    struct s_14054cb80_33 *v4;
    uint32_t v5, v8;
    int32_t v7;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint32_t local_30;
    uint8_t local_2c[8];

    v1 = (void *)a1 + 16;
    local_48 = (uint64_t)a1;
    local_40 = 0;
    local_3c = 1;
    local_38 = (uint64_t)v1;
    local_30 = 0xffffffff;
    *(uint64_u *)local_2c = 0;
    if (a1->f0x28_32 == 0) {
        v2 = 0;
    } else {
        sub_1402d86e0(&local_40);
        v2 = *(uint32_u *)local_2c;
    }
    for (;;) {
        if ((int32_t)v2 < 0 || (int32_t)v2 >= *(int32_u *)(local_38 + 24)) break;
        v3 = (void *)((int64_t)(int32_t)v2 * 96 + *(uint64_u *)local_48);
        v4 = *(ptr_u *)(v3 + 80);
        if (v4 == NULL) goto continue_b8;
        v5 = v4->f0x8_32;
        v4->f0x8_32 = v5 - 1;
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1, v2) /* likely */;
        }
    continue_b8:
        sub_1404f7240(v3);
        local_30 = local_30 & ~local_3c;
        sub_1402d86e0(&local_40);
        v2 = *(uint32_u *)local_2c;
    }
    a1->f0x8_32 = 0;
    if (a1->f0xc_32 != (uint32_t)a2) {
        a1->f0xc_32 = a2;
        v6 = a1->f0x0_64;
        if (v6 != 0 || a2 >= 1) {
            a1->f0x0_64 = sub_140324c10(v6, (uint32_t)(a2 * 96), 8) /* likely */;
        }
    }
    a1->f0x30_64 = 0;
    v7 = a2 + 31;
    a1->f0x28_32 = 0;
    v8 = (v7 + ((uint32_t)(v7 >> 31) & 0x1f)) & 0xffffffe0;
    if (a1->f0x2c_32 == v8) {
        return;
    }
    a1->f0x2c_32 = v8;
    sub_1402dae00(v1, 0); return;
}
