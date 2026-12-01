/* sub_1416e3930 @ 0x1416e3930
 * 200 bytes, 7 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416e39d5 memset (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423a8828 g_1423a8828 read 8
 * interface:
 *   signature: i32@rax sub_1416e3930(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416e3930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3930_32) == 17, "");

struct s_1416e3930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416e3930_33) == 32, "");

// 0x1416e3930 sub_1416e3930 (200 bytes)
// likely: the result (heuristic)
int32_t sub_1416e3930(void *a1, int32_t a2)
{
    void *v1, *v2, *v3, *v4, *v7;
    uint64_t v5, v6;

    v1 = a1 + (int64_t)a2 * 24;
    v2 = v1 + 736;
    if (*(uint32_u *)v2 != 2) {
        return 0;
    }
    v3 = v1 + 800;
    if (*(uint8_t *)v3 == 0) {
        if ((*(uint8_t *)(*(uint64_u *)&g_1423a8828 + 16) & 0x10) == 0) {
            return 4;
        }
        v4 = v1 + 752;
        v5 = *(uint64_u *)v4;
        v6 = *(uint64_u *)(v1 + 792);
        *(uint128_u *)(v1 + 784) = *(uint128_u *)v2;
        *(uint64_u *)v3 = v5;
        *(uint64_u *)v2 = 0;
        v7 = v1 + 744;
        *(uint64_u *)v7 = 0;
        *(uint64_u *)v4 = 0;
        memset(v6, 0, *(uint64_u *)(*(uint64_u *)&g_1423a8828 + 24)) /* likely */;
        *(uint64_u *)v7 = v6;
    }
    return 0;
}
