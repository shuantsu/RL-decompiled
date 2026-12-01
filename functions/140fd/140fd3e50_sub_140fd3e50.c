/* sub_140fd3e50 @ 0x140fd3e50
 * 127 bytes, 9 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd3e6f sub_140fd3ef0
 *   0x140fd3e85 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140fd3e50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd3e50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd3e50_0) == 28, "");

// 0x140fd3e50 sub_140fd3e50 (127 bytes)
// likely: the result (heuristic)
int32_t sub_140fd3e50(struct s_140fd3e50_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6;
    void *v2, *v4;
    uint64_t local_18;
    uint32_t local_10;

    v1 = a2;
    if (a2 == 0) {
        sub_140fd3ef0((void *)a1 + 32, &local_18);
        v2 = (void *)local_18;
        if (v2 != NULL) {
            v1 = local_10;
            VCALL(v2, 2)(v2) /* likely */;
        }
    }
    v3 = a1->f0x18_32;
    if (v3 == 0) {
        return 0xffffffff;
    }
    v4 = (void *)a1->f0x10_64;
    v5 = 0;
    for (;;) {
        if (v1 == *(uint32_u *)(v4 + ((uint64_t)v5 << 4) + 8)) break;
        v6 = v5 + 1;
        if (v6 >= v3) {
            return 0xffffffff;
        }
        v5 = v6;
    }
    return v5;
}
