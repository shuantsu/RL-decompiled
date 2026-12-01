/* class_141b55b08::vf8 @ 0x140314e60
 * name: class_141b55b08::vf8 (vtable); C name class_141b55b08__vf8
 * 404 bytes, 24 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140314eaf (indirect)
 *   0x140314ecd (indirect)
 *   0x140314eef (indirect)
 *   0x140314f0d (indirect)
 *   0x140314f40 sub_1403ac980
 *   0x140314f7f (indirect)
 *   0x140314f9d (indirect)
 *   0x140314fbf (indirect)
 *   0x140314fdd (indirect)
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b55b08 (slot 8, overrides sub_1402d4060) [likely]
 * vtable slots:
 *   slot 8 of 0x141b55b08 vtable_141b55b08 [code]
 * interface:
 *   signature: i64@rax class_141b55b08__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b55b08; /* likely: a class, its layout is in types.h; fields used here: f0x18_32, f0x1c_32, f0x90_64, f0xe0_32, f0x130_64, f0x180_32 */

struct s_140314e60_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140314e60_1) == 8, "");

// 0x140314e60 class_141b55b08__vf8 (404 bytes)
// likely: the result (heuristic)
struct class_141b55b08 *class_141b55b08__vf8(struct class_141b55b08 *this, struct s_140314e60_1 *a2)
{
    uint64_t v1, v4, v7, v10;
    int32_t v2, v3, v5, v6, v8, v9, v11, v12;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    if (this->f0x18_32 == 0) {
        if (this->f0x1c_32 == 0) {
            return this;
        }
        *(uint32_u *)shadow_0 = a2->f0x0_32;
        *(uint32_u *)shadow_2 = (uint32_t)sub_1403ac980(a2);
        if (this->f0x180_32 == 0) {
            VCALL(&this->f0x130_64, 1)((void *)this + 304, shadow_0, 4) /* likely */;
        } else {
            v1 = (uint64_t)&shadow_0[3];
            v2 = 3;
            do {
                VCALL(&this->f0x130_64, 1)((void *)this + 304, v1, 1) /* likely */;
                v3 = v2 - 1;
                v1 = v1 - 1;
                v2 = v3;
            } while (v2 > -1);
        }
        if (this->f0x180_32 == 0) {
            VCALL(&this->f0x130_64, 1)((void *)this + 304, shadow_2, 4) /* likely */;
        } else {
            v4 = (uint64_t)&shadow_2[3];
            v5 = 3;
            do {
                VCALL(&this->f0x130_64, 1)((void *)this + 304, v4, 1) /* likely */;
                v6 = v5 - 1;
                v4 = v4 - 1;
                v5 = v6;
            } while (v5 > -1);
        }
    } else {
        if (this->f0xe0_32 == 0) {
            VCALL(&this->f0x90_64, 1)((void *)this + 144, shadow_0, 4) /* likely */;
        } else {
            v7 = (uint64_t)&shadow_0[3];
            v8 = 3;
            do {
                VCALL(&this->f0x90_64, 1)((void *)this + 144, v7, 1) /* likely */;
                v9 = v8 - 1;
                v7 = v7 - 1;
                v8 = v9;
            } while (v8 > -1);
        }
        if (this->f0xe0_32 == 0) {
            VCALL(&this->f0x90_64, 1)((void *)this + 144, shadow_2, 4) /* likely */;
        } else {
            v10 = (uint64_t)&shadow_2[3];
            v11 = 3;
            do {
                VCALL(&this->f0x90_64, 1)((void *)this + 144, v10, 1) /* likely */;
                v12 = v11 - 1;
                v10 = v10 - 1;
                v11 = v12;
            } while (v11 > -1);
        }
        *(uint32_u *)shadow_0 = *(uint32_u *)shadow_0;
        *(uint32_u *)&shadow_0[4] = *(uint32_u *)shadow_2;
        a2->f0x0_64 = *(uint64_u *)shadow_0;
    }
    return this;
}
