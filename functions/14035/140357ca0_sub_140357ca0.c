/* sub_140357ca0 @ 0x140357ca0
 * 165 bytes, 7 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140357d18 (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140357ca0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140357ca0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_140357ca0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357ca0_1) == 48, "");

struct s_140357ca0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[1];
            uint8_t f0x2_8;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140357ca0_32) == 3, "");

// 0x140357ca0 sub_140357ca0 (165 bytes)
// likely: that there is no result (heuristic)
void sub_140357ca0(uint64_t a1, struct s_140357ca0_1 *a2)
{
    uint64_t r8; // = r8 at entry
    struct s_140357ca0_32 *v1, *v4;
    uint64_t v2;
    uint8_t v3, v5, v6;

    v1 = (struct s_140357ca0_32 *)a2->f0x28_64;
    v2 = v1->f0x0_16;
    a2->f0x28_64 = (uint64_t)&v1->f0x2_8;
    if ((*(uint8_t *)&g_1423b0d1c & 2) == 0) {
        a2->f0x28_64 = (uint64_t)&v1->f0x2_8 + v2;
        *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
        return;
    }
    v3 = v1->f0x2_8;
    v4 = (void *)v1 + 2;
    v5 = v3;
    while (v5 != 21) {
        a2->f0x28_64 = (uint64_t)v4 + 1;
        ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v5 << 3)))(a2->f0x20_64, a2, r8) /* likely */;
        v4 = (struct s_140357ca0_32 *)a2->f0x28_64;
        v6 = v4->f0x0_8;
        v5 = v6;
    }
    a2->f0x28_64 = (uint64_t)v4 + 1;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    return;
}
