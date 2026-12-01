/* sub_14177a1a0 @ 0x14177a1a0
 * 285 bytes, 14 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14177a1cf sub_141747170
 *   0x14177a1e2 (indirect)
 *   0x14177a217 memset (import)
 *   0x14177a270 sub_14177b660
 *   0x14177a27b sub_141747170
 *   0x14177a289 (indirect)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14177a1a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14177a1a0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14177a1a0_0) == 16, "");

// 0x14177a1a0 sub_14177a1a0 (285 bytes)
// likely: the result (heuristic)
uint64_t sub_14177a1a0(struct s_14177a1a0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t rax; // = rax at entry
    void *v1, *v2, *v6, *v8;
    uint32_t v3, v4, v5, v7;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    if (a1->f0x8_64 == 0) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    if (a1->f0x0_32 == 0) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    v1 = (void *)sub_141747170();
    v2 = (void *)VCALL(v1, 0)(v1, a1->f0x0_32, 1) /* likely */;
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    memset(v2, 0, a1->f0x0_32) /* likely */;
    v3 = 0;
    do {
        v4 = a1->f0x0_32;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v6 = v2;
            v5 = 0;
            while (*(uint8_t *)v6 != 0) {
                v7 = v5 + 1;
                if (v7 >= v4) {
                    v5 = v7;
                    break;
                }
                v6 = v6 + 1;
                v5 = v7;
            }
        }
        if (v5 != v4) {
            local_48 = (uint64_t)a1;
            local_30 = (uint64_t)v2;
            local_40 = v3;
            local_28 = a2;
            local_38 = a3;
            sub_14177b660(&local_48, v5, 0xffffffff, 0xffffffff, 0xffffffff);
        }
        v3 = v3 + 1;
    } while (v5 != a1->f0x0_32);
    v8 = (void *)sub_141747170();
    return (VCALL(v8, 3)(v8, v2) /* likely */ & 0xffffffffffffff00) | 1;
}
