/* class_141b8e7e0::vf108 @ 0x1404e1210
 * name: class_141b8e7e0::vf108 (vtable); C name class_141b8e7e0__vf108
 * 267 bytes, 15 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e1260 sub_1404f00a0
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 108, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 108 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 108 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i32@rax class_141b8e7e0__vf108(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x838_64, f0x840_32 */

struct s_1404e1210_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404e1210_33 * */
    uint8_t _pad_0x58[104];
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[80];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1210_32) == 284, "");

struct s_1404e1210_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1404e1210_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1210_33) == 136, "");

// 0x1404e1210 class_141b8e7e0__vf108 (267 bytes)
// likely: the result (heuristic)
int32_t class_141b8e7e0__vf108(struct class_141b8e7e0 *this, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    uint32_t v4, v6;
    uint64_t v5, v8;
    struct s_1404e1210_32 *v7;
    struct s_1404e1210_33 *v9;
    int32_t v10;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    if ((int32_t)this->f0x840_32 < 1) {
        v4 = 0;
    } else {
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(v5 + this->f0x838_64);
            if (v7 == NULL) goto continue_b9;
            v8 = sub_1404f00a0();
            if (v8 != 0) {
                v9 = (struct s_1404e1210_33 *)v7->f0x50_64;
                if (v9 == NULL) goto continue_b9;
                while ((uint64_t)v9 != v8) {
                    v9 = (struct s_1404e1210_33 *)v9->f0x80_64;
                    if (v9 == NULL) goto continue_b9;
                }
            }
            if (v7->f0xc0_64 == a2) {
                *(uint32_u *)a3 = v7->f0x118_32 & 1;
                *(uint32_u *)a4 = (v7->f0x118_32 >> 1) & 1;
                *(uint32_u *)v3 = (v7->f0x118_32 >> 2) & 1;
                *(uint32_u *)v2 = (v7->f0x118_32 >> 3) & 1;
                *(uint128_u *)v1 = *(uint128_u *)((void *)v7 + 200);
                v4 = 1;
                break;
            }
        continue_b9:
            v10 = v6 + 1;
            if (v10 >= (int32_t)this->f0x840_32) {
                v4 = 0;
                break;
            }
            v5 = v5 + 8;
            v6 = v10;
        }
    }
    return v4;
}
