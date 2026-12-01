/* sub_140310200 @ 0x140310200
 * 157 bytes, 15 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031022a sub_140307700
 *   0x14031028a memmove (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423db6a0 g_1423db6a0 arg
 * interface:
 *   signature: void sub_140310200(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140310200_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310200_0) == 20, "");

struct s_140310200_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140310200_32) == 20, "");

// 0x140310200 sub_140310200 (157 bytes)
// likely: that there is no result (heuristic)
void sub_140310200(struct s_140310200_0 *a1, void *a2)
{
    struct s_140310200_32 *v1;
    int32_t v2, v6;
    void *v3, *v5;
    uint64_t v4;

    if (a1 == NULL) {
        return;
    }
    if (!((a1->f0x10_32 >> 28) & 1)) {
        return;
    }
    v1 = (struct s_140310200_32 *)sub_140307700(&g_1423db6a0, a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_32;
    if (v2 < 1) {
        return;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = 0;
    v5 = v3;
    for (;;) {
        v6 = v4 + 1;
        if (*(uint64_u *)v5 == (uint64_t)a2) break;
        if (v6 >= v2) {
            return;
        }
        v4 = (uint32_t)v6;
        v5 = v5 + 8;
    }
    if (v6 < v2) {
        memmove(v3 + ((int64_t)(int32_t)v4 << 3), v3 + ((int64_t)v6 << 3), (int64_t)(v2 - v6) << 3, v3) /* likely */;
    }
    v1->f0x10_32 = v1->f0x10_32 - 1;
    return;
}
