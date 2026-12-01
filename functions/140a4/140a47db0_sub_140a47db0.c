/* sub_140a47db0 @ 0x140a47db0
 * 178 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a47df5 (indirect)
 *   0x140a47e20 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: i64@rax sub_140a47db0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a47db0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a47db0_1) == 48, "");

struct s_140a47db0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_140a47db0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a47db0_32) == 128, "");

struct s_140a47db0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1456];
    uint64_t f0x5b0_64; /* struct s_140a47db0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a47db0_33) == 1464, "");

struct s_140a47db0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[464];
    uint8_t f0x1d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a47db0_34) == 465, "");

// 0x140a47db0 sub_140a47db0 (178 bytes)
// likely: the result (heuristic)
uint64_t sub_140a47db0(uint64_t a1, struct s_140a47db0_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5;
    struct s_140a47db0_32 *v6;
    uint8_t v7;
    struct s_140a47db0_33 *v8;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        v5 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v5, a2, 0) /* likely */;
    }
    v6 = (struct s_140a47db0_32 *)shadow_1;
    if (v6 == NULL) {
        v7 = 0;
    } else {
        v8 = (struct s_140a47db0_33 *)v6->f0x78_64;
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v6 = (struct s_140a47db0_32 *)v8->f0x5b0_64;
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v7 = (*(uint8_t *)((void *)v6 + 464) & 1) != 0;
                v6 = (struct s_140a47db0_32 *)1;
            }
        }
    }
    *(uint8_t *)a3 = v7;
    return (uint64_t)v6;
}
