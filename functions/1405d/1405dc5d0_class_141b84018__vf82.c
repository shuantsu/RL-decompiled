/* class_141b84018::vf82 @ 0x1405dc5d0
 * name: class_141b84018::vf82 (vtable); C name class_141b84018__vf82
 * 286 bytes, 16 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dc6a2 memmove (import)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b84018 (slot 82, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 82 of 0x141b84018 vtable_141b84018 [code]
 *   slot 82 of 0x141b9bf90 vtable_141b9bf90 [code]
 *   slot 82 of 0x141ba60b0 vtable_141ba60b0 [code]
 *   slot 82 of 0x141cf9798 vtable_141cf9798 [code]
 *   slot 82 of 0x141e33fb8 vtable_141e33fb8 [code]
 *   slot 82 of 0x141e60690 vtable_141e60690 [code]
 *   slot 82 of 0x141e62da0 vtable_141e62da0 [code]
 *   slot 82 of 0x141e77450 vtable_141e77450 [code]
 *   slot 82 of 0x141eb0de0 vtable_141eb0de0 [code]
 *   slot 82 of 0x141eb6b28 vtable_141eb6b28 [code]
 *   slot 82 of 0x141ecc600 vtable_141ecc600 [code]
 *   slot 82 of 0x141ed97a8 vtable_141ed97a8 [code]
 * interface:
 *   signature: void class_141b84018__vf82(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b84018; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32 */

struct s_1405dc5d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[120];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc5d0_32) == 264, "");

// 0x1405dc5d0 class_141b84018__vf82 (286 bytes)
// likely: that there is no result (heuristic)
void class_141b84018__vf82(struct class_141b84018 *this)
{
    struct s_1405dc5d0_32 *v1;
    int32_t v2, v4, v7, v10;
    uint64_t v3, v11;
    int64_t v5;
    uint32_t v6, v8;
    void *v9;

    this->f0x98_32 = this->f0x98_32 & 0xfffffffe;
    v1 = (struct s_1405dc5d0_32 *)this->f0x90_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x88_32;
    if (v2 == 0) {
        v3 = this->f0x90_64 + 260;
        *(uint32_u *)v3 = *(uint32_u *)v3 | 1;
        return;
    }
    v4 = 0;
    v5 = 0;
    v6 = *(uint64_u *)v1->f0x80_64 != (uint64_t)this;
    v7 = 0;
    do {
        v5 = v5 + 1;
        v8 = v4 + 1;
        if (v5 < v2) {
            v9 = (void *)(v1->f0x80_64 + (v5 << 3));
            while (v6 == (*(uint64_u *)v9 != (uint64_t)this)) {
                v8 = v8 + 1;
                v5 = v5 + 1;
                if (v5 >= v2) break;
                v9 = v9 + 8;
            }
        }
        v10 = v8 - v4;
        if (v6 == 0) goto continue_b11;
        if (v7 != v4) {
            v11 = v1->f0x80_64;
            memmove(v11 + ((int64_t)v7 << 3), v11 + ((int64_t)v4 << 3), (int64_t)v10 << 3) /* likely */;
        }
        v7 = v7 + v10;
    continue_b11:
        v4 = v8;
        v6 = v6 ^ 1;
    } while (v5 < v2);
    v1->f0x88_32 = v7;
    v3 = this->f0x90_64 + 260;
    *(uint32_u *)v3 = *(uint32_u *)v3 | 1;
    return;
}
