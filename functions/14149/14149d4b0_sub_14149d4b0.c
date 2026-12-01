/* sub_14149d4b0 @ 0x14149d4b0
 * 104 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14149d4de (indirect)
 *   0x14149d4fd (indirect)
 *   0x14149d508 sub_14135f720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_14149d4b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14149d4b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14135f720_0 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14149d4b0_0) == 32, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x14149d4b0 sub_14149d4b0 (104 bytes)
// likely: that there is no result (heuristic)
void sub_14149d4b0(struct s_14149d4b0_0 *a1)
{
    void *v1, *v2, *v4, *v5, *v6, *v8;
    uint32_t v3, v7;
    struct s_14135f720_0 *v9;

    v1 = (void *)(a1->f0x18_64 & 0xfffffffffffffffc);
    v2 = v1 + 8;
    v3 = *(uint32_u *)v2;
    *(uint32_u *)v2 = v3 - 1;
    if (v3 == 1) {
        v4 = *(ptr_u *)&g_14251f348;
        VCALL(v4, 12)(v4, v1) /* likely */;
    }
    v5 = (void *)(a1->f0x8_64 & 0xfffffffffffffffc);
    v6 = v5 + 8;
    v7 = *(uint32_u *)v6;
    *(uint32_u *)v6 = v7 - 1;
    if (v7 == 1) {
        v8 = *(ptr_u *)&g_14251f348;
        VCALL(v8, 12)(v8, v5) /* likely */;
    }
    v9 = (struct s_14135f720_0 *)a1->f0x0_64;
    if (v9 != NULL) {
        sub_14135f720(v9);
    }
    return;
}
