/* sub_1416f8d80 @ 0x1416f8d80
 * 205 bytes, 8 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416f8daa (indirect)
 *   0x1416f8dbb (indirect)
 *   0x1416f8dd1 (indirect)
 *   0x1416f8dda (indirect)
 *   0x1416f8e15 sub_1416f8c20
 *   0x1416f8e20 (indirect)
 *   0x1416f8e29 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 *   0x1423a8758 g_1423a8758 read 8
 *   0x1423a8768 g_1423a8768 read 8
 * interface:
 *   signature: i64@rax sub_1416f8d80(i32 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i32 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416f8d80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64; /* struct s_1416f8d80_33 * */
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f8d80_32) == 48, "");

struct s_1416f8d80_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f8d80_33) == 16, "");

// 0x1416f8d80 sub_1416f8d80 (205 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t sub_1416f8d80(uint32_t a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1416f8d80_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_1416f8d80_32 *)((fn_t)*(uint64_u *)&g_1423a8750)(56) /* likely */;
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((fn_t)*(uint64_u *)&g_1423a8768)(a3) /* likely */;
    if (v2 != 0) {
        if (a1 == 2) {
            v1->f0x20_32 = *(uint32_u *)a2;
            v1->f0x8_64 = 0;
            v1->f0x18_64 = (uint64_t)&v1->f0x28_64;
            v1->f0x0_64 = v2;
            v1->f0x10_32 = 0x40002;
            v1->f0x28_64 = (uint64_t)&v1->f0x20_32;
            *(uint64_u *)(v1->f0x18_64 + 8) = 0;
            v3 = sub_1416f8c20(v1, (uint16_t)a4) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
            ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
            return v3;
        }
        ((fn_t)*(uint64_u *)&g_1423a8758)(v2) /* likely */;
    }
    ((fn_t)*(uint64_u *)&g_1423a8758)(v1) /* likely */;
    return 0;
}
