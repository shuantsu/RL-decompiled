/* sub_141635450 @ 0x141635450
 * 286 bytes, 16 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14163548b (indirect)
 *   0x1416354c3 (indirect)
 *   0x14163550e sub_1416363c0
 *   0x14163552f sub_141543270
 *   0x141635537 sub_14161aa70
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141635450(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14161aa30_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141635450_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635450_2) == 16, "");

struct s_14161aa70_0; /* likely: accessed elsewhere (types.h) */

struct s_141635450_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141635450_32) == 48, "");

struct s_1416413a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141635450 sub_141635450 (286 bytes)
// likely: that there is no result (heuristic)
void sub_141635450(struct s_14161aa70_0 *a1, void *a2, struct s_141635450_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v7;
    bool v2, v8;
    uint64_t v3, v4, v5;
    struct s_141635450_32 *v6;
    uint32_t v9;
    uint32_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = (void *)a5;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = VCALL(v1, 7)(v1) /* likely */;
    }
    v4 = a3->f0x8_64;
    if (v4 == 0) {
        return;
    }
    v5 = 0;
    do {
        v6 = *(ptr_u *)(a3->f0x0_64 + (v5 << 3));
        if (!v2) {
            v7 = (void *)v6->f0x28_64;
            if (v3 != VCALL(v7, 7)(v7) /* likely */) goto continue_b13;
        }
        local_48 = 12;
        local_40 = 0;
        local_38 = (uint64_t)v6;
        v8 = v6 == NULL;
        if (!v8) {
            v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
        }
        sub_1416363c0(a1, shadow_1, &local_48, a4, 0);
        if (((uint8_t)(uint64_t)v6 & 1) == 0 && !v8) {
            v9 = v6->f0x20_32;
            if ((v9 & 0x3fffff) != 0) {
                v6->f0x20_32 = v9 - 1;
                sub_141543270(v6);
            }
        }
        if ((uint8_t)sub_14161aa70(a1) != 0) break;
    continue_b13:
        v5 = v5 + 1;
    } while (v5 < v4);
    return;
}
