/* class_141f17508::class_141f17508 @ 0x140fb0be0
 * name: class_141f17508::class_141f17508 (vtable); C name class_141f17508__ctor
 * 106 bytes, 8 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fb0c2e sub_14100bb30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f17508 g_141f17508 stored
 * constructor candidate of class_141f17508 [likely: installs, returns-this]
 * interface:
 *   signature: i64@rax class_141f17508__ctor(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17508; /* likely: a class, its layout is in types.h; fields used here: f0x1c_64, f0x24_64, f0x2c_64, f0x38_32, f0x40_64 */

struct s_140fb0be0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb0be0_1) == 101, "");

// 0x140fb0be0 class_141f17508__ctor (106 bytes)
// likely: the result (heuristic)
struct class_141f17508 *class_141f17508__ctor(struct class_141f17508 *this, struct s_140fb0be0_1 *a2)
{
    uint32_t v1, v2;

    this->vt = (void *)&g_141f17508;
    this->f0x2c_64 = 0;
    this->f0x24_64 = 0;
    this->f0x1c_64 = 0;
    this->f0x40_64 = (uint64_t)a2;
    this->f0x38_32 = 0;
    if (a2 == NULL) {
        return this;
    }
    v1 = a2->f0x60_32;
    if (v1 > 1) {
        a2->f0x60_32 = v1 + 1;
        return this;
    }
    if (a2->f0x64_8 != 0) {
        v2 = v1 + 1;
        a2->f0x60_32 = v2;
        if (v2 > 1 || a2->f0x64_8 == 0) {
            sub_14100bb30(a2);
            return this;
        }
        return this;
    }
    a2->f0x60_32 = v1 + 1;
    return this;
}
