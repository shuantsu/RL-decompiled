/* class_141c2f4e0::vf82 @ 0x1405dc6f0
 * name: class_141c2f4e0::vf82 (vtable); C name class_141c2f4e0__vf82
 * 305 bytes, 16 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405dc7c2 memmove (import)
 * tail calls:
 *   (through a pointer)
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c2f4e0 (slot 82, overrides class_141b84018::vf82; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 82 of 0x141c2f4e0 vtable_141c2f4e0 [code]
 *   slot 82 of 0x141c2f7c8 vtable_141c2f7c8 [code]
 * interface:
 *   signature: void class_141c2f4e0__vf82(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c2f4e0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64, f0x98_32 */

struct s_1405dc6f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[120];
    uint32_t f0x104_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dc6f0_32) == 264, "");

// 0x1405dc6f0 class_141c2f4e0__vf82 (305 bytes)
// likely: that there is no result (heuristic)
void class_141c2f4e0__vf82(struct class_141c2f4e0 *this)
{
    struct s_1405dc6f0_32 *v1;
    void *v2, *v10;
    int32_t v3, v5, v8, v11;
    uint64_t v4, v12;
    int64_t v6;
    uint32_t v7, v9;

    this->f0x98_32 = this->f0x98_32 & 0xfffffffe;
    v1 = (struct s_1405dc6f0_32 *)this->f0x90_64;
    if (v1 == NULL) {
        v2 = (void *)this->f0x88_64;
        VCALL(v2, 34)(v2, this) /* likely */; return;
    }
    v3 = v1->f0x88_32;
    if (v3 == 0) {
        v4 = this->f0x90_64 + 260;
        *(uint32_u *)v4 = *(uint32_u *)v4 | 1;
        v2 = (void *)this->f0x88_64;
        VCALL(v2, 34)(v2, this) /* likely */; return;
    }
    v5 = 0;
    v6 = 0;
    v7 = *(uint64_u *)v1->f0x80_64 != (uint64_t)this;
    v8 = 0;
    do {
        v6 = v6 + 1;
        v9 = v5 + 1;
        if (v6 < v3) {
            v10 = (void *)(v1->f0x80_64 + (v6 << 3));
            while (v7 == (*(uint64_u *)v10 != (uint64_t)this)) {
                v9 = v9 + 1;
                v6 = v6 + 1;
                if (v6 >= v3) break;
                v10 = v10 + 8;
            }
        }
        v11 = v9 - v5;
        if (v7 == 0) goto continue_b11;
        if (v8 != v5) {
            v12 = v1->f0x80_64;
            memmove(v12 + ((int64_t)v8 << 3), v12 + ((int64_t)v5 << 3), (int64_t)v11 << 3) /* likely */;
        }
        v8 = v8 + v11;
    continue_b11:
        v5 = v9;
        v7 = v7 ^ 1;
    } while (v6 < v3);
    v1->f0x88_32 = v8;
    v4 = this->f0x90_64 + 260;
    *(uint32_u *)v4 = *(uint32_u *)v4 | 1;
    v2 = (void *)this->f0x88_64;
    VCALL(v2, 34)(v2, this) /* likely */; return;
}
