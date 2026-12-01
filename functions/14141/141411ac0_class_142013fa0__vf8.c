/* class_142013fa0::vf8 @ 0x141411ac0
 * name: class_142013fa0::vf8 (vtable); C name class_142013fa0__vf8
 * 206 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141411af3 (indirect)
 *   0x141411b45 (indirect)
 *   0x141411b76 __security_check_cookie
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * class: class_142013fa0 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x142013fa0 vtable_142013fa0 [code]
 * interface:
 *   signature: i64@rax class_142013fa0__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142013fa0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141411ac0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141411ac0_1) == 16, "");

struct class_14200d918; /* likely: a class, its layout is in types.h */

// 0x141411ac0 class_142013fa0__vf8 (206 bytes)
// likely: the result (heuristic)
struct s_141411ac0_1 *class_142013fa0__vf8(struct class_142013fa0 *this, struct s_141411ac0_1 *a2)
{
    struct class_14200d918 *v1;
    float v2, v3, v5, v6;
    uint64_t v4;
    uint32_t v7, v8, v9;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct class_14200d918 *)this->f0x28_64;
    v1->vt->vf13(v1, &local_38) /* likely */;
    v2 = as_f32(local_38);
    v3 = as_f32(local_30);
    if (v2 >= v3) {
        v4 = this->vt->vf7(this, &local_48) /* likely */;
    } else {
        v5 = as_f32(local_34);
        v6 = as_f32(local_2c);
        if (v5 >= v6) {
            v4 = this->vt->vf7(this, &local_48) /* likely */;
        } else {
            local_48 = as_u32(v2);
            local_44 = as_u32(v5);
            local_40 = as_u32(v3);
            local_3c = as_u32(v6);
            v4 = (uint64_t)&local_48;
        }
    }
    v7 = *(uint32_u *)(v4 + 12);
    v8 = *(uint32_u *)(v4 + 8);
    v9 = *(uint32_u *)v4;
    a2->f0x4_32 = *(uint32_u *)(v4 + 4);
    a2->f0x8_32 = v8;
    a2->f0xc_32 = v7;
    a2->f0x0_32 = v9;
    return a2;
}
