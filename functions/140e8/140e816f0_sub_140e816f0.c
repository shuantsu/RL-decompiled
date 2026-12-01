/* sub_140e816f0 @ 0x140e816f0
 * 178 bytes, 5 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e81732 (indirect)
 *   0x140e8176e (indirect)
 *   0x140e81792 sub_140f421f0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1422c3f28 g_1422c3f28 write 16
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e816f0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e816f0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e816f0_1) == 48, "");

struct s_140e816f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[664];
    uint8_t f0x298_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e816f0_0) == 665, "");

// 0x140e816f0 sub_140e816f0 (178 bytes)
// likely: that there is no result (heuristic)
void sub_140e816f0(struct s_140e816f0_0 *a1, struct s_140e816f0_1 *a2)
{
    void *v1, *v4, *v6;
    uint64_t v2, v3, v7, v8;
    bool v5;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    shadow_0 = 1;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_0) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = shadow_0 != 0;
    v6 = v4 + 1;
    shadow_0 = v5;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 != 65) {
        v7 = v5;
    } else {
        v8 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v8, a2, 0) /* likely */;
        v7 = shadow_0;
    }
    if ((a1->f0x298_8 & 1) != 0) {
        *(uint64_u *)&g_1422c3f28 = 0;
        *(uint64_u *)((void *)&g_1422c3f28 + 8) = 0x3f80000000000000;
        sub_140f421f0(a1, 0, v7);
    }
    return;
}
