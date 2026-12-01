/* sub_14181c3c0 @ 0x14181c3c0
 * 158 bytes, 5 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181c3e4 sub_1409c4f50
 *   0x14181c3f0 (indirect)
 *   0x14181c3ff (indirect)
 *   0x14181c40d (indirect)
 *   0x14181c41c sub_1409c4f50
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14181c3c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14181c3c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c3c0_1) == 48, "");

struct s_14181c3c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181c3c0_0) == 80, "");

// 0x14181c3c0 sub_14181c3c0 (158 bytes)
// likely: that there is no result (heuristic)
void sub_14181c3c0(struct s_14181c3c0_0 *a1, struct s_14181c3c0_1 *a2)
{
    void *v1, *v2, *v3, *v4, *v5, *v6;
    uint8_t local_38[48];

    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL) {
        *(uint128_u *)a2 = *(uint128_u *)((void *)a1 + 24);
        *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)a1 + 40);
        a2->f0x20_32 = a1->f0x38_32;
        a2->f0x24_32 = a1->f0x3c_32;
        a2->f0x28_32 = a1->f0x40_32;
        a2->f0x2c_32 = a1->f0x44_32;
    } else {
        v2 = (void *)a1 + 24;
        v3 = v1 + 48;
        sub_1409c4f50(a2, v3, v2);
        v4 = (void *)a1->f0x48_64;
        if (VCALL(v4, 4)(v4, v3, v2) /* likely */ != 0) {
            v5 = (void *)a1->f0x48_64;
            v6 = (void *)VCALL(v5, 4)(v5) /* likely */;
            VCALL(v6, 9)(v6, local_38) /* likely */;
            sub_1409c4f50(a2, local_38, a2);
            return;
        }
    }
    return;
}
