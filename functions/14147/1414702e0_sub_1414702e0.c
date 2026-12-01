/* sub_1414702e0 @ 0x1414702e0
 * 81 bytes, 7 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141470301 (indirect)
 * tail calls:
 *   sub_14135f700
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414702e0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414702e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414702e0_0) == 17, "");

struct s_1414702e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1414702e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414702e0_32) == 24, "");

struct s_1414702e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414702e0_33) == 24, "");

struct s_1414702e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414702e0_34) == 28, "");

// 0x1414702e0 sub_1414702e0 (81 bytes)
// likely: that there is no result (heuristic)
void sub_1414702e0(struct s_1414702e0_0 *a1)
{
    void *v1;
    struct s_1414702e0_34 *v2;
    bool v3;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)((void *)a1 - 272) + 16) + 16);
    v2 = (struct s_1414702e0_34 *)VCALL(v1, 3)(v1, 1) /* likely */;
    v3 = v2 == NULL;
    if (v3 || v2->f0x18_32 == 0) {
        a1->f0x10_8 = a1->f0x10_8 & 0xfe;
    } else {
        a1->f0x10_8 = a1->f0x10_8 | 1;
    }
    if (v3) {
        return;
    }
    sub_14135f700(v2); return;
}
