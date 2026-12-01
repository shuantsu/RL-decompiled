/* sub_140cfcb70 @ 0x140cfcb70
 * 305 bytes, 7 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfcbda (indirect)
 *   0x140cfcc00 (indirect)
 *   0x140cfcc7c (indirect)
 *   0x140cfcc8b __security_check_cookie
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_140cfcb70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfcb70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfcb70_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfcb70_1) == 64, "");

struct s_140cfcb70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfcb70_0) == 136, "");

// 0x140cfcb70 sub_140cfcb70 (305 bytes)
// likely: the result; parameter a3 (heuristic)
struct s_140cfcb70_1 *sub_140cfcb70(struct s_140cfcb70_0 *a1, struct s_140cfcb70_1 *a2, uint64_t a3)
{
    void *v1, *v2, *v4;
    uint32_t v3;
    uint8_t local_68[16];
    uint64_t local_58;
    uint8_t local_50[4];
    uint64_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[16];

    *(uint64_u *)local_38 = 0x3f800000;
    *(uint64_u *)&local_38[8] = 0;
    *(uint64_u *)local_28 = 0x3f80000000000000;
    *(uint64_u *)&local_28[8] = 0;
    if ((uint8_t)(a1->f0x78_32 & 0x8f) != 9) {
        return a2;
    }
    local_58 = 0;
    *(uint32_u *)local_50 = 0;
    v1 = (void *)a1->f0x70_64;
    if ((uint8_t)VCALL(v1, 12)(v1, a1->f0x80_64, a3, local_68) /* likely */ != 0 && (uint8_t)(*(uint32_u *)local_50 & 0x8f) == 10) {
        v2 = (void *)local_58;
        VCALL(v2, 27)(v2, local_48, local_38) /* likely */;
        a2->f0x0_32 = *(uint32_u *)local_38;
        a2->f0x10_32 = *(uint32_u *)&local_38[4];
        a2->f0x20_64 = 0;
        v3 = *(uint32_u *)&local_28[12];
        a2->f0x30_32 = v3;
        a2->f0x4_32 = *(uint32_u *)local_28;
        a2->f0x14_32 = *(uint32_u *)&local_28[4];
        a2->f0x34_32 = v3;
        a2->f0x8_64 = 0;
        a2->f0x18_64 = 0;
        a2->f0x28_64 = 0x3f800000;
        a2->f0x38_32 = 0;
        a2->f0x3c_32 = 0x3f800000;
    }
    if ((*(uint8_t *)local_50 & 0x40) != 0) {
        v4 = (void *)local_58;
        VCALL(v4, 2)(v4, local_68, local_48) /* likely */;
    }
    return a2;
}
