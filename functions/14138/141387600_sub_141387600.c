/* sub_141387600 @ 0x141387600
 * 219 bytes, 8 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138767e (indirect)
 *   0x141387687 sub_1413751c0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141387600(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141387600_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17240];
    uint64_t f0x4358_64; /* pointer */
    uint64_t f0x4360_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387600_0) == 17256, "");

struct s_141387600_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141387600_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387600_32) == 32, "");

struct s_141387600_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[20];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387600_33) == 32, "");

// 0x141387600 sub_141387600 (219 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141387600(struct s_141387600_0 *a1, void *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v2, v3, v5;
    struct s_141387600_33 *v4;

    v1 = a1->f0x4360_64;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)(v2 + a1->f0x4358_64 + 8) + 24);
        if ((v4->f0x1c_32 & (((a3 & 0x300) != 0 ? (uint32_t)771 : 3) | (a3 & 0x10))) != (a3 & 0x313)) goto continue_b4;
        if ((uint32_t)sub_141373b20(VCALL(v4, 1)(v4) /* likely */) /* likely */ == 0) {
            v5 = v3 << 4;
            *(uint64_u *)a4 = *(uint64_u *)(a1->f0x4358_64 + v5);
            return *(ptr_u *)(a1->f0x4358_64 + v5 + 8);
        }
    continue_b4:
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v1);
    return NULL;
}
