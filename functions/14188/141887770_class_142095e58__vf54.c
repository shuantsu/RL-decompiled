/* class_142095e58::vf54 @ 0x141887770
 * name: class_142095e58::vf54 (vtable); C name class_142095e58__vf54
 * 245 bytes, 13 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141887812 sub_1418879f0
 *   0x14188781a sub_14186eec0
 *   0x141887827 sub_141887870
 *   0x14188785a sub_1418f6310
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142095e58 (slot 54, overrides _purecall) [likely]
 * vtable slots:
 *   slot 54 of 0x142095e58 vtable_142095e58 [code]
 * interface:
 *   signature: void class_142095e58__vf54(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141887770_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141887770_1) == 16, "");

struct class_142095e58; /* likely: a class, its layout is in types.h; fields used here: f0xf0_32, f0x1d8_32, f0x1dc_32, f0x1e0_32, f0x1e4_32, f0x200_32 */

// 0x141887770 class_142095e58__vf54 (245 bytes)
// likely: that there is no result (heuristic)
void class_142095e58__vf54(struct class_142095e58 *this, struct s_141887770_1 *a2)
{
    uint32_t v1, v2, v3, v4, v6;
    uint64_t v5;
    uint128_t local_48;
    uint64_t local_38;
    uint32_t local_30;
    uint128_t local_28;
    uint64_t local_18;
    uint32_t local_10;

    this->f0x1d8_32 = a2->f0x0_32;
    this->f0x1dc_32 = a2->f0x4_32;
    this->f0x1e0_32 = a2->f0x8_32;
    this->f0x1e4_32 = a2->f0xc_32;
    v1 = this->f0x1d8_32 & 0x7fffffff;
    v2 = this->f0x1dc_32 & 0x7fffffff;
    v3 = this->f0x1e0_32 & 0x7fffffff;
    if (v1 != 0x3f800000) {
        if (v1 != 0) {
            this->f0x200_32 = 3;
        } else if (v2 != 0x3f800000) {
            if (v2 != 0) {
                this->f0x200_32 = 3;
            } else if (v3 != 0x3f800000) {
                this->f0x200_32 = 3;
            } else {
                this->f0x200_32 = 2;
            }
        } else if (v3 != 0) {
            this->f0x200_32 = 3;
        } else {
            this->f0x200_32 = 1;
        }
    } else if (v2 != 0) {
        this->f0x200_32 = 3;
    } else if (v3 != 0) {
        this->f0x200_32 = 3;
    } else {
        this->f0x200_32 = v3;
    }
    sub_1418879f0(this);
    sub_14186eec0(this);
    sub_141887870(this, &local_48);
    v4 = local_30;
    v5 = local_38;
    v6 = this->f0xf0_32;
    local_28 = local_48;
    local_18 = v5;
    local_10 = v4;
    sub_1418f6310(v6, 4, &local_28);
    return;
}
