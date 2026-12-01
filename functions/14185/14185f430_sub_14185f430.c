/* sub_14185f430 @ 0x14185f430
 * 139 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14185f45a sub_1418f4c10
 *   0x14185f467 (indirect)
 *   0x14185f478 (indirect)
 *   0x14185f48b (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14185f430(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14185f430_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185f430_0) == 12, "");

struct s_14185f430_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185f430_32) == 12, "");

struct s_14185f430_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14185f430_33) == 12, "");

// 0x14185f430 sub_14185f430 (139 bytes)
// likely: the result (heuristic)
struct s_14185f430_0 *sub_14185f430(struct s_14185f430_0 *a1, uint32_t a2, uint64_t a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_14185f430_33 *v5;
    struct s_14185f430_32 *v6;
    uint64_t local_18;
    uint32_t local_10;

    local_18 = 0;
    local_10 = 0;
    v1 = (void *)sub_1418f4c10(a2);
    v2 = (void *)VCALL(v1, 16)(v1, a2, a3) /* likely */;
    if ((uint32_t)a3 != 0) {
        if ((uint32_t)a3 != 1) {
            v3 = 0;
            v4 = 0;
        } else {
            v5 = (struct s_14185f430_33 *)VCALL(v2, 2)(v2) /* likely */;
            v3 = v5->f0x0_64;
            v4 = v5->f0x8_32;
        }
    } else {
        v6 = (struct s_14185f430_32 *)VCALL(v2, 0)(v2) /* likely */;
        v3 = v6->f0x0_64;
        v4 = v6->f0x8_32;
    }
    a1->f0x0_64 = v3;
    a1->f0x8_32 = v4;
    return a1;
}
