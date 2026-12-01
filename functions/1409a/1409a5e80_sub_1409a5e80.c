/* sub_1409a5e80 @ 0x1409a5e80
 * 121 bytes, 6 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409a5eb5 (indirect)
 *   0x1409a5ed0 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1409a5e80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409a5e80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a5e80_1) == 48, "");

struct s_1409a5e80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
    uint8_t _pad_0x288[792];
    uint64_t f0x5a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a5e80_0) == 1448, "");

// 0x1409a5e80 sub_1409a5e80 (121 bytes)
// likely: that there is no result (heuristic)
void sub_1409a5e80(struct s_1409a5e80_0 *a1, struct s_1409a5e80_1 *a2, void *a3)
{
    void *v1, *v2, *v4;
    uint64_t v3;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        v3 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v3, a2, 0) /* likely */;
    }
    if (a1->f0x280_64 != 0) {
        v4 = (void *)a1->f0x5a0_64;
        if (v4 != NULL) {
            *(uint32_u *)a3 = (uint32_t)VCALL(v4, 10)(v4) /* likely */;
            return;
        }
    }
    *(uint32_u *)a3 = 0xbf800000;
    return;
}
