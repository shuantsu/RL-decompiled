/* sub_1413dd700 @ 0x1413dd700
 * 201 bytes, 16 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413dd740 (indirect)
 *   0x1413dd74f (indirect)
 *   0x1413dd775 (indirect)
 *   0x1413dd79a sub_14135f700
 * structure: 8 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413dd700(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413dd700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64; /* pointer */
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dd700_0) == 104, "");

struct s_1413dd700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dd700_32) == 24, "");

// 0x1413dd700 sub_1413dd700 (201 bytes)
// likely: the result (heuristic)
int8_t sub_1413dd700(struct s_1413dd700_0 *a1)
{
    uint64_t rax; // = rax at entry
    void *v1, *v2, *v6;
    uint32_t v3, v5, v7;
    uint64_t v4, v9;
    struct s_1413dd700_32 *v8;
    uint8_t local_18[8];
    uint64_t local_10;

    if (a1->f0x60_64 != 0) {
        return 0;
    }
    if (a1->f0x30_64 != 9) {
        return 0;
    }
    v1 = (void *)a1->f0x58_64;
    rax = VCALL(v1, 2)(v1) /* likely */;
    if ((uint32_t)rax != 9) {
        return 0;
    }
    v2 = (void *)a1->f0x58_64;
    rax = VCALL(v2, 3)(v2) /* likely */;
    if ((uint32_t)rax != 0) {
        return 0;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void *)a1->f0x58_64;
        local_10 = 0;
        v7 = v3 + 1;
        VCALL(v6, 4)(v6, v7, local_18, /*out rax*/ &rax) /* likely */;
        v8 = (struct s_1413dd700_32 *)local_10;
        if (v8 == NULL) {
            return 0;
        }
        v9 = v8->f0x10_64;
        if (v9 != 0 && (v4 == 0 || v4 == v9)) {
            v5 = v5 + 1;
        }
        sub_14135f700(v8, /*out rax*/ &rax);
        v3 = v7;
        v4 = v9;
    } while (v3 < 9);
    if (v5 == 9) {
        return 1;
    }
    return 0;
}
