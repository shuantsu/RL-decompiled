/* class_142086a88::vf2 @ 0x14182f920
 * name: class_142086a88::vf2 (vtable); C name class_142086a88__vf2
 * 351 bytes, 26 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14182f95b (indirect)
 *   0x14182f9ba sub_141753c30
 *   0x14182fa63 (indirect)
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142086a88 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x142086a88 vtable_142086a88 [code]
 * interface:
 *   signature: void class_142086a88__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142086a88::vf73 at 0x14182f0e4, through class_142086a88::vf2
 * virtual caller (likely): class_142086a88::vf73 at 0x14182f284, through class_142086a88::vf2
 */
struct s_14182f920_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182f920_1) == 48, "");

struct class_142086a88; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x30_64, f0x40_64, f0x48_64, f0x58_64, f0x60_64, f0x70_64, f0x78_64, f0x80_64 */

struct s_14182f920_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2000];
    uint8_t f0x7d0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14182f920_32) == 2001, "");

// 0x14182f920 class_142086a88__vf2 (351 bytes)
// likely: that there is no result (heuristic)
void class_142086a88__vf2(struct class_142086a88 *this, struct s_14182f920_1 *a2)
{
    void *v1, *v4, *v10, *v12;
    uint32_t v2, v7, v11;
    uint64_t v3, v5, v6, v8, v9;

    if (a2 == NULL) {
        return;
    }
    if (*(uint8_t *)(this->f0x30_64 + 2000) == 0) {
        v1 = (void *)this->f0x28_64;
        VCALL(v1, 18)(v1, a2->f0x28_64) /* likely */;
    }
    if ((uint32_t)((this->f0x48_64 - this->f0x40_64) >> 3) != 0) {
        v2 = 0;
        do {
            v3 = (uint64_t)v2 << 3;
            if (*(uint64_u *)(this->f0x40_64 + v3) != (uint64_t)a2) goto continue_b10;
            if (*(uint8_t *)(this->f0x30_64 + 2000) == 0) {
                v4 = (void *)this->f0x48_64;
                v5 = this->f0x40_64;
                if (v2 != (uint32_t)(((uint64_t)v4 - v5) >> 3) - 1) {
                    *(uint64_u *)(v5 + v3) = *(uint64_u *)(v4 - 8);
                }
                this->f0x48_64 = this->f0x48_64 - 8;
                VCALL(a2, 0)(a2, 1) /* likely */;
                return;
            }
            v6 = this->f0x78_64;
            if (this->f0x80_64 <= v6) {
                sub_141753c30((void *)this + 112, (uint32_t)(((int64_t)(v6 - this->f0x70_64) >> 3 << 1) + 2));
            }
            *(ptr_u *)this->f0x78_64 = a2;
            this->f0x78_64 = this->f0x78_64 + 8;
        continue_b10:
            v7 = v2 + 1;
            v2 = v7;
        } while (v2 < (uint32_t)((this->f0x48_64 - this->f0x40_64) >> 3));
    }
    if ((uint32_t)((this->f0x60_64 - this->f0x58_64) >> 3) != 0) {
        v8 = this->f0x58_64;
        v9 = 0;
        for (;;) {
            v10 = (void *)(v8 + (v9 << 3));
            if (*(uint64_u *)v10 == (uint64_t)a2) break;
            v11 = (uint32_t)v9 + 1;
            if (v11 >= (uint32_t)((this->f0x60_64 - v8) >> 3)) {
                return;
            }
            v9 = v11;
        }
        v12 = (void *)this->f0x60_64;
        if ((uint32_t)v9 != (uint32_t)(((uint64_t)v12 - v8) >> 3) - 1) {
            *(uint64_u *)v10 = *(uint64_u *)(v12 - 8);
        }
        this->f0x60_64 = this->f0x60_64 - 8;
        VCALL(a2, 0)(a2, 1) /* likely */;
    }
    return;
}
