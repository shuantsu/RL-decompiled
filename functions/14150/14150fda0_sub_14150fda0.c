/* sub_14150fda0 @ 0x14150fda0
 * 137 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150fddb (indirect)
 *   0x14150fdf2 sub_141533150
 *   0x14150fe0d sub_14150fb20
 *   0x14150fe1e sub_1414e77a0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14150fda0(i64 a0@rcx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14150fda0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_14150fda0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fda0_0) == 56, "");

struct s_14150fda0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64; /* struct s_14150fda0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fda0_32) == 240, "");

struct s_14150fda0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_14150fda0_35 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_14150fda0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fda0_33) == 104, "");

struct s_14150fda0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fda0_34) == 40, "");

struct s_14150fda0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150fda0_35) == 32, "");

// 0x14150fda0 sub_14150fda0 (137 bytes)
// likely: that there is no result (heuristic)
void sub_14150fda0(struct s_14150fda0_0 *a1)
{
    struct s_14150fda0_32 *v1;
    struct s_14150fda0_33 *v2;
    void *v3;
    uint64_t v4;
    uint8_t local_28;

    v1 = (struct s_14150fda0_32 *)a1->f0x30_64;
    local_28 = 0;
    v2 = (struct s_14150fda0_33 *)v1->f0xe8_64;
    v3 = (void *)(v2->f0x60_64 + 32);
    if ((uint8_t)VCALL(v3, 11)(v3, (void *)v1 + 232, *(uint64_u *)(v2->f0x28_64 + 24) + 456, &local_28) /* likely */ != 0 && local_28 != 11) {
        v4 = sub_141533150(&local_28, a1->f0x30_64);
        if (v4 != 0 && v4 != -32) {
            sub_14150fb20(v4, a1->f0x30_64);
        }
    }
    if (local_28 >= 5) {
        sub_1414e77a0(&local_28);
    }
    return;
}
