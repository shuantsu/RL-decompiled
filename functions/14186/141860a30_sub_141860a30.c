/* sub_141860a30 @ 0x141860a30
 * 158 bytes, 11 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141860a59 sub_1418f4c10
 *   0x141860a66 (indirect)
 *   0x141860a92 (indirect)
 *   0x141860a9a (indirect)
 *   0x141860aa2 (indirect)
 *   0x141860aaa (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141860a30(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141860a30_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141860a30_0) == 12, "");

struct s_141860a30_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141860a30_32) == 12, "");

// 0x141860a30 sub_141860a30 (158 bytes)
// likely: the result (heuristic)
struct s_141860a30_0 *sub_141860a30(struct s_141860a30_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;
    struct s_141860a30_32 *v3, *v6, *v7, *v8;
    uint64_t v4;
    uint32_t v5;
    uint8_t local_18[12];

    *(uint32_u *)local_18 = 0;
    *(uint64_u *)&local_18[4] = 0;
    v1 = (void *)sub_1418f4c10(a2);
    v2 = (void *)VCALL(v1, 19)(v1, a2, a3) /* likely */;
    if ((uint32_t)a3 == 0) {
        v3 = (struct s_141860a30_32 *)VCALL(v2, 4)(v2) /* likely */;
        v4 = v3->f0x0_64;
        v5 = v3->f0x8_32;
    } else if ((uint32_t)a3 == 1) {
        v6 = (struct s_141860a30_32 *)VCALL(v2, 6)(v2) /* likely */;
        v4 = v6->f0x0_64;
        v5 = v6->f0x8_32;
    } else if ((uint32_t)a3 == 2) {
        v7 = (struct s_141860a30_32 *)VCALL(v2, 8)(v2) /* likely */;
        v4 = v7->f0x0_64;
        v5 = v7->f0x8_32;
    } else if ((uint32_t)a3 == 3) {
        v8 = (struct s_141860a30_32 *)VCALL(v2, 10)(v2) /* likely */;
        v4 = v8->f0x0_64;
        v5 = v8->f0x8_32;
    } else {
        v4 = *(uint64_u *)local_18;
        v5 = *(uint32_u *)&local_18[8];
    }
    a1->f0x0_64 = v4;
    a1->f0x8_32 = v5;
    return a1;
}
