/* sub_140343ad0 @ 0x140343ad0
 * 225 bytes, 10 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140343aee sub_1403b7190
 *   0x140343b3a sub_1403432a0
 *   0x140343b61 (indirect)
 *   0x140343b99 sub_140344020
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e1c g_1423b8e1c read 4
 * interface:
 *   signature: void sub_140343ad0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140343ad0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343ad0_1) == 96, "");

struct s_140343ad0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[120];
    uint64_t f0x80_64; /* struct s_140343ad0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343ad0_0) == 136, "");

struct s_140343ad0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[44];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[28];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343ad0_2) == 120, "");

struct s_140343ad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140343ad0_32) == 148, "");

// 0x140343ad0 sub_140343ad0 (225 bytes)
// likely: that there is no result (heuristic)
void sub_140343ad0(struct s_140343ad0_0 *a1, struct s_140343ad0_1 *a2, struct s_140343ad0_2 *a3)
{
    struct s_140343ad0_32 *v1;

    sub_1403b7190(a2, a3);
    a3->f0x54_32 = a3->f0x54_32 + 1;
    if (*(uint32_u *)&g_1423b8e1c != 0 || ((a3->f0x18_32 != 0 || a3->f0x1c_32 != 0) && a3->f0x24_32 == 0)) {
        sub_140344020(a1, a3, a2, a1->f0x80_64, a2->f0x58_64, 0);
        a3->f0x54_32 = a3->f0x54_32 - 1;
        return;
    }
    if (a3->f0x74_32 == 0) {
        VCALL(a1, 84)(a1, a3, a2, 0) /* likely */;
        a3->f0x54_32 = a3->f0x54_32 - 1;
        return;
    }
    v1 = (struct s_140343ad0_32 *)a1->f0x80_64;
    if (v1 != NULL) {
        v1 = (struct s_140343ad0_32 *)(uint64_t)v1->f0x90_32;
    }
    sub_1403432a0(a1, a3, a2, a2->f0x58_64, (uint32_t)(uint64_t)v1);
    a3->f0x54_32 = a3->f0x54_32 - 1;
    return;
}
