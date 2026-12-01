/* class_142076b38::vf6 @ 0x1417ed640
 * name: class_142076b38::vf6 (vtable); C name class_142076b38__vf6
 * 399 bytes, 8 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ed6c4 (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_142076b38 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x142076b38 vtable_142076b38 [code]
 * interface:
 *   signature: i32@rax class_142076b38__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417ed640_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ed640_1) == 36, "");

struct class_142076b38; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x20_64, f0x28_64, f0x38_64, f0x40_64, f0x58_64 */

// 0x1417ed640 class_142076b38__vf6 (399 bytes)
// likely: the result (heuristic)
int32_t class_142076b38__vf6(struct class_142076b38 *this, struct s_1417ed640_1 *a2)
{
    uint64_t v1, v5;
    uint32_t v2, v6, v8, v9, v10, v11;
    void *v3, *v4, *v7;
    int64_t v12;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    a2->f0x10_64 = 0;
    a2->f0x18_64 = 0;
    a2->f0x20_32 = 0;
    v1 = this->f0x18_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (int64_t)(this->f0x20_64 - v1) / 28;
    if (this->f0x58_64 == 0) {
        v3 = *(ptr_u *)&g_1425578d0;
        v4 = (void *)VCALL(v3, 2)(v3, (uint64_t)v2 * 12, 266) /* likely */;
        v5 = this->f0x18_64;
        this->f0x58_64 = (uint64_t)v4;
        while (v5 != this->f0x20_64) {
            v6 = *(uint32_u *)(v5 + 20);
            v7 = (void *)this->f0x28_64;
            v8 = *(uint32_u *)(v5 + 24);
            v9 = *(uint32_u *)(v5 + 16);
            v5 = v5 + 28;
            v10 = *(uint32_u *)(v7 + ((((uint64_t)v8 >> 31) + (uint64_t)(v8 & 0x7fffffff) * 5) << 2) + 12) & 0xffffff;
            v11 = *(uint32_u *)(v7 + ((((uint64_t)v9 >> 31) + (uint64_t)(v9 & 0x7fffffff) * 5) << 2) + 12) & 0xffffff;
            *(uint32_u *)(v4 + 4) = *(uint32_u *)(v7 + ((((uint64_t)v6 >> 31) + (uint64_t)(v6 & 0x7fffffff) * 5) << 2) + 12) & 0xffffff;
            *(uint32_u *)v4 = v11;
            *(uint32_u *)(v4 + 8) = v10;
            v4 = v4 + 12;
        }
    }
    v12 = this->f0x40_64 - this->f0x38_64;
    a2->f0x4_32 = v2;
    a2->f0x8_32 = 12;
    a2->f0x0_32 = v12 / 12;
    a2->f0x10_64 = this->f0x38_64;
    a2->f0xc_32 = 12;
    a2->f0x18_64 = this->f0x58_64;
    a2->f0x20_32 = 0;
    return v2;
}
