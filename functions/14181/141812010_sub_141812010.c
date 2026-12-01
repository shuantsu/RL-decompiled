/* sub_141812010 @ 0x141812010
 * 99 bytes, 4 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181203e (indirect)
 *   0x14181205c (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141812010(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141812010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812010_0) == 16, "");

struct s_141812010_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812010_2) == 24, "");

struct s_141812010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141812010_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812010_32) == 40, "");

struct s_141812010_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141812010_33) == 120, "");

// 0x141812010 sub_141812010 (99 bytes)
// likely: that there is no result; parameter a4 (heuristic)
void sub_141812010(struct s_141812010_0 *a1, uint64_t a2, struct s_141812010_2 *a3, uint32_t a4)
{
    void *v1, *v2;

    if (a1->f0x8_64 != 0) {
        v1 = (void *)a3->f0x10_64;
        if (*(uint64_u *)(*(uint64_u *)(VCALL(v1, 6)(v1) /* likely */ + 32) + 112) == 0) {
            v2 = (void *)a1->f0x8_64;
            VCALL(v2, 0)(v2, a2, a3, a4) /* likely */;
        }
    }
    return;
}
