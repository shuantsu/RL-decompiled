/* sub_140f3b2d0 @ 0x140f3b2d0
 * 241 bytes, 19 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3b32f _wcsicmp (import)
 *   0x140f3b367 _wcsicmp (import)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i32@rax sub_140f3b2d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f3b2d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b2d0_32) == 292, "");

struct s_140f3b2d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64;
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3b2d0_33) == 292, "");

// 0x140f3b2d0 sub_140f3b2d0 (241 bytes)
// likely: the result (heuristic)
int32_t sub_140f3b2d0(void *a1, void *a2)
{
    struct s_140f3b2d0_32 *v1, *v6;
    struct s_140f3b2d0_33 *v2, *v5;
    uint64_t v3, v4, v7, v8;
    uint32_t v9;

    v1 = *(ptr_u *)a1;
    v2 = *(ptr_u *)a2;
    if (v1 == NULL) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v2 != NULL);
    }
    if (v2 == NULL) {
        return 0xffffffff;
    }
    if (v2->f0x120_32 == 0) {
        v3 = (uint64_t)&g_141a682c0;
    } else {
        v3 = v2->f0x118_64;
    }
    if (v1->f0x120_32 == 0) {
        v4 = (uint64_t)&g_141a682c0;
    } else {
        v4 = v1->f0x118_64;
    }
    if ((uint32_t)_wcsicmp(v4, v3, v2) /* likely */ == 0) {
        return 0;
    }
    v5 = *(ptr_u *)a2;
    v6 = *(ptr_u *)a1;
    if (v5->f0x120_32 == 0) {
        v7 = (uint64_t)&g_141a682c0;
    } else {
        v7 = v5->f0x118_64;
    }
    if (v6->f0x120_32 == 0) {
        v8 = (uint64_t)&g_141a682c0;
    } else {
        v8 = v6->f0x118_64;
    }
    v9 = (int32_t)_wcsicmp(v8, v7) /* likely */ > 0 ? (uint32_t)0xffffffff : 1;
    return v9;
}
