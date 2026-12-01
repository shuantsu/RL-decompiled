/* sub_140fc6de0 @ 0x140fc6de0
 * 151 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fc6df8 EnterCriticalSection (import)
 *   0x140fc6e52 sub_140fc4ca0
 *   0x140fc6e5e LeaveCriticalSection (import)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140fc6de0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fc4ca0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140fc6de0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140fc6de0_32 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc6de0_0) == 12, "");

struct s_140fc6de0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc6de0_32) == 16, "");

// 0x140fc6de0 sub_140fc6de0 (151 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_140fc6de0(struct s_140fc6de0_0 *a1, uint32_t a2)
{
    void *v1, *v6;
    struct s_140fc6de0_32 *v2;
    uint64_t v3;
    uint32_t v4, v5;

    v1 = (void *)a1 + 56;
    EnterCriticalSection(v1) /* likely */;
    v2 = (struct s_140fc6de0_32 *)a1->f0x0_64;
    v3 = ((uint64_t)a1->f0x8_32 << 4) + (uint64_t)v2;
    if ((uint64_t)v2 != v3) {
        do {
            v4 = v2->f0x0_32;
            if ((uint8_t)v4 != (uint8_t)a2) goto continue_b5;
            v5 = v4 ^ a2;
            if ((v5 & 0xf00) == 0) {
                if ((v5 & 0xfffff000) == 0) break;
            }
        continue_b5:
            v2 = (void *)v2 + 16;
        } while ((uint64_t)v2 != v3);
        if ((uint64_t)v2 != v3) {
            v6 = (void *)v2->f0x8_64;
            LeaveCriticalSection(v1) /* likely */;
            return v6;
        }
    }
    v6 = (void *)sub_140fc4ca0(a1, a2);
    LeaveCriticalSection(v1) /* likely */;
    return v6;
}
