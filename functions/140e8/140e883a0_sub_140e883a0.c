/* sub_140e883a0 @ 0x140e883a0
 * 216 bytes, 7 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e883d3 (indirect)
 *   0x140e883fe (indirect)
 *   0x140e88422 sub_14094d1d0
 *   0x140e88435 sub_14094d1d0
 *   0x140e8844d sub_14094d1d0
 *   0x140e88468 sub_140f315a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140e883a0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e883a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e883a0_1) == 48, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e883a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e883a0_32) == 2592, "");

struct s_140e883a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e883a0_33) == 2592, "");

// 0x140e883a0 sub_140e883a0 (216 bytes)
// likely: that there is no result (heuristic)
void sub_140e883a0(uint64_t a1, struct s_140e883a0_1 *a2)
{
    void *v1, *v4, *v5;
    uint64_t v2, v3, v6;
    struct s_14094d1d0_0 *v7;
    uint32_t v8;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    v1 = (void *)a2->f0x28_64;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &local_28) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = *(ptr_u *)&g_1424ffc98;
    v8 = local_20;
    local_18 = local_28;
    local_10 = v8;
    if (v7 != NULL) {
        if (sub_14094d1d0(v7, 0) != 0) {
            if (*(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2584) != 0) {
                sub_140f315a0(a1, &local_18, *(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2584) + 304);
            }
        }
    }
    return;
}
