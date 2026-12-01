/* sub_140b4aa70 @ 0x140b4aa70
 * 93 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4aa8c (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140b4aa70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140b4aa70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140b4aa70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4aa70_0) == 16, "");

struct s_140b4aa70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[16];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4aa70_1) == 84, "");

struct s_140b4aa70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4aa70_32) == 848, "");

// 0x140b4aa70 sub_140b4aa70 (93 bytes)
// likely: the result (heuristic)
struct s_140b4aa70_1 *sub_140b4aa70(struct s_140b4aa70_0 *a1, struct s_140b4aa70_1 *a2)
{
    void *v1;

    v1 = *(ptr_u *)(a1->f0x8_64 + 840);
    if (v1 == NULL) {
        a2->f0xc_64 = 0x3f800000;
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        a2->f0x14_64 = 0;
        a2->f0x1c_32 = 0x3f800000;
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
        a2->f0x3c_32 = 0x3f800000;
        a2->f0x50_32 = 0;
        return a2;
    }
    VCALL(v1, 5)(v1) /* likely */;
    return a2;
}
