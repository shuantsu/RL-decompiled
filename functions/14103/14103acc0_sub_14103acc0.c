/* sub_14103acc0 @ 0x14103acc0
 * 180 bytes, 9 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14103acfa __chkstk
 *   0x14103ad5f sub_14103a8a0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14103acc0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r10, r11, r12, r13, r14, r15, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14103acc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14103acc0_32 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103acc0_0) == 44, "");

struct s_140fa1e80_0; /* likely: accessed elsewhere (types.h) */

struct s_14103acc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14103acc0_32 * */
    uint8_t _pad_0x18[280];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[116];
    uint32_t f0x1a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14103acc0_32) == 428, "");

// 0x14103acc0 sub_14103acc0 (180 bytes)
// likely: the result (heuristic)
struct s_140fa1e80_0 *sub_14103acc0(struct s_14103acc0_0 *a1, struct s_140fa1e80_0 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rdi; // = rdi at entry
    uint64_t v1, v2, v4, v5, v6, v7;
    struct s_14103acc0_32 *v3;
    uint32_t v8;
    uint8_t local_38[48];
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_8 = rbp;
    v1 = (uint64_t)a1->f0x28_32 << 3;
    shadow_0 = rbx;
    shadow_1 = rdi;
    v2 = v1 + 15;
    if (v2 <= v1) {
        v2 = 0xffffffffffffff0;
    }
    __chkstk();
    v3 = (struct s_14103acc0_32 *)a1->f0x20_64;
    v4 = (uint64_t)local_38 - (v2 & 0xfffffffffffffff0);
    v5 = v4 + 48;
    v6 = 0;
    v7 = 0;
    while (v3 != NULL) {
        v8 = v3->f0x1a8_32;
        if ((uint8_t)(v8 & 3) != 3 && ((uint8_t)(v8 >> 2) & 1) == 0) {
            *(ptr_u *)(v5 + (v6 << 3)) = v3;
            v6 = (uint32_t)v6 + 1;
            v7 = (uint32_t)v7 + v3->f0x130_32;
        }
        v3 = (struct s_14103acc0_32 *)v3->f0x10_64;
    }
    *(uint8_t *)(v4 + 40) = 1;
    *(uint64_u *)(v4 + 32) = v5;
    sub_14103a8a0(a1, a2, v7, v6, v5, 1);
    return a2;
}
