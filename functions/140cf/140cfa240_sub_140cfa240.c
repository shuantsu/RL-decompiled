/* sub_140cfa240 @ 0x140cfa240
 * 231 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cfa281 (indirect)
 *   0x140cfa2a8 (indirect)
 *   0x140cfa2d7 (indirect)
 *   0x140cfa2fd sub_1403a9c70
 *   0x140cfa30e (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14250b730 g_14250b730 read 8
 *   0x14250b8c0 g_14250b8c0 read 8
 *   0x14250b8e8 g_14250b8e8 read 8
 * interface:
 *   signature: void sub_140cfa240(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read rdx, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140cfa240_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140cfa240_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[88];
            uint64_t f0x60_64; /* struct s_140cfa240_32 * */
            uint8_t _pad_0x68[192];
            uint8_t f0x128_8;
            uint8_t _pad_0x129[215];
            uint64_t f0x200_64; /* struct s_140cfa240_0 * */
            uint64_t f0x208_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[296];
            uint32_t f0x128_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa240_0) == 528, "");

struct s_140cfa240_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cfa240_32) == 72, "");

// 0x140cfa240 sub_140cfa240 (231 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_140cfa240(struct s_140cfa240_0 *a1, float a2, uint64_t a3, uint64_t a4)
{
    uint64_t rdx; // = rdx at entry
    struct s_140cfa240_32 *v1;
    void *v2, *v4, *v5;
    struct s_140cfa240_0 *v3;
    uint64_t v6, v7;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    if (*(uint64_u *)&g_14250b8e8 == 0) {
        return;
    }
    v1 = (struct s_140cfa240_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1->f0x40_64;
    VCALL(v2, 24)(v2, rdx, 2, 1) /* likely */;
    if (a1->f0x208_64 != 0) {
        v3 = (struct s_140cfa240_0 *)a1->f0x200_64;
        if (v3 == NULL) {
            v4 = (void *)a1->f0x0_64;
            v3 = a1;
        } else {
            v4 = (void *)v3->f0x0_64;
        }
        if ((uint32_t)((fn_t)*(uint64_u *)(v4 + 112))(v3) /* likely */ == 0) {
            v5 = (void *)a1->f0x0_64;
            v6 = *(uint64_u *)&g_14250b730;
            shadow_2 = as_u32(a2);
            VTCALL(v5, 69)(a1, v6, (void *)a1 + 512, &shadow_2, 0) /* likely */;
        }
    }
    if ((a1->f0x128_8 & 8) != 0) {
        v7 = *(uint64_u *)(a1->f0x0_64 + 536);
        ((fn_t)v7)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_14250b8c0, 0), 0, 0) /* likely */;
        a1->f0x128_32 = a1->f0x128_32 & 0xfffffff7;
    }
    return;
}
