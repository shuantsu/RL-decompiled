/* sub_141443c50 @ 0x141443c50
 * 558 bytes, 17 blocks, 144 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141443c99 (indirect)
 *   0x141443cbc (indirect)
 *   0x141443cee (indirect)
 *   0x141443d2f (indirect)
 *   0x141443d58 sub_1413d64e0
 *   0x141443d6f (indirect)
 *   0x141443d8d __security_check_cookie
 *   0x141443da3 (indirect)
 *   0x141443dd5 (indirect)
 *   0x141443e16 (indirect)
 *   0x141443e38 sub_1413d64e0
 *   0x141443e4f (indirect)
 *   0x141443e76 (indirect)
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 8 loads from read-only memory folded
 * interface:
 *   signature: void sub_141443c50(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141443c50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* struct s_141443c50_32 * */
    uint16_t f0x40_16;
    uint8_t f0x42_8;
    uint8_t _pad_0x43[29];
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141443c50_1) == 112, "");

struct class_142014b98; /* likely: a class, its layout is in types.h */

struct s_141443c50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141443c50_32) == 32, "");

// 0x141443c50 sub_141443c50 (558 bytes)
// likely: that there is no result (heuristic)
void sub_141443c50(uint64_t a1, struct s_141443c50_1 *a2, struct class_142014b98 *a3)
{
    void *v1, *v2, *v3, *v4;
    uint128_t local_b8;
    uint32_t local_a8;
    uint64_t local_a4;
    uint64_t local_9c;
    uint64_t local_94;
    uint64_t local_8c;
    uint64_t local_84;
    uint32_t local_7c;
    uint32_t local_78;
    uint8_t local_74;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    if (a2->f0x42_8 == 0) {
        v1 = *(ptr_u *)(a2->f0x38_64 + 24);
        VCALL(v1, 7)(v1, a2->f0x40_16, (void *)a2 + 96) /* likely */;
        if (!(a2->f0x60_f32 >= a2->f0x68_f32)) {
            if (!(a2->f0x64_f32 >= a2->f0x6c_f32)) {
                return;
            }
        }
        if ((uint8_t)a3->vt->vf1(a3) /* likely */ != 0) {
            return;
        }
        v2 = (void *)(uint64_t)a3->vt;
        local_68 = 0x3f800000;
        local_b8 = u128(0xf149f2caf149f2ca, 0x7149f2ca7149f2ca);
        local_58 = 0x3f80000000000000;
        local_a8 = (uint32_t)((struct class_142014b98_vtbl *)v2)->vf6(a3, 0.0078125) /* likely */;
        local_78 = 0x3f800000;
        local_a4 = 0;
        local_9c = 0;
        local_94 = 0;
        local_8c = 0;
        local_84 = 0;
        local_7c = 0;
        local_74 = 0;
        if ((uint32_t)a3->vt->vf8(a3, &local_a8, local_38, local_48) /* likely */ != 0) {
            do {
                sub_1413d64e0(a3, &local_68, &local_a8, local_38, &local_b8);
            } while ((uint32_t)a3->vt->vf8(a3, &local_a8, local_38, local_48) /* likely */ != 0);
        }
        *(uint128_u *)&a2->f0x60_32 = local_b8;
        return;
    }
    if ((uint8_t)a3->vt->vf1(a3) /* likely */ != 0) {
        v3 = *(ptr_u *)(a2->f0x38_64 + 24);
        VCALL(v3, 7)(v3, a2->f0x40_16, (void *)a2 + 96) /* likely */;
    } else {
        v4 = (void *)(uint64_t)a3->vt;
        local_68 = 0x3f800000;
        local_b8 = u128(0xf149f2caf149f2ca, 0x7149f2ca7149f2ca);
        local_58 = 0x3f80000000000000;
        local_a8 = (uint32_t)((struct class_142014b98_vtbl *)v4)->vf6(a3, 0.0078125) /* likely */;
        local_78 = 0x3f800000;
        local_a4 = 0;
        local_9c = 0;
        local_94 = 0;
        local_8c = 0;
        local_84 = 0;
        local_7c = 0;
        local_74 = 0;
        if ((uint32_t)a3->vt->vf8(a3, &local_a8, local_38, local_48) /* likely */ != 0) {
            do {
                sub_1413d64e0(a3, &local_68, &local_a8, local_38, &local_b8);
            } while ((uint32_t)a3->vt->vf8(a3, &local_a8, local_38, local_48) /* likely */ != 0);
        }
        *(uint128_u *)&a2->f0x60_32 = local_b8;
    }
    return;
}
