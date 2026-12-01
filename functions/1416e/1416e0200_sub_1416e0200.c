/* sub_1416e0200 @ 0x1416e0200
 * 157 bytes, 8 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e0220 (indirect)
 *   0x1416e0241 memset (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8750 g_1423a8750 read 8
 * interface:
 *   signature: i64@rax sub_1416e0200(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e0200_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64; /* struct s_1416e0200_16 * */
    uint64_t f0x18_64; /* struct s_1416e0200_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0200_0) == 32, "");

struct s_1416e0200_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_1416e0200_0 * */
    uint64_t f0x10_64; /* struct s_1416e0200_16 * */
    uint8_t _pad_0x18[112];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e0200_16) == 160, "");

// 0x1416e0200 sub_1416e0200 (157 bytes)
// likely: the result (heuristic)
struct s_1416e0200_16 *sub_1416e0200(struct s_1416e0200_0 *a1)
{
    struct s_1416e0200_16 *v1, *v3;
    uint64_t v2;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_1416e0200_16 *)((fn_t)*(uint64_u *)&g_1423a8750)(448) /* likely */;
    if (v1 != NULL) {
        v2 = a1->f0x0_64;
        memset(v1, 0, 448) /* likely */;
        v1->f0x0_64 = v2;
        v1->f0x88_32 = 0;
        v1->f0x90_64 = 0;
        v1->f0x98_64 = 0;
        v1->f0x8_64 = (uint64_t)a1;
        v3 = (struct s_1416e0200_16 *)a1->f0x18_64;
        if (v3 != NULL) {
            v3->f0x10_64 = (uint64_t)v1;
            a1->f0x18_64 = (uint64_t)v1;
            return v1;
        }
        a1->f0x10_64 = (uint64_t)v1;
        a1->f0x18_64 = (uint64_t)v1;
    }
    return v1;
}
