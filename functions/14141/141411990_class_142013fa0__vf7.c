/* class_142013fa0::vf7 @ 0x141411990
 * name: class_142013fa0::vf7 (vtable); C name class_142013fa0__vf7
 * 192 bytes, 5 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414119bb (indirect)
 *   0x141411a0f (indirect)
 *   0x141411a40 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_142013fa0 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x142013fa0 vtable_142013fa0 [code]
 * interface:
 *   signature: i64@rax class_142013fa0__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142013fa0::vf8 at 0x141411b45, through class_142013fa0::vf7
 */
struct class_142013fa0; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_64 */

struct s_141411990_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411990_1) == 16, "");

struct class_14200d918; /* likely: a class, its layout is in types.h */

struct class_142011708; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

// 0x141411990 class_142013fa0__vf7 (192 bytes)
// likely: the result (heuristic)
struct s_141411990_1 *class_142013fa0__vf7(struct class_142013fa0 *this, struct s_141411990_1 *a2)
{
    struct class_14200d918 *v1;
    float v2, v3, v7, v8;
    void *v4, *v5, *v9, *v10;
    uint64_t v6;
    uint32_t v11, v12, v13;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct class_14200d918 *)this->f0x28_64;
    v1->vt->vf11(v1, &local_28) /* likely */;
    v2 = as_f32(local_28);
    v3 = as_f32(local_20);
    if (v2 >= v3) {
        v4 = (void *)(this->f0x20_64 + 16);
        v5 = *(ptr_u *)v4;
        v6 = VTCALL(v5, 5)(v4, &local_38, v5, v3) /* likely */;
    } else {
        v7 = as_f32(local_24);
        v8 = as_f32(local_1c);
        if (v7 >= v8) {
            v9 = (void *)(this->f0x20_64 + 16);
            v10 = *(ptr_u *)v9;
            v6 = VTCALL(v10, 5)(v9, &local_38, v10, v3) /* likely */;
        } else {
            local_38 = as_u32(v2);
            local_34 = as_u32(v7);
            local_30 = as_u32(v3);
            local_2c = as_u32(v8);
            v6 = (uint64_t)&local_38;
        }
    }
    v11 = *(uint32_u *)(v6 + 12);
    v12 = *(uint32_u *)(v6 + 8);
    v13 = *(uint32_u *)v6;
    a2->f0x4_32 = *(uint32_u *)(v6 + 4);
    a2->f0x8_32 = v12;
    a2->f0xc_32 = v11;
    a2->f0x0_32 = v13;
    return a2;
}
