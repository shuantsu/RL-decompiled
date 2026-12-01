/* class_141e37b28::vf99 @ 0x140d970c0
 * name: class_141e37b28::vf99 (vtable); C name class_141e37b28__vf99
 * 427 bytes, 20 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d970e7 sub_14085b9a0
 *   0x140d97125 (indirect)
 *   0x140d9713c sub_140d9d500
 *   0x140d97171 sub_140da6ed0
 *   0x140d9718c sub_140da0f10
 *   0x140d971c6 sub_140301860
 *   0x140d971ec sub_1402d7bd0
 *   0x140d97214 sub_140324c10
 *   0x140d97249 sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423e7920 g_1423e7920 arg
 *   0x1423e7980 g_1423e7980 arg
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510268 g_142510268 read 8
 * class: class_141e37b28 (slot 99, overrides class_141c813f8::vf99) [likely]
 * vtable slots:
 *   slot 99 of 0x141e37b28 vtable_141e37b28 [code]
 * interface:
 *   signature: void class_141e37b28__vf99(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e37b28; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x178_64, f0x180_32, f0x184_32, f0x188_64 */

struct s_140d970c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d970c0_32) == 17, "");

struct s_140d970c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d970c0_33) == 1888, "");

struct s_140da6ed0_0; /* likely: accessed elsewhere (types.h) */

struct s_140da0f10_0; /* likely: accessed elsewhere (types.h) */

struct s_140da0f10_1; /* likely: accessed elsewhere (types.h) */

// 0x140d970c0 class_141e37b28__vf99 (427 bytes)
// likely: that there is no result (heuristic)
void class_141e37b28__vf99(struct class_141e37b28 *this)
{
    struct s_140d970c0_33 *v1;
    void *v2, *v3, *v4;
    struct s_140da0f10_0 *v5;
    uint32_t v6;
    uint64_t v7, v11, v12;
    int32_t v8, v9, v10;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint64_t local_20;

    if (this->f0x188_64 != 0) {
        if ((*(uint8_t *)(this->f0xf0_64 + 16) & 1) == 0) {
            return;
        }
        v1 = *(ptr_u *)&g_1424fb810;
        if (v1 == NULL) {
            return;
        }
        v2 = (void *)v1->f0x758_64;
        if (v2 == NULL) {
            return;
        }
        if (VCALL(v2, 86)(v2) /* likely */ == 0) {
            return;
        }
        sub_140d9d500(this, &local_48);
        v3 = (void *)local_48;
        v4 = v3 + ((int64_t)*(int32_u *)local_40 << 3);
        if (v3 != v4) {
            do {
                v5 = (struct s_140da0f10_0 *)sub_140da6ed0(*(uint64_u *)v3, &g_1423e7980, &g_1423e7920);
                if (v5 == NULL) goto continue_b15;
                v6 = (uint32_t)sub_140da0f10(v5, this->f0x188_64);
                if (v6 == 0) goto continue_b15;
                local_38 = (uint64_t)this;
                v7 = *(uint64_u *)&g_142510268;
                local_30 = v7;
                local_28 = 0;
                local_20 = 0;
                sub_140301860((void *)v5 + 336, this, v7, 1);
                v8 = this->f0x180_32;
                v9 = v8 + 1;
                this->f0x180_32 = v9;
                v10 = this->f0x184_32;
                if (v9 > v10) {
                    v11 = sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 4);
                    this->f0x184_32 = v11;
                    v12 = this->f0x178_64;
                    if (v12 != 0 || (int32_t)v11 >= 1) {
                        this->f0x178_64 = sub_140324c10(v12, (uint32_t)(v11 << 2), 8) /* likely */;
                    }
                }
                *(uint32_u *)(this->f0x178_64 + ((int64_t)v8 << 2)) = v6;
            continue_b15:
                v3 = v3 + 8;
            } while (v3 != v4);
            v3 = (void *)local_48;
        }
        *(uint64_u *)local_40 = 0;
        if (v3 != NULL) {
            sub_140324820(v3) /* likely */;
        }
    } else {
        sub_14085b9a0(this, 0);
    }
    return;
}
