/* sub_1413a6d30 @ 0x1413a6d30
 * 233 bytes, 14 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a6d71 (indirect)
 *   0x1413a6d84 (indirect)
 *   0x1413a6dfc (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200f1e8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_1413a6d30(i64 a0@rcx, i16 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200f1e8; /* likely: a class, its layout is in types.h; fields used here: f0x12_16, f0x18_64 */

struct s_1413a6d30_16 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6d30_16) == 8, "");

// 0x1413a6d30 sub_1413a6d30 (233 bytes)
// likely: the result (heuristic)
uint64_t sub_1413a6d30(struct class_14200f1e8 *this, uint16_t a2, uint8_t a3)
{
    uint64_t rax; // = rax at entry
    void *v1, *v2, *v10;
    struct s_1413a6d30_16 *v3, *v4, *v7;
    uint16_t v5, v6;
    uint64_t v8, v9;

    if (a2 == this->f0x12_16) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = *(ptr_u *)&g_14251f348;
    v2 = *(ptr_u *)v1;
    if (a3 == 0) {
        v3 = (struct s_1413a6d30_16 *)VTCALL(v2, 14)(v1, this, (uint64_t)a2 << 3, 0) /* likely */;
    } else {
        v3 = (struct s_1413a6d30_16 *)VTCALL(v2, 10)(v1, (uint64_t)a2 << 3, 0) /* likely */;
    }
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    if (this->f0x18_64 == 0) {
        v4 = v3;
    } else {
        v5 = this->f0x12_16;
        v6 = a2 < v5 ? a2 : v5;
        if (v6 != 0) {
            v7 = v3;
            v8 = v6;
            do {
                v9 = (uint64_t)v7 - (uint64_t)v3 + this->f0x18_64;
                v7->f0x0_8 = *(uint8_t *)v9;
                v7->f0x4_32 = *(uint32_u *)(v9 + 4);
                v7 = (void *)v7 + 8;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        v10 = *(ptr_u *)&g_14251f348;
        v4 = (struct s_1413a6d30_16 *)VCALL(v10, 12)(v10, this->f0x18_64) /* likely */;
    }
    this->f0x18_64 = (uint64_t)v3;
    this->f0x12_16 = a2;
    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
}
