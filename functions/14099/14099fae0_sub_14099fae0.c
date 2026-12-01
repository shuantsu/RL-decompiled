/* sub_14099fae0 @ 0x14099fae0
 * 127 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099fb0d sub_1408e45e0
 *   0x14099fb22 (indirect)
 *   0x14099fb35 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14099fae0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, rbp, rsi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_14099fae0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[1248];
            uint32_t f0x4e8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1259];
            uint8_t f0x4eb_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14099fae0_0) == 1260, "");

// 0x14099fae0 sub_14099fae0 (127 bytes)
// likely: that there is no result (heuristic)
void sub_14099fae0(struct s_14099fae0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x4e8_32;
    if (a2 == 0) {
        if ((v1 >> 21) & 1) {
            VCALL(a1, 172)(a1, 0) /* likely */;
        }
    } else if (!((v1 >> 21) & 1)) {
        if (a3 == 0) {
            sub_1408e45e0(a1, 0.0, 1) /* likely */;
        }
        VCALL(a1, 171)(a1, (uint32_t)a1->f0x4eb_8 & 1) /* likely */;
    }
    v2 = a1->f0x4e8_32;
    a1->f0x4e8_32 = (((a2 << 21) ^ v2) & 0x200000) ^ v2;
    return;
}
