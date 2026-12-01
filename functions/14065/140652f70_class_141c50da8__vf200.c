/* class_141c50da8::vf200 @ 0x140652f70
 * name: class_141c50da8::vf200 (vtable); C name class_141c50da8__vf200
 * 291 bytes, 18 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140652f88 class_141c135f8::vf200
 *   0x140653012 sub_1402d7bd0
 *   0x140653033 sub_140324c10
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c50da8 (slot 200, overrides class_141c135f8::vf200) [likely]
 * vtable slots:
 *   slot 200 of 0x141c50da8 vtable_141c50da8 [code]
 * interface:
 *   signature: void class_141c50da8__vf200(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c50da8; /* likely: a class, its layout is in types.h; fields used here: f0x390_64, f0x398_32 */

struct s_140652f70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140652f70_1) == 16, "");

// 0x140652f70 class_141c50da8__vf200 (291 bytes)
// likely: that there is no result (heuristic)
void class_141c50da8__vf200(struct class_141c50da8 *this, struct s_140652f70_1 *a2, uint32_t a3)
{
    uint64_t v1, v3, v4, v6, v8, v9, v13, v14;
    int32_t v2, v7, v10, v11, v12, v15, v16;
    void *v5;

    class_141c135f8__vf200((struct class_141c135f8 *)this, a2, a3);
    if ((int32_t)this->f0x398_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        v4 = this->f0x390_64 + v1;
        v5 = (void *)(v4 + 120);
        if (*(int32_u *)v5 < 1) goto continue_b15;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(uint64_u *)(v4 + 112) + v6;
            v9 = *(uint64_u *)v8;
            if (a3 == 0) {
                if (v9 != 0) goto continue_b13;
            } else if (v9 == 0) goto continue_b13;
            v10 = a2->f0x8_32;
            v11 = a2->f0xc_32;
            v12 = v10 + 1;
            a2->f0x8_32 = v12;
            if (v12 > v11) {
                v13 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v11, 8);
                a2->f0xc_32 = v13;
                v14 = a2->f0x0_64;
                if (v14 != 0 || (int32_t)v13 >= 1) {
                    a2->f0x0_64 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
                }
            }
            *(uint64_u *)(a2->f0x0_64 + ((int64_t)v10 << 3)) = v8;
        continue_b13:
            v15 = v7 + 1;
            v6 = v6 + 104;
            v7 = v15;
        } while (v7 < *(int32_u *)v5);
        v1 = v3;
    continue_b15:
        v1 = v1 + 152;
        v16 = v2 + 1;
        v2 = v16;
        v3 = v1;
    } while (v2 < (int32_t)this->f0x398_32);
    return;
}
