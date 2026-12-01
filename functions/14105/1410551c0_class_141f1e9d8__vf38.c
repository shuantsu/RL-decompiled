/* class_141f1e9d8::vf38 @ 0x1410551c0
 * name: class_141f1e9d8::vf38 (vtable); C name class_141f1e9d8__vf38
 * 366 bytes, 23 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410551f6 (indirect)
 *   0x141055266 sub_141081980
 *   0x1410552d2 sub_141008c40
 *   0x141055313 sub_141081a10
 * structure: 13 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517c60 g_142517c60 read 1
 * class: class_141f1e9d8 (slot 38, overrides sub_140ff3070) [likely]
 * vtable slots:
 *   slot 38 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 * interface:
 *   signature: void class_141f1e9d8__vf38(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1e9d8::vf37 at 0x14105469c, through class_141f1e9d8::vf38 (vf38__purecall)
 */
struct class_141f1e9d8; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64, f0xf0_32, f0x118_32, f0x120_32, f0x124_8, f0x130_64 */

struct s_1410551c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410551c0_32) == 12, "");

struct s_1410551c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1410551c0_33 * */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410551c0_33) == 36, "");

// 0x1410551c0 class_141f1e9d8__vf38 (366 bytes)
// likely: that there is no result (heuristic)
void class_141f1e9d8__vf38(struct class_141f1e9d8 *this)
{
    uint32_t v1, v5;
    struct s_1410551c0_32 *v2;
    struct s_1410551c0_33 *v3;
    void *v4, *v6, *v7, *v8, *v9, *v10;

    if (*(uint8_t *)&g_142517c60 != 0) {
        v1 = this->f0x118_32;
        if (v1 == 0) {
            return;
        }
        this->f0x118_32 = v1 - 1;
        if (v1 != 1) {
            return;
        }
        v2 = (struct s_1410551c0_32 *)sub_141081980(__noarg, this->f0x120_32, this->f0x124_8 != 2);
        if (v2 == NULL) {
            sub_141081a10((void *)this + 264, this->f0x120_32, this->f0x124_8 != 2);
            return;
        }
        v3 = (struct s_1410551c0_33 *)this->f0x130_64;
        if (v3 == NULL) {
            sub_141081a10((void *)this + 264, this->f0x120_32, this->f0x124_8 != 2);
            return;
        }
        do {
            v4 = (void *)v2->f0x0_64;
            v5 = v3->f0x8_32;
            v6 = v4 + ((uint64_t)v2->f0x8_32 << 2);
            if (v4 == v6) goto continue_b18;
            v7 = v4 + 4;
            while (*(uint32_u *)v4 != v5) {
                if (v7 == v6) goto continue_b18;
                v4 = v7;
                v7 = v7 + 4;
            }
            v8 = (void *)v3->f0x18_64;
            if ((uint64_t)v8 == (uint64_t)v8 + ((uint64_t)v3->f0x20_32 << 2)) goto continue_b18;
            do {
                sub_141008c40(*(uint32_u *)v8);
                v8 = v8 + 4;
            } while ((uint64_t)v8 != v3->f0x18_64 + ((uint64_t)v3->f0x20_32 << 2));
        continue_b18:
            v3 = (struct s_1410551c0_33 *)v3->f0x0_64;
        } while (v3 != NULL);
        sub_141081a10((void *)this + 264, this->f0x120_32, this->f0x124_8 != 2);
    } else {
        v9 = (void *)this->f0xe8_64;
        if ((uint64_t)v9 != (uint64_t)v9 + ((uint64_t)this->f0xf0_32 << 3)) {
            do {
                v10 = *(ptr_u *)v9;
                VCALL(v10, 38)(v10) /* likely */;
                v9 = v9 + 8;
            } while ((uint64_t)v9 != this->f0xe8_64 + ((uint64_t)this->f0xf0_32 << 3));
            return;
        }
    }
    return;
}
