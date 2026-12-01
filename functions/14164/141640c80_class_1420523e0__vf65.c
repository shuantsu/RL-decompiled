/* class_1420523e0::vf65 @ 0x141640c80
 * name: class_1420523e0::vf65 (vtable); C name class_1420523e0__vf65
 * 370 bytes, 11 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141640cae (indirect)
 *   0x141640ce0 sub_1413d0d30
 *   0x141640cf7 (indirect)
 *   0x141640d51 (indirect)
 *   0x141640d79 (indirect)
 *   0x141640d91 sub_141360210
 *   0x141640dda __security_check_cookie
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 4 loads from read-only memory folded
 * class: class_1420523e0 (slot 65, overrides class_1420107d0::vf65) [likely]
 * vtable slots:
 *   slot 65 of 0x1420523e0 vtable_1420523e0 [code]
 * interface:
 *   signature: i32@rax class_1420523e0__vf65(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420523e0; /* likely: a class, its layout is in types.h; fields used here: f0x38_64, f0xd0_64 */

struct s_1413903d0_2; /* likely: accessed elsewhere (types.h) */

struct s_141640c80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141640c80_32) == 32, "");

// 0x141640c80 class_1420523e0__vf65 (370 bytes)
// likely: the result (heuristic)
int32_t class_1420523e0__vf65(struct class_1420523e0 *this, struct s_1413903d0_2 *a2, void *a3)
{
    void *v1, *v6, *v7, *v8;
    int64_t v2;
    struct s_141640c80_32 *v3;
    float v4, v5, v9, v10;
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_78[16];
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if ((uint8_t)this->vt->vf59(this) /* likely */ == 0) {
        return 2;
    }
    if (this->f0xd0_64 == 0) {
        return 2;
    }
    sub_1413d0d30(this, &local_88, a2, 1, 0);
    v1 = *(ptr_u *)(this->f0xd0_64 + 24);
    VCALL(v1, 6)(v1, &local_68) /* likely */;
    v2 = local_60 - local_68;
    *(uint64_u *)local_78 = 0;
    v3 = (struct s_141640c80_32 *)this->f0xd0_64;
    v4 = (float)v2 * 20.0f + 0.0f;
    v5 = (float)(int64_t)(uint64_t)(local_5c - local_64) * 20.0f + 0.0f;
    *(float_u *)&local_78[8] = v4;
    *(float_u *)&local_78[12] = v5;
    v6 = (void *)v3->f0x18_64;
    v7 = (void *)VCALL(v6, 9)(v6, 0.0, v5, v4) /* likely */;
    if (v7 != NULL) {
        v8 = *(ptr_u *)v7;
        local_48 = 0x3f800000;
        local_38 = 0x3f80000000000000;
        VTCALL(v8, 14)(v7, &local_48) /* likely */;
        local_58 = *(uint128_u *)local_78;
        sub_141360210(&local_48, local_78, &local_58);
    }
    v9 = as_f32(local_88);
    if (*(float_u *)&local_78[8] >= v9 && v9 >= *(float_u *)local_78) {
        v10 = as_f32(local_84);
        if (*(float_u *)&local_78[12] >= v10 && v10 >= *(float_u *)&local_78[4]) {
            *(uint64_u *)a3 = this->f0x38_64;
            return 1;
        }
    }
    return 2;
}
