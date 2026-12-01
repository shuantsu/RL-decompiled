/* sub_140df5a80 @ 0x140df5a80
 * 192 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df5ac6 (indirect)
 *   0x140df5af1 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df5a80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df5a80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df5a80_1) == 48, "");

struct s_140df5a80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[88];
    uint64_t f0xa0_64; /* pointer */
    uint32_t f0xa8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df5a80_0) == 172, "");

// 0x140df5a80 sub_140df5a80 (192 bytes)
// likely: that there is no result (heuristic)
void sub_140df5a80(struct s_140df5a80_0 *a1, struct s_140df5a80_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6, v7, v8, v10;
    int32_t v9, v11;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    shadow_0 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = shadow_0;
    if (v7 == 0) {
        v7 = a1->f0x40_64;
    }
    if ((int32_t)a1->f0xa8_32 < 1) {
        return;
    }
    v8 = 0;
    v9 = 0;
    do {
        v10 = v8 + a1->f0xa0_64;
        if (*(uint64_u *)(v10 + 24) == v7) {
            *(uint32_u *)(v10 + 12) = 0;
        }
        v11 = v9 + 1;
        v8 = v8 + 40;
        v9 = v11;
    } while (v9 < (int32_t)a1->f0xa8_32);
    return;
}
