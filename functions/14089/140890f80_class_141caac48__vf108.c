/* class_141caac48::vf108 @ 0x140890f80
 * name: class_141caac48::vf108 (vtable); C name class_141caac48__vf108
 * 197 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140890fea sub_140534d20
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141caac48 (slot 108, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 108 of 0x141caac48 vtable_141caac48 [code]
 *   slot 108 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 108 of 0x141cab388 vtable_141cab388 [code]
 * interface:
 *   signature: i32@rax class_141caac48__vf108(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, f32 a3@xmm3)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140890f80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890f80_2) == 12, "");

struct class_141caac48; /* likely: a class, its layout is in types.h; fields used here: f0x188_64, f0x190_32 */

struct s_140890f80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_1394 * */
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140890f80_32) == 24, "");

// 0x140890f80 class_141caac48__vf108 (197 bytes)
// likely: the result (heuristic)
int32_t class_141caac48__vf108(struct class_141caac48 *this, uint64_t a2, struct s_140890f80_2 *a3, float a4)
{
    uint64_t v1, v5;
    struct s_140890f80_32 *v2;
    int32_t v3, v4;

    v1 = a3->f0x0_64;
    if (a2 != 0) {
        if ((int32_t)this->f0x190_32 >= 1) {
            v2 = (struct s_140890f80_32 *)this->f0x188_64;
            v3 = 0;
            do {
                if (v2->f0x8_64 == v1 && v2->f0x10_32 == a3->f0x8_32) {
                    v2->f0x14_32 = as_u32(a4);
                    v2->f0x0_64 = (uint64_t)this;
                    return 1;
                }
                v4 = v3 + 1;
                v2 = (void *)v2 + 24;
                v3 = v4;
            } while (v3 < (int32_t)this->f0x190_32);
        }
        v5 = (int64_t)(int32_t)sub_140534d20((void *)this + 392, 1) * 24;
        *(uint64_u *)(this->f0x188_64 + v5) = a2;
        *(uint64_u *)(this->f0x188_64 + v5 + 8) = v1;
        *(uint32_u *)(this->f0x188_64 + v5 + 16) = a3->f0x8_32;
        *(float_u *)(this->f0x188_64 + v5 + 20) = a4;
        return 1;
    }
    return 0;
}
