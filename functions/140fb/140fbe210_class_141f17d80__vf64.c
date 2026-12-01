/* class_141f17d80::vf64 @ 0x140fbe210
 * name: class_141f17d80::vf64 (vtable); C name class_141f17d80__vf64
 * 217 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fbe249 sub_141001fd0
 *   0x140fbe2a8 sub_141007ec0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f17d80 (slot 64, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 64 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 64 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: i32@rax class_141f17d80__vf64(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f17d80::vf79 at 0x140fbe8f3, through class_141f17d80::vf64 (vf64__purecall)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_140fbe210_32 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint32_t f0x1_32;
    uint8_t f0x5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fbe210_32) == 6, "");

// 0x140fbe210 class_141f17d80__vf64 (217 bytes)
// likely: the result (heuristic)
int32_t class_141f17d80__vf64(struct class_141f17d80 *this, void *a2)
{
    struct s_140fbe210_32 *v1, *v7;
    uint8_t v2, v8, v10;
    bool v3;
    uint32_t v4, v5, v6, v9, v11, v12;

    v1 = *(ptr_u *)a2;
    v2 = v1->f0x0_8;
    *(ptr_u *)a2 = (void *)v1 + 1;
    v3 = v2 == 0;
    if (v3) {
        v4 = 1;
        this->f0x90_64 = this->f0x90_64 | 0x40000000000000;
        return v4;
    }
    v5 = (uint32_t)sub_141001fd0(this, v2, 0);
    if (v5 != 1) {
        v4 = v5;
        this->f0x90_64 = this->f0x90_64 | 0x40000000000000;
        return v4;
    }
    if (v3) {
        v4 = v5;
        this->f0x90_64 = this->f0x90_64 | 0x40000000000000;
        return v4;
    }
    v4 = v5;
    v6 = 0;
    do {
        v7 = *(ptr_u *)a2;
        v8 = v7->f0x0_8;
        *(ptr_u *)a2 = (void *)v7 + 1;
        v9 = v7->f0x1_32;
        *(ptr_u *)a2 = (void *)v7 + 5;
        v10 = v7->f0x5_8;
        *(ptr_u *)a2 = (void *)v7 + 6;
        if (v9 != 0) {
            v11 = (uint32_t)sub_141007ec0(this, v8, v9, v10 != 0, 0);
            if (v11 != 1) {
                v4 = v11;
                break;
            }
            v4 = v11;
        }
        v12 = v6 + 1;
        v6 = v12;
    } while (v6 < v2);
    this->f0x90_64 = this->f0x90_64 | 0x40000000000000;
    return v4;
}
