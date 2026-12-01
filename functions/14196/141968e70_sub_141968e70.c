/* sub_141968e70 @ 0x141968e70
 * 280 bytes, 9 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141968ec4 sub_14194ce50
 *   0x141968ef8 sub_14194ce50
 *   0x141968f40 sub_14194ce50
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420a5800 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141968e70(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5800; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x100_64, f0x108_16, f0x10a_16 */

struct s_141968e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8888];
    uint64_t f0x22b8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141968e70_32) == 8896, "");

// 0x141968e70 sub_141968e70 (280 bytes)
// likely: that there is no result (heuristic)
void sub_141968e70(struct class_1420a5800 *this)
{
    void *v1;
    uint64_t v2, v5, v7, v9;
    uint16_t v3, v6, v8;
    uint32_t v4;

    v1 = (void *)(*(uint64_u *)this->f0x8_64 + 8888);
    if (this->f0x100_64 != 0) {
        if (this->f0x108_16 != 0) {
            v2 = 0;
            do {
                v3 = *(uint16_u *)(this->f0x100_64 + (v2 << 1));
                sub_14194ce50(v1, v3);
                v4 = (uint32_t)v2 + 1;
                v5 = *(uint64_u *)v1 + ((uint64_t)v3 >> 5 << 2);
                *(uint32_u *)v5 = *(uint32_u *)v5 | shl32(1, (uint8_t)((uint32_t)v3 & 0x1f));
                v2 = v4;
            } while (v4 < this->f0x108_16);
        }
    } else {
        v6 = this->f0x108_16;
        if (v6 != 0xffff) {
            sub_14194ce50(v1, v6);
            v7 = *(uint64_u *)v1 + ((uint64_t)v6 >> 5 << 2);
            *(uint32_u *)v7 = *(uint32_u *)v7 | shl32(1, (uint8_t)((uint32_t)v6 & 0x1f));
        }
        v8 = this->f0x10a_16;
        if (v8 != 0xffff) {
            sub_14194ce50(v1, v8);
            v9 = *(uint64_u *)v1 + ((uint64_t)v8 >> 5 << 2);
            *(uint32_u *)v9 = *(uint32_u *)v9 | shl32(1, (uint8_t)((uint32_t)v8 & 0x1f));
        }
    }
    return;
}
