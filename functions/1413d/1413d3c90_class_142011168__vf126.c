/* class_142011168::vf126 @ 0x1413d3c90
 * name: class_142011168::vf126 (vtable); C name class_142011168__vf126
 * 202 bytes, 16 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d3cbf (indirect)
 *   0x1413d3cec sub_1413d1b90
 *   0x1413d3d14 (indirect)
 *   0x1413d3d27 sub_1413d1a30
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011168 (slot 126, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 126 of 0x142011168 vtable_142011168 [code]
 *   slot 126 of 0x142011a40 vtable_142011a40 [code]
 *   slot 126 of 0x142053880 vtable_142053880 [code]
 * interface:
 *   signature: i32@rax class_142011168__vf126(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011168; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0xb8_32, f0xbe_16 */

struct s_1413d3c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1413d3c90_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d3c90_32) == 24, "");

struct s_1413d3c90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d3c90_33) == 88, "");

// 0x1413d3c90 class_142011168__vf126 (202 bytes)
// likely: the result (heuristic)
int32_t class_142011168__vf126(struct class_142011168 *this, uint32_t a2)
{
    void *v1;
    uint32_t v2, v4;
    uint64_t v3;

    if (a2 != 0) {
        if (!((a2 == 0) | ((a2 >> 31) & 1))) {
            v1 = *(ptr_u *)(*(uint64_u *)(this->f0x20_64 + 16) + 80);
            if (v1 != NULL) {
                if ((uint8_t)VCALL(v1, 89)(v1) /* likely */ == 0) {
                    this->f0xb8_32 = this->f0xb8_32 & 0xffffff7f;
                    this->f0xb8_32 = this->f0xb8_32 | 0x100;
                } else {
                    this->f0xb8_32 = this->f0xb8_32 | 0x180;
                }
            }
        }
    } else {
        this->f0xb8_32 = this->f0xb8_32 | 0x180;
    }
    sub_1413d1b90(this);
    v2 = this->f0xb8_32;
    if (((uint8_t)(v2 >> 21) & 1) == 0 || ((uint8_t)(v2 >> 22) & 1) != 0) {
        v3 = 0;
    } else {
        v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    v4 = (uint32_t)this->vt->vf104_Bytes(this, v3) /* likely */;
    if (v4 == -1) {
        this->f0xb8_32 = this->f0xb8_32 | 0x400000;
    } else if (v4 == 1) {
        sub_1413d1a30(this);
        this->f0xbe_16 = 0xffff;
        return 0xffff;
    }
    this->f0xbe_16 = 0xffff;
    return 0xffff;
}
