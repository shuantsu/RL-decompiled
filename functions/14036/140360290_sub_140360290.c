/* sub_140360290 @ 0x140360290
 * 179 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403602cb (indirect)
 *   0x1403602eb sub_140375280
 *   0x140360300 sub_140324820
 *   0x14036032d sub_140324820
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 * interface:
 *   signature: void sub_140360290(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140360290_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360290_2) == 16, "");

struct s_140360290_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360290_1) == 48, "");

struct s_140360290_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1404c15c0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360290_32) == 208, "");

struct s_1404c15c0_1; /* likely: accessed elsewhere (types.h) */

struct s_140360290_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140360290_33) == 16, "");

// 0x140360290 sub_140360290 (179 bytes)
// likely: that there is no result (heuristic)
void sub_140360290(uint64_t a1, struct s_140360290_1 *a2, struct s_140360290_2 *a3)
{
    void *v1;
    uint8_t v2;
    struct s_140360290_33 *v3;
    uint64_t v4, v5;
    uint64_t local_18;
    uint64_t local_10;

    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a1, a2, 0) /* likely */;
    v3 = (struct s_140360290_33 *)sub_140375280(&local_18, *(uint64_u *)(*(uint64_u *)&g_1423b0da0 + 200), *(uint64_u *)&g_1423b0dd0, 0);
    if ((void *)a3 != v3) {
        v4 = a3->f0x0_64;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
        }
        a3->f0x0_64 = v3->f0x0_64;
        v3->f0x0_64 = 0;
        a3->f0x8_32 = v3->f0x8_32;
        a3->f0xc_32 = v3->f0xc_32;
        v3->f0x8_64 = 0;
    }
    local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
