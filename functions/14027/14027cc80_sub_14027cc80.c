/* sub_14027cc80 @ 0x14027cc80
 * 195 bytes, 10 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027ccaf (indirect)
 *   0x14027ccc3 (indirect)
 *   0x14027ccd4 (indirect)
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a60d80 slot 9, class_141a62640 slot 9
 * vtable slots:
 *   slot 9 of 0x141a60d80 vtable_141a60d80 [code]
 *   slot 9 of 0x141a62640 vtable_141a62640 [code]
 * interface:
 *   signature: void sub_14027cc80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027cc80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027cc80_1) == 208, "");

struct class_141a60d80; /* likely: a class, its layout is in types.h; fields used here: f0xc_32, f0x18_64, f0x28_64, f0x58_64 */

struct class_141a60a38; /* likely: a class, its layout is in types.h */

// 0x14027cc80 sub_14027cc80 (195 bytes)
// likely: that there is no result (heuristic)
void sub_14027cc80(struct class_141a60d80 *this, struct s_14027cc80_1 *a2)
{
    uint64_t v1, v10, v12;
    struct class_141a60a38 *v2, *v4;
    void *v3, *v6, *v9, *v11;
    int32_t v5, v7, v8;

    v1 = a2->f0xc8_64;
    if (v1 != 0) {
        v2 = (struct class_141a60a38 *)this->f0x58_64;
        v3 = (void *)v2->vt->vf9(v2) /* likely */;
        VCALL(v3, 9)(v3, v1, this->f0x28_64) /* likely */;
        v4 = (struct class_141a60a38 *)this->f0x58_64;
        v4->vt->vf2(v4, v1, this->f0x28_64) /* likely */;
        a2->f0xc8_64 = 0;
    }
    v5 = this->f0xc_32;
    if (v5 < 1) {
        return;
    }
    v6 = (void *)this->f0x18_64;
    v7 = 0;
    while (*(uint64_u *)v6 != (uint64_t)a2) {
        v8 = v7 + 1;
        if (v8 >= v5) {
            return;
        }
        v6 = v6 + 8;
        v7 = v8;
    }
    if (v7 < v5) {
        v9 = (void *)this->f0x18_64;
        v10 = ((int64_t)v5 << 3) - 8;
        v11 = v9 + ((int64_t)v7 << 3);
        v12 = *(uint64_u *)v11;
        *(uint64_u *)v11 = *(uint64_u *)(v9 + v10);
        *(uint64_u *)(v10 + this->f0x18_64) = v12;
        this->f0xc_32 = this->f0xc_32 - 1;
    }
    return;
}
