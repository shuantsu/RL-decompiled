/* sub_140ec4f30 @ 0x140ec4f30
 * 195 bytes, 9 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ec4f75 sub_140f6d390
 *   0x140ec4f81 sub_140f2fa70
 *   0x140ec4fad memmove (import)
 *   0x140ec4fc1 sub_1402d7bd0
 *   0x140ec4fe4 sub_140324c10
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ec4f30(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ec4f30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140ec4f30_32 * */
    uint64_t f0x68_64; /* struct s_140ec4f30_33 * */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint8_t _pad_0x78[4];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec4f30_1) == 132, "");

struct s_140ec4f30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2664];
    uint32_t f0xa68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec4f30_32) == 2668, "");

struct s_140ec4f30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec4f30_33) == 40, "");

// 0x140ec4f30 sub_140ec4f30 (195 bytes)
// likely: that there is no result (heuristic)
void sub_140ec4f30(uint64_t a1, struct s_140ec4f30_1 *a2)
{
    struct s_140ec4f30_32 *v1;
    struct s_140ec4f30_33 *v2, *v3;
    uint32_t v4, v5;
    int32_t v6;
    uint64_t v7;

    if ((int32_t)a2->f0x70_32 < 1) {
        return;
    }
    v1 = (struct s_140ec4f30_32 *)a2->f0x60_64;
    v2 = (struct s_140ec4f30_33 *)a2->f0x68_64;
    *(uint128_u *)((void *)v1 + 2632) = *(uint128_u *)v2;
    *(uint128_u *)((void *)v1 + 2648) = *(uint128_u *)((void *)v2 + 16);
    v1->f0xa68_32 = v2->f0x20_32;
    sub_140f6d390(a2->f0x60_64, v2);
    sub_140f2fa70(a2->f0x60_64, v2);
    v3 = (struct s_140ec4f30_33 *)a2->f0x68_64;
    v4 = v3->f0x24_32;
    a2->f0x7c_32 = v4;
    a2->f0x80_32 = v4;
    v5 = a2->f0x70_32;
    if (v5 != 1) {
        memmove(v3, (void *)v3 + 44, (int64_t)(int32_t)(v5 - 1) * 44) /* likely */;
    }
    a2->f0x70_32 = a2->f0x70_32 - 1;
    v6 = (uint32_t)sub_1402d7bd0(a2->f0x70_32, a2->f0x74_32, 44);
    if ((uint32_t)v6 != a2->f0x74_32) {
        a2->f0x74_32 = v6;
        v7 = a2->f0x68_64;
        if (v7 != 0 || v6 >= 1) {
            a2->f0x68_64 = sub_140324c10(v7, (uint32_t)(v6 * 44), 8) /* likely */;
        }
    }
    return;
}
