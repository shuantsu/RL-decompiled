/* class_141caa450::vf101 @ 0x14084cad0
 * name: class_141caa450::vf101 (vtable); C name class_141caa450__vf101
 * 306 bytes, 17 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14084cb7b memmove (import)
 *   0x14084cb98 sub_1402d7bd0
 *   0x14084cbc8 sub_140324c10
 * tail calls:
 *   sub_140812c50
 * structure: 9 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141caa450 (slot 101, overrides sub_140812c50) [likely]
 * vtable slots:
 *   slot 101 of 0x141caa450 vtable_141caa450 [code]
 * interface:
 *   signature: void class_141caa450__vf101(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141caa450; /* likely: a class, its layout is in types.h; fields used here: f0x2b0_64, f0x2b8_32 */

struct s_14084cad0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14084cad0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084cad0_32) == 136, "");

struct s_14084cad0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64; /* pointer */
    uint32_t f0x2b8_32;
    uint32_t f0x2bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084cad0_33) == 704, "");

struct s_14084cad0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14084cad0_34) == 136, "");

// 0x14084cad0 class_141caa450__vf101 (306 bytes)
// likely: that there is no result (heuristic)
void class_141caa450__vf101(struct class_141caa450 *this)
{
    uint64_t v1, v7, v10, v11;
    int32_t v2, v4, v8, v9, v12;
    struct s_14084cad0_33 *v3;
    void *v5, *v6;

    if ((int32_t)this->f0x2b8_32 < 1) {
        sub_140812c50(this); return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(*(uint64_u *)(v1 + this->f0x2b0_64) + 128);
        if (v3 == NULL) goto continue_b14;
        v4 = v3->f0x2b8_32 - 1;
        if (v4 < 0) goto continue_b14;
        v5 = (void *)v3->f0x2b0_64;
        v6 = v5 + ((int64_t)v4 << 3);
        v7 = (uint32_t)v4;
        while (*(uint64_u *)(*(uint64_u *)v6 + 128) != (uint64_t)this) {
            v8 = (uint32_t)v7 - 1;
            if (v8 <= -1) goto continue_b14;
            v6 = v6 - 8;
            v7 = (uint32_t)v8;
        }
        v9 = ~(uint32_t)v7 + v3->f0x2b8_32;
        if (v9 != 0) {
            memmove(v5 + (v7 << 3), v5 + ((int64_t)(int32_t)(v7 + 1) << 3), (int64_t)v9 << 3, v5) /* likely */;
        }
        v3->f0x2b8_32 = v3->f0x2b8_32 - 1;
        v10 = sub_1402d7bd0(v3->f0x2b8_32, v3->f0x2bc_32, 8);
        if ((uint32_t)v10 == v3->f0x2bc_32) goto continue_b14;
        v3->f0x2bc_32 = v10;
        v11 = v3->f0x2b0_64;
        if (v11 != 0 || (int32_t)v10 >= 1) {
            v3->f0x2b0_64 = sub_140324c10(v11, (uint32_t)(v10 << 3), 8) /* likely */;
        }
    continue_b14:
        v12 = v2 + 1;
        v1 = v1 + 8;
        v2 = v12;
    } while (v2 < (int32_t)this->f0x2b8_32);
    sub_140812c50(this); return;
}
