/* class_141c4b920::~class_141c4b920 (deleting) @ 0x14062fd20
 * name: class_141c4b920::~class_141c4b920 (deleting) (vtable); C name class_141c4b920__deleting_dtor
 * 167 bytes, 12 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14062fd5a sub_1402d7bd0
 *   0x14062fd7c sub_140324c10
 *   0x14062fdb5 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c4b920 (slot 0, deleting destructor) [likely]
 * vtable slots:
 *   slot 0 of 0x141c4b920 vtable_141c4b920 [code]
 * interface:
 *   signature: i64@rax class_141c4b920__deleting_dtor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14062fd20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062fd20_1) == 12, "");

struct class_141c4b920; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32, f0x3c_32 */

// 0x14062fd20 class_141c4b920__deleting_dtor (167 bytes)
// likely: the result (heuristic)
uint64_t class_141c4b920__deleting_dtor(struct class_141c4b920 *this, struct s_14062fd20_1 *a2)
{
    bool v1;
    int32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    uint32_t v8;

    v1 = a2 == NULL;
    if (!v1) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v2 = this->f0x38_32;
    v3 = v2 + 1;
    this->f0x38_32 = v3;
    v4 = this->f0x3c_32;
    if (v3 > v4) {
        v5 = sub_1402d7bd0((uint32_t)v3, (uint32_t)v4, 8);
        this->f0x3c_32 = v5;
        v6 = this->f0x30_64;
        if (v6 != 0 || (int32_t)v5 >= 1) {
            this->f0x30_64 = sub_140324c10(v6, (uint32_t)(v5 << 3), 8) /* likely */;
        }
    }
    v7 = this->f0x30_64;
    *(ptr_u *)(v7 + ((int64_t)v2 << 3)) = a2;
    if (!v1) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    if (!v1) {
        v8 = a2->f0x8_32;
        a2->f0x8_32 = v8 - 1;
        if (v8 != 1) {
            v7 = v8;
        } else {
            v7 = VCALL(a2, 0)(a2, 1) /* likely */;
        }
    }
    return v7;
}
