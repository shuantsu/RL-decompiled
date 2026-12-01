/* sub_141704b70 @ 0x141704b70
 * 143 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141704b8f (indirect)
 *   0x141704b96 (indirect)
 *   0x141704bb0 (indirect)
 *   0x141704bb7 (indirect)
 *   0x141704bc5 sub_141702590
 *   0x141704bd2 (indirect)
 *   0x141704be0 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8758 g_1423a8758 read 8
 *   0x142536af0 g_142536af0 read 8
 * interface:
 *   signature: void sub_141704b70(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141704b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64; /* struct s_141702590_0 * */
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[8];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704b70_0) == 124, "");

struct s_141704b70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704b70_32) == 80, "");

struct s_141704b70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704b70_33) == 40, "");

struct s_141702590_0; /* likely: accessed elsewhere (types.h) */

// 0x141704b70 sub_141704b70 (143 bytes)
// likely: that there is no result (heuristic)
void sub_141704b70(struct s_141704b70_0 *a1)
{
    uint64_t v1, v2, v3, v4;

    v1 = a1->f0x18_64;
    if (v1 != 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 72))(v1) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x18_64) /* likely */;
        a1->f0x18_64 = 0;
    }
    v2 = a1->f0x10_64;
    if (v2 != 0) {
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_142536af0 + 32))(v2) /* likely */;
        ((fn_t)*(uint64_u *)&g_1423a8758)(a1->f0x10_64) /* likely */;
        a1->f0x10_64 = 0;
    }
    sub_141702590(a1->f0x50_64);
    v3 = a1->f0x58_64;
    a1->f0x50_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v3) /* likely */;
    v4 = a1->f0x68_64;
    a1->f0x58_64 = 0;
    ((fn_t)*(uint64_u *)&g_1423a8758)(v4) /* likely */;
    a1->f0x68_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x60_64 = 0;
    a1->f0x78_32 = 0;
    return;
}
