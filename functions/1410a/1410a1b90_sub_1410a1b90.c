/* sub_1410a1b90 @ 0x1410a1b90
 * 182 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a1bcb __chkstk
 *   0x1410a1c38 sub_140fdf740
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410a1b90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbx, rbp, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410a1b90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1410a1b90_32 * */
    uint64_t f0x88_64; /* pointer */
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1b90_0) == 148, "");

struct s_1410a1b90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a1b90_32) == 36, "");

// 0x1410a1b90 sub_1410a1b90 (182 bytes)
// likely: the result (heuristic)
int32_t sub_1410a1b90(struct s_1410a1b90_0 *a1)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint32_t v1;
    uint64_t v2, v3, v4, v5, v6, v7, v8;
    struct s_1410a1b90_32 *v9;
    uint8_t local_48[64];
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_8 = rbp;
    v1 = a1->f0x90_32;
    shadow_0 = rbx;
    v2 = (uint64_t)v1 << 2;
    v3 = v2 + 15;
    if (v3 <= v2) {
        v3 = 0xffffffffffffff0;
    }
    __chkstk();
    v4 = (uint64_t)local_48 - (v3 & 0xfffffffffffffff0);
    v5 = v4 + 64;
    if (v1 != 0) {
        v6 = v5;
        v7 = 0;
        v8 = v1;
        do {
            v7 = v7 + 80;
            *(uint32_u *)v6 = *(uint32_u *)(a1->f0x88_64 + v7 - 72);
            v6 = v6 + 4;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    v9 = (struct s_1410a1b90_32 *)a1->f0x80_64;
    *(uint64_u *)(v4 + 48) = 0;
    *(uint64_u *)(v4 + 40) = 0;
    *(uint32_u *)(v4 + 32) = 0;
    return sub_140fdf740((void *)v9 + 336, v9->f0x20_32, v5, v1, 0, 0, 0);
}
