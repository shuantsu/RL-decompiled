/* class_141c7a738::vf188 @ 0x1406f7f00
 * name: class_141c7a738::vf188 (vtable); C name class_141c7a738__vf188
 * 139 bytes, 11 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   sub_1403ec2b0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_141c7a738 (slot 188, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 188 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 188 of 0x141c7c760 vtable_141c7c760 [code]
 * interface:
 *   signature: void class_141c7a738__vf188(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c7a738; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x310_64, f0x318_32, f0x320_32 */

struct s_1406f7f00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f7f00_1) == 12, "");

// 0x1406f7f00 class_141c7a738__vf188 (139 bytes)
// likely: that there is no result (heuristic)
void class_141c7a738__vf188(struct class_141c7a738 *this, struct s_1406f7f00_1 *a2, uint32_t a3)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    if (this->f0x288_64 == 0) {
        return;
    }
    if (a3 != 0) {
        this->f0x320_32 = this->f0x320_32 | 1;
        sub_1403ec2b0((void *)this + 784, a2); return;
    }
    v1 = this->f0x318_32;
    if ((uint32_t)v1 != a2->f0x8_32) {
        this->f0x320_32 = this->f0x320_32 | 1;
        sub_1403ec2b0((void *)this + 784, a2); return;
    }
    if (v1 < 1) {
        return;
    }
    v2 = a2->f0x0_64;
    v3 = this->f0x310_64 - v2;
    v4 = (void *)v2;
    do {
        if (*(uint8_t *)(v4 + v3) != *(uint8_t *)v4) {
            this->f0x320_32 = this->f0x320_32 | 1;
            sub_1403ec2b0((void *)this + 784, a2); return;
        }
        v4 = v4 + 1;
    } while ((int64_t)((uint64_t)v4 - v2) < v1);
    return;
}
