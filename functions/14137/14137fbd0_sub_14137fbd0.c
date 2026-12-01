/* sub_14137fbd0 @ 0x14137fbd0
 * 271 bytes, 11 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137fc11 sub_141374610
 *   0x14137fc24 sub_141374610
 *   0x14137fc63 sub_14137fa10
 *   0x14137fcad (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb addr
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14137fbd0(i64 a0@rcx, i16 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137fbd0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137fbd0_0) == 72, "");

struct s_14137fbd0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137fbd0_32) == 16, "");

// 0x14137fbd0 sub_14137fbd0 (271 bytes)
// likely: that there is no result (heuristic)
void sub_14137fbd0(struct s_14137fbd0_0 *a1, uint16_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1;
    struct s_14137fbd0_32 *v2;
    uint64_t v3, v4, v6, v7;
    void *v5;

    v1 = a6;
    v2 = (struct s_14137fbd0_32 *)a7;
    v3 = a5;
    a1->f0x18_16 = a2;
    a1->f0x0_32 = a3;
    sub_141374610((void *)a1 + 32, v3 != 0 ? v3 : (uint64_t)&g_141f45ceb);
    sub_141374610((void *)a1 + 40, a4 != NULL ? (uint64_t)a4 : (uint64_t)&g_141f45ceb);
    a1->f0x10_64 = (a1->f0x28_64 & 0xfffffffffffffffc) + 12;
    a1->f0x8_64 = (a1->f0x20_64 & 0xfffffffffffffffc) + 12;
    a1->f0x1c_32 = v1;
    if (v2 == NULL) {
        if (a1->f0x38_64 == 0) {
            a1->f0x38_64 = 0;
            return;
        }
        if ((a1->f0x40_64 & 0xfffffffffffffffe) != 0) {
            v4 = a1->f0x30_64;
            if (v4 != 0) {
                v5 = *(ptr_u *)&g_14251f348;
                VCALL(v5, 12)(v5, v4) /* likely */;
                a1->f0x30_64 = 0;
            }
            a1->f0x40_64 = 0;
        }
        a1->f0x38_64 = 0;
    } else {
        sub_14137fa10((void *)a1 + 48, v2->f0x8_64);
        if (a1->f0x38_64 != 0) {
            v6 = 0;
            do {
                v7 = v6 << 2;
                *(uint32_u *)(a1->f0x30_64 + v7) = *(uint32_u *)(v2->f0x0_64 + v7);
                v6 = v6 + 1;
            } while (v6 < a1->f0x38_64);
        }
    }
    return;
}
