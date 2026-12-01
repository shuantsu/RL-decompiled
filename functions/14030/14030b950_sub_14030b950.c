/* sub_14030b950 @ 0x14030b950
 * 157 bytes, 11 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14030b968 (indirect)
 *   0x14030b98a (indirect)
 *   0x14030b998 GetFileAttributesW (import)
 *   0x14030b9c0 sub_140396550
 *   0x14030b9da sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141b50860 u"Error reading attributes for '%s'"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * interface:
 *   signature: i32@rax sub_14030b950(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14030b950_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030b950_32) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x14030b950 sub_14030b950 (157 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_14030b950(void *a1, uint64_t a2)
{
    struct s_14030b950_32 *v1;
    uint64_t v2, v5;
    uint32_t v3, v4;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_14030b950_32 *)VCALL(a1, 21)(a1, &local_18, a2) /* likely */;
    if (v1->f0x8_32 == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = v1->f0x0_64;
    }
    if ((int64_t)VCALL(a1, 24)(a1, v2) /* likely */ < 0) {
        v3 = 0;
    } else {
        v4 = (uint32_t)GetFileAttributesW(v2) /* likely */;
        if (v4 == -1) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Error reading attributes for '%s'", v2) /* likely */;
            v3 = 0;
        } else {
            v3 = v4 & 1;
        }
    }
    local_10 = 0;
    v5 = local_18;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return v3;
}
