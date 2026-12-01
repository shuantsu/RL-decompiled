/* class_141dff4a8::vf20 @ 0x140cf7840
 * name: class_141dff4a8::vf20 (vtable); C name class_141dff4a8__vf20
 * 179 bytes, 22 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141dff4a8 (slot 20, overrides _purecall) [likely]
 * vtable slots:
 *   slot 20 of 0x141dff4a8 vtable_141dff4a8 [code]
 * interface:
 *   signature: void class_141dff4a8__vf20(i64 a0@rcx, i8 a1@rdx, i8 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141dfd610::vf17 at 0x141364bd4, through class_141dfd610::vf20 (vf20__purecall)
 */
struct class_141dff4a8; /* likely: a class, its layout is in types.h; fields used here: f0x50_64 */

struct s_140cf7840_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140cf7840_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7840_32) == 16, "");

struct s_140cf7840_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf7840_33) == 9, "");

// 0x140cf7840 class_141dff4a8__vf20 (179 bytes)
// likely: that there is no result (heuristic)
void class_141dff4a8__vf20(struct class_141dff4a8 *this, uint8_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    struct s_140cf7840_32 *v4, *v8;
    bool v5, v9;
    struct s_140cf7840_33 *v6, *v7, *v10, *v11;

    v1 = (void *)a7;
    v2 = (void *)a5;
    v3 = (void *)a6;
    *(uint32_u *)v3 = a4;
    *(uint32_u *)v2 = 0;
    if (a2 != 0) {
        v4 = (struct s_140cf7840_32 *)this->f0x50_64;
        v5 = v4 == NULL;
        if (v5) {
            v6 = NULL;
        } else {
            v6 = (struct s_140cf7840_33 *)v4->f0x8_64;
        }
        if (v6->f0x8_8 != 4) {
            if (v5) {
                v7 = NULL;
            } else {
                v7 = (struct s_140cf7840_33 *)v4->f0x8_64;
            }
            if (v7->f0x8_8 != 1) {
                *(uint32_u *)v3 = 1;
                *(uint8_t *)v1 = 1;
            } else {
                *(uint32_u *)v2 = 4;
            }
        } else {
            *(uint32_u *)v2 = 2;
            *(uint32_u *)v3 = 1;
        }
    }
    if (a3 == 0) {
        return;
    }
    v8 = (struct s_140cf7840_32 *)this->f0x50_64;
    v9 = v8 == NULL;
    if (v9) {
        v10 = NULL;
    } else {
        v10 = (struct s_140cf7840_33 *)v8->f0x8_64;
    }
    if (v10->f0x8_8 == 4) {
        return;
    }
    if (v9) {
        v11 = NULL;
    } else {
        v11 = (struct s_140cf7840_33 *)v8->f0x8_64;
    }
    if (v11->f0x8_8 != 1) {
        *(uint8_t *)v1 = 1;
    }
    return;
}
