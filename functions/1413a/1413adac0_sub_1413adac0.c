/* sub_1413adac0 @ 0x1413adac0
 * 210 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413adb58 sub_1413b0a30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200f718 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1413adac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413adac0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413adac0_1) == 9, "");

struct class_14200f718; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x48_64, f0x50_64, f0x58_64 */

// 0x1413adac0 sub_1413adac0 (210 bytes)
// likely: the result (heuristic)
uint64_t sub_1413adac0(struct class_14200f718 *this, struct s_1413adac0_1 *a2)
{
    uint128_t v1, v10;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v11;
    void *v9, *v12;
    uint8_t local_38[16];
    uint8_t local_28[24];

    *(uint64_u *)local_38 = a2->f0x0_64;
    *(uint8_t *)&local_38[8] = a2->f0x8_8;
    v1 = *(uint128_u *)local_38;
    v2 = this->f0x40_64;
    *(uint32_u *)local_28 = 0;
    *(uint128_u *)&local_28[8] = v1;
    if (v2 <= 15) {
        v3 = *(uint64_u *)&local_28[16];
        v4 = (uint64_t)&this->f0x40_64 + v2 * 24;
        *(uint128_u *)(v4 + 32) = *(uint128_u *)local_28;
        *(uint64_u *)(v4 + 48) = v3;
        this->f0x40_64 = this->f0x40_64 + 1;
        return v2 * 3;
    }
    v5 = this->f0x50_64;
    v6 = v5 + 1;
    if (v6 >= v5) {
        if (v6 > this->f0x58_64) {
            v7 = (v6 >> 2) + v6;
            sub_1413b0a30((void *)this + 72, __noarg, v7);
        }
    } else if (v6 < this->f0x58_64 >> 1) {
        v8 = v6;
        sub_1413b0a30((void *)this + 72, __noarg, v8);
    }
    v9 = (void *)this->f0x48_64;
    v10 = *(uint128_u *)local_28;
    v11 = *(uint64_u *)&local_28[16];
    this->f0x50_64 = v6;
    v12 = v9 + v6 * 24;
    *(uint128_u *)(v12 - 24) = v10;
    *(uint64_u *)(v12 - 8) = v11;
    this->f0x40_64 = this->f0x40_64 + 1;
    return (uint64_t)v9;
}
