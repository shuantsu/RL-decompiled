/* sub_140fd87f0 @ 0x140fd87f0
 * 154 bytes, 9 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd8852 sub_14100f1b0
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425185a8 g_1425185a8 read 8
 *   0x1425185b0 g_1425185b0 read 4
 * interface:
 *   signature: void sub_140fd87f0(i32 a0@rcx, v128 a1@xmm1, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd87f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14100f1b0_0 * */
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64; /* struct s_140fd87f0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd87f0_32) == 120, "");

struct s_140fd87f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd87f0_33) == 36, "");

struct s_14100f1b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140fd87f0 sub_140fd87f0 (154 bytes)
// likely: that there is no result (heuristic)
void sub_140fd87f0(uint32_t a1, uint128_t a2, uint32_t a3)
{
    void *v1, *v3;
    uint64_t v2;
    struct s_140fd87f0_32 *v4;
    struct s_140fd87f0_33 *v5;
    struct s_14100f1b0_0 *v6;

    v1 = *(ptr_u *)&g_1425185a8;
    v2 = *(uint32_u *)&g_1425185b0;
    if ((uint64_t)v1 == (uint64_t)v1 + (v2 << 3)) {
        return;
    }
    v3 = v1;
    do {
        v4 = *(ptr_u *)v1;
        v5 = (struct s_140fd87f0_33 *)v4->f0x70_64;
        if (v5 != NULL) {
            v5 = (struct s_140fd87f0_33 *)(uint64_t)v5->f0x20_32;
        }
        if ((uint32_t)(uint64_t)v5 != a1) goto continue_b7;
        v6 = (struct s_14100f1b0_0 *)v4->f0x8_64;
        if (v6 != NULL) {
            sub_14100f1b0(v6, a2, a3);
            v2 = *(uint32_u *)&g_1425185b0;
            v3 = *(ptr_u *)&g_1425185a8;
        }
    continue_b7:
        v1 = v1 + 8;
    } while ((uint64_t)v1 != (uint64_t)v3 + ((uint64_t)(uint32_t)v2 << 3));
    return;
}
