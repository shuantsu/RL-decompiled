/* sub_14137ade0 @ 0x14137ade0
 * 140 bytes, 12 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14137adfa (indirect)
 *   0x14137ae15 (indirect)
 *   0x14137ae32 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14137ade0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14137ade0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14137ade0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137ade0_0) == 16, "");

struct s_14137ade0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64; /* pointer */
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137ade0_32) == 56, "");

struct s_14137ade0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14137ade0_33) == 16, "");

// 0x14137ade0 sub_14137ade0 (140 bytes)
// likely: the result (heuristic)
uint64_t sub_14137ade0(struct s_14137ade0_0 *a1, void *a2)
{
    uint64_t rax; // = rax at entry
    struct s_14137ade0_32 *v1, *v3;
    void *v2, *v5, *v7;
    struct s_14137ade0_33 *v4;
    uint8_t v6;
    uint64_t local_18;
    uint64_t local_10;

    if (a1->f0x0_32 != 0) {
        v1 = (struct s_14137ade0_32 *)a1->f0x8_64;
        v2 = (void *)v1->f0x28_64;
        if (v2 == NULL || *(uint64_u *)a2 == 0) {
            return (rax & 0xffffffffffffff00) | 0;
        }
        return VCALL(v2, 5)(v2, v1->f0x30_64, a2) /* likely */;
    }
    v3 = (struct s_14137ade0_32 *)a1->f0x8_64;
    v4 = (struct s_14137ade0_33 *)VCALL(v3, 1)(v3, &local_18) /* likely */;
    v5 = (void *)v4->f0x0_64;
    if (v5 == NULL || *(uint64_u *)a2 == 0) {
        v6 = 0;
    } else {
        v6 = (uint8_t)VCALL(v5, 5)(v5, v4->f0x8_64, a2) /* likely */;
    }
    v7 = (void *)local_18;
    if (v7 != NULL) {
        VCALL(v7, 2)(v7, local_10) /* likely */;
    }
    return v6;
}
