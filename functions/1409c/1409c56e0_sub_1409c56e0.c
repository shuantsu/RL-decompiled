/* sub_1409c56e0 @ 0x1409c56e0
 * 101 bytes, 1 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409c572b sub_1409c4cc0
 *   0x1409c573c (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cfd358 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1409c56e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409c56e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c56e0_1) == 48, "");

struct class_141cfd358; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1409c56e0 sub_1409c56e0 (101 bytes)
// likely: that there is no result (heuristic)
void sub_1409c56e0(struct class_141cfd358 *this, struct s_1409c56e0_1 *a2)
{
    uint128_t v1, v2;
    void *v3, *v6;
    uint32_t v4, v5;
    uint128_t local_38;
    uint128_t local_28;
    uint32_t local_18;
    uint32_t local_14;
    uint32_t local_10;
    uint32_t local_c;

    v1 = *(uint128_u *)a2;
    v2 = *(uint128_u *)((void *)a2 + 16);
    v3 = (void *)this + 24;
    local_18 = a2->f0x20_32;
    local_38 = v1;
    local_14 = a2->f0x24_32;
    v4 = a2->f0x2c_32;
    local_28 = v2;
    v5 = a2->f0x28_32;
    local_c = v4;
    local_10 = v5;
    sub_1409c4cc0(&local_38, a2, v3);
    v6 = (void *)this->f0x8_64;
    VCALL(v6, 3)(v6, &local_38, v3) /* likely */;
    return;
}
