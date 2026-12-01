/* class_141c38520::vf86 @ 0x1405f3810
 * name: class_141c38520::vf86 (vtable); C name class_141c38520__vf86
 * 212 bytes, 13 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405f381d class_141c36d18::vf86
 *   0x1405f3847 sub_1405d3e10
 *   0x1405f3857 sub_1405fb000
 *   0x1405f3899 sub_1405f65e0
 *   0x1405f38d4 sub_1405f99b0
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424f9f78 g_1424f9f78 read|write 4
 * class: class_141c38520 (slot 86, overrides class_141c36d18::vf86) [likely]
 * vtable slots:
 *   slot 86 of 0x141c38520 vtable_141c38520 [code]
 * interface:
 *   signature: void class_141c38520__vf86(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c38520; /* likely: a class, its layout is in types.h; fields used here: f0x130_64, f0x138_32, f0x15c_32, f0x170_64, f0x178_32, f0x180_64 */

struct s_1405f3540_1; /* likely: accessed elsewhere (types.h) */

struct s_1405f3810_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[316];
    uint8_t f0x13c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405f3810_32) == 317, "");

// 0x1405f3810 class_141c38520__vf86 (212 bytes)
// likely: that there is no result (heuristic)
void class_141c38520__vf86(struct class_141c38520 *this, struct s_1405f3540_1 *a2)
{
    uint32_t v1, v2;
    int32_t v3, v4;
    void *v5;
    struct s_1405f3810_32 *v6;

    class_141c36d18__vf86((struct class_141c36d18 *)this, a2);
    v1 = this->f0x138_32;
    v2 = this->f0x178_32;
    if (v2 != v1) {
        v3 = v1 - v2;
        if (v3 < 1) {
            sub_1405fb000((void *)this + 368, v1, v2 - v1, 1);
        } else {
            sub_1405d3e10((void *)this + 368, (uint32_t)v3);
        }
    }
    v4 = this->f0x15c_32;
    if (v4 < 0 || v4 >= (int32_t)this->f0x138_32) {
        sub_1405f99b0(this, 0.0, 0.0);
        return;
    }
    v5 = *(ptr_u *)(((int64_t)v4 << 5) + this->f0x130_64 + 8);
    if (v5 == NULL) {
        sub_1405f99b0(this, 0.0, 0.0);
        return;
    }
    v6 = (struct s_1405f3810_32 *)this->f0x180_64;
    if (v6 != NULL) {
        *(uint32_u *)&g_1424f9f78 = *(uint32_u *)&g_1424f9f78 + 1;
        if ((uint32_t)sub_1405f65e0(v6, v5) != 0) {
            if ((*(uint8_t *)(this->f0x180_64 + 316) & 1) != 0) {
                return;
            }
            if ((*(uint8_t *)(((int64_t)(int32_t)this->f0x15c_32 << 5) + this->f0x170_64 + 20) & 1) != 0) {
                return;
            }
        }
    }
    sub_1405f99b0(this, 0.0, 0.0);
    return;
}
