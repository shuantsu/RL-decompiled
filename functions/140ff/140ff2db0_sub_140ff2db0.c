/* sub_140ff2db0 @ 0x140ff2db0
 * 255 bytes, 15 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ff2e3b (indirect)
 *   0x140ff2e52 (indirect)
 *   0x140ff2e5f sub_140ff1f60
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1a790 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: i64@rax sub_140ff2db0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a790; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64, f0x12d_8 */

struct s_140ff2db0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad_0x2[2];
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ff2db0_32) == 8, "");

struct class_141f1f390; /* likely: a class, its layout is in types.h */

// 0x140ff2db0 sub_140ff2db0 (255 bytes)
// likely: the result (heuristic)
uint64_t sub_140ff2db0(struct class_141f1a790 *this, void *a2)
{
    struct s_140ff2db0_32 *v1, *v4;
    uint16_t v2;
    uint32_t v3, v5, v6, v10, v11;
    struct class_141f1f390 *v7, *v9;
    uint64_t v8;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x0_16;
    *(ptr_u *)a2 = (void *)v1 + 2;
    if (v2 == 0) {
        return 1;
    }
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)a2;
        v5 = v4->f0x0_32;
        *(ptr_u *)a2 = (void *)v4 + 4;
        v6 = v4->f0x4_32;
        *(ptr_u *)a2 = (void *)v4 + 8;
        if (v6 != 0xc350) {
            this->f0x12d_8 = this->f0x12d_8 | 8;
        }
        if ((this->f0x12d_8 & 7) != 1) {
            v7 = (struct class_141f1f390 *)this->f0xf8_64;
            if ((uint8_t)v7->vt->vf8__purecall(v7, v5) /* likely */ != 0) {
                v8 = 35;
                break;
            }
        }
        v9 = (struct class_141f1f390 *)this->f0xf8_64;
        v8 = v9->vt->vf5__purecall(v9, v5, v6) /* likely */;
        if ((uint32_t)v8 != 1) {
            if ((uint32_t)v8 != 15) break;
            v10 = 1;
        } else {
            sub_140ff1f60(this);
            v10 = v8;
        }
        v11 = v3 + 1;
        if (v11 >= v2) {
            v8 = v10;
            break;
        }
        v3 = v11;
    }
    return v8;
}
