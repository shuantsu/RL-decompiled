/* sub_1410275a0 @ 0x1410275a0
 * 71 bytes, 6 blocks, 18 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410275a0(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410275a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[424];
    uint64_t f0x1d0_64; /* pointer */
    uint8_t _pad_0x1d8[48];
    uint8_t f0x208_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410275a0_0) == 521, "");

struct s_1410275a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410275a0_32) == 24, "");

// 0x1410275a0 sub_1410275a0 (71 bytes)
// likely: that there is no result (heuristic)
void sub_1410275a0(struct s_1410275a0_0 *a1, uint64_t a2, void *a3)
{
    void *v1;
    struct s_1410275a0_32 *v2;
    uint32_t v3;

    if ((a1->f0x208_8 & 0x40) == 0) {
        v1 = (void *)a1->f0x1d0_64;
        VCALL(v1, 53)(v1, a2, a3, a1->f0x20_64) /* likely */; return;
    }
    v2 = *(ptr_u *)a3;
    *(uint64_u *)a3 = 0;
    if (v2 != NULL) {
        v3 = v2->f0x14_32;
        v2->f0x14_32 = v3 - 1;
        if (v3 == 1) {
            VCALL(v2, 3)(v2, a2, a3, a1) /* likely */; return;
        }
    }
    return;
}
