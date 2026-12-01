/* class_141f17d80::vf33 @ 0x140fbc930
 * name: class_141f17d80::vf33 (vtable); C name class_141f17d80__vf33
 * 232 bytes, 14 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbc967 sub_141005590
 *   0x140fbc983 sub_141006020
 *   0x140fbc9b3 (indirect)
 *   0x140fbc9f8 sub_140fbefa0
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 33, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 33 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 33 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: i32@rax class_141f17d80__vf33(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fbc930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_3386 * */
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbc930_1) == 41, "");

struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x68_64, f0x78_64, f0xce_8, f0x18c_8 */

struct s_140fbc930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbc930_32) == 210, "");

// 0x140fbc930 class_141f17d80__vf33 (232 bytes)
// likely: the result (heuristic)
int32_t class_141f17d80__vf33(struct class_141f17d80 *this, struct s_140fbc930_1 *a2, uint8_t a3, uint8_t a4)
{
    uint32_t v1, v3;
    void *v2;
    struct s_140fbc930_32 *v4;

    if (a3 == 0) {
        v1 = 1;
    } else {
        v1 = (uint32_t)sub_141005590(this, 1, a2->f0x10_64);
    }
    if (a4 == 0) {
        if (a2->f0x28_8 == a4) {
            sub_141006020(this, a2, a3);
            a2->f0x28_8 = (this->f0xce_8 >> 1) & 1;
        }
    }
    if (this->f0x78_64 != 0) {
        a2->f0x10_64 = (uint64_t)this;
        v2 = (void *)this->f0x78_64;
        v3 = (uint32_t)VCALL(v2, 33)(v2, a2, a3, a4) /* likely */;
        if (v3 != 1) {
            if (v3 == 80) {
                v1 = v1 == 1 ? 80 : v1;
            } else {
                v1 = v3;
            }
        }
    }
    v4 = (struct s_140fbc930_32 *)this->f0x68_64;
    if (v4 != NULL && v4->f0xd0_16 == 1) {
        this->f0x18c_8 = this->f0x18c_8 & 0xf9;
        this->f0x18c_8 = this->f0x18c_8 | 1;
        sub_140fbefa0(this);
    }
    return v1;
}
