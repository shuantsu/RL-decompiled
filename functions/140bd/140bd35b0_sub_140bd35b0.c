/* sub_140bd35b0 @ 0x140bd35b0
 * 190 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd35de (indirect)
 *   0x140bd362a sub_1402d86e0
 *   0x140bd3656 (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd35b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd35b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd35b0_1) == 48, "");

struct s_140bd35b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[368];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[28];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[8];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd35b0_0) == 424, "");

struct s_140bd35b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd35b0_32) == 28, "");

// 0x140bd35b0 sub_140bd35b0 (190 bytes)
// likely: that there is no result (heuristic)
void sub_140bd35b0(struct s_140bd35b0_0 *a1, struct s_140bd35b0_1 *a2)
{
    void *v1, *v2;
    uint64_t v3;
    int32_t v4;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;
    uint64_t local_28;
    uint32_t local_20;
    uint8_t local_1c[8];

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    if ((int32_t)(a1->f0x178_32 - a1->f0x1a4_32) < 1) {
        return;
    }
    local_2c = 1;
    local_38 = (uint64_t)a1 + 368;
    local_30 = 0;
    local_28 = (uint64_t)a1 + 384;
    local_20 = 0xffffffff;
    *(uint64_u *)local_1c = 0;
    if (a1->f0x198_32 == 0) {
        v4 = 0;
    L_b5:
        if (v4 < 0) {
            return;
        }
        if (v4 >= *(int32_u *)(local_28 + 24)) {
            return;
        }
        VCALL(a1, 93)(a1, (int64_t)v4 * 104 + *(uint64_u *)local_38) /* likely */;
        local_20 = local_20 & ~local_2c;
    }
    sub_1402d86e0(&local_30);
    v4 = *(uint32_u *)local_1c;
    goto L_b5;
}
