/* sub_140de4a10 @ 0x140de4a10
 * 195 bytes, 12 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de4a52 (indirect)
 *   0x140de4a91 sub_140324820
 *   0x140de4aac sub_140324820
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de4a10(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de4a10_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4a10_2) == 16, "");

struct s_140de4a10_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4a10_1) == 48, "");

// 0x140de4a10 sub_140de4a10 (195 bytes)
// likely: that there is no result (heuristic)
void sub_140de4a10(uint64_t a1, struct s_140de4a10_1 *a2, struct s_140de4a10_2 *a3)
{
    void *v1, *v2;
    int32_t v3;
    uint64_t v4, v5, v6, v7, v8;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_18 = 0;
    local_10 = 0;
    if ((void *)a3 == &local_18) {
        return;
    }
    v3 = a3->f0x8_32;
    if (v3 >= 1) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = a3->f0x0_64 + v4;
            *(uint64_u *)(v6 + 8) = 0;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_140324820(v7) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            v4 = v4 + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    v8 = a3->f0x0_64;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    a3->f0x0_64 = 0;
    a3->f0x8_64 = 0;
    return;
}
