/* sub_141498f40 @ 0x141498f40
 * 222 bytes, 10 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141498f4c (indirect)
 *   0x141498f6d sub_14148d5f0
 *   0x141498f7d sub_141477480
 *   0x141498fc5 sub_1414771f0
 *   0x141499013 sub_141494b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142016660 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_141498f40(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142016660; /* likely: a class, its layout is in types.h; fields used here: f0x10_64, f0x40_64, f0xa0_8, f0xa0_16, f0xa1_8 */

struct class_142016588; /* likely: a class, its layout is in types.h */

struct s_1414771f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141498f40_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141498f40_32) == 16, "");

// 0x141498f40 sub_141498f40 (222 bytes)
// likely: the result (heuristic)
uint64_t sub_141498f40(struct class_142016660 *this)
{
    uint64_t v1, v5;
    struct s_1414771f0_0 *v2;
    struct s_141498f40_32 *v3;
    uint8_t v4, v6;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_1c;
    uint32_t local_14;
    uint8_t local_10;

    v1 = this->vt->vf2(this) /* likely */;
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    if ((this->f0xa1_8 & 1) == 0) {
        return v1;
    }
    v2 = (struct s_1414771f0_0 *)sub_14148d5f0(this->f0x10_64);
    v3 = (struct s_141498f40_32 *)sub_141477480(v2, 0x7ffffffe);
    if (v3 != NULL) {
        v4 = v3->f0x8_64 != 0;
    } else {
        local_30 = (uint64_t)v3;
        local_28 = (uint64_t)v3;
        local_14 = (uint32_t)(uint64_t)v3;
        local_48 = (uint64_t)v3;
        local_40 = (uint64_t)v3;
        local_38 = (uint64_t)v3;
        local_20 = 0x7ffffffe;
        local_1c = 0xffffffffff000000;
        local_10 = 24;
        v3 = (struct s_141498f40_32 *)sub_1414771f0(v2, &local_48);
        v4 = 0;
    }
    v5 = this->f0x40_64;
    if (v3->f0x0_64 == v5) {
        v6 = (this->f0xa0_8 >> 3) & 1;
        if (v4 == v6) {
            return v6;
        }
    }
    v3->f0x0_64 = v5;
    v3->f0x8_64 = (uint32_t)(this->f0xa0_16 >> 3) & 1;
    v1 = sub_141494b40(this->f0x10_64);
    return v1;
}
