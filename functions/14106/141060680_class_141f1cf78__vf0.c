/* class_141f1cf78::vf0 @ 0x141060680
 * name: class_141f1cf78::vf0 (vtable); C name class_141f1cf78__vf0
 * 304 bytes, 17 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141060714 (indirect)
 *   0x141060774 (indirect)
 *   0x141060784 (indirect)
 * structure: 7 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1cf78 (slot 0, introduced)
 * vtable slots:
 *   slot 0 of 0x141f1cf78 vtable_141f1cf78 [code]
 * interface:
 *   signature: void class_141f1cf78__vf0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1cf78; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64 */

struct s_141060680_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141060680_32) == 16, "");

// 0x141060680 class_141f1cf78__vf0 (304 bytes)
// likely: that there is no result (heuristic)
void class_141f1cf78__vf0(struct class_141f1cf78 *this, uint32_t a2, float a3, uint8_t a4)
{
    void *v1, *v2, *v11;
    uint8_t v3;
    uint64_t v4, v8, v12;
    uint32_t v5, v7, v10;
    struct s_141060680_32 *v6;
    bool v9;
    float v13;
    uint8_t local_28[8];
    uint32_t local_20;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)this->f0x18_64;
    if (v2 != NULL) {
        v3 = *(uint8_t *)v2;
        v4 = 0;
        do {
            v5 = v4 + 1;
            if (*(uint8_t *)(v2 + v5) == (uint8_t)a2) {
                v6 = v2 + (((uint64_t)v3 + 8) & 0xfffffff8) + ((uint64_t)(uint32_t)v4 << 4);
                goto L_b6;
            }
            v4 = v5;
        } while (v5 < v3);
    }
    v6 = NULL;
L_b6:
    if (a2 == 7) {
        v7 = local_20;
        v8 = this->f0x10_64;
        *(ptr_u *)local_28 = v1;
        v9 = v8 == 0;
        v10 = v9 | (v7 & 0xffffff3c) | 0x3c;
        local_20 = v10;
        v11 = *(ptr_u *)v1;
        if (v9) {
            VTCALL(v11, 23)(v1, v10, local_28, 0) /* likely */;
        } else {
            VTCALL(v11, 22)(v1, v10, v8, local_28, 0) /* likely */;
        }
    } else {
        v12 = this->f0x10_64;
        *(uint32_u *)local_28 = 0;
        v13 = a3 - v6->f0x0_f32;
        *(uint16_u *)&local_28[4] = 1;
        local_20 = 0;
        VCALL(v1, 72)(v1, a2, local_28, v12, a3, v13) /* likely */;
    }
    v6->f0x0_f32 = a3;
    if (a4 != 0) {
        v6->f0x8_64 = 0;
    }
    return;
}
