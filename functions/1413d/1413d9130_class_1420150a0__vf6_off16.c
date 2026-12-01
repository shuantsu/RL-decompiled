/* class_1420150a0::vf6_off16 @ 0x1413d9130
 * name: class_1420150a0::vf6_off16 (vtable); C name class_1420150a0__vf6_off16
 * 623 bytes, 21 blocks, 174 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d9184 (indirect)
 *   0x1413d91c2 (indirect)
 *   0x1413d91ff sub_1413d64e0
 *   0x1413d920d (indirect)
 *   0x1413d9222 (indirect)
 *   0x1413d922f (indirect)
 *   0x1413d923c (indirect)
 *   0x1413d9249 sub_1413d70c0
 *   0x1413d926a (indirect)
 *   0x1413d92a5 (indirect)
 *   0x1413d92df sub_1413d64e0
 *   0x1413d92ed (indirect)
 *   0x1413d9302 (indirect)
 *   0x1413d930f (indirect)
 *   0x1413d9324 (indirect)
 *   0x1413d9331 sub_1413d70c0
 *   0x1413d937d sub_1413d4e70
 *   0x1413d938c __security_check_cookie
 * structure: 9 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_1420150a0 (slot 6 of its table at +0x10, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 6 of 0x1420150a8 vtable_1420150a8 [code]
 * interface:
 *   signature: i64@rax class_1420150a0__vf6_off16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413d9130_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint64_t f0x50_64; /* struct s_1413d9130_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9130_0) == 88, "");

struct s_1413d4ef0_2; /* likely: accessed elsewhere (types.h) */

struct s_1413d9130_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9130_1) == 16, "");

struct s_1413d9130_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[96];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413d9130_32) == 184, "");

// 0x1413d9130 class_1420150a0__vf6_off16 (623 bytes)
// likely: the result (heuristic)
struct s_1413d9130_1 *class_1420150a0__vf6_off16(struct s_1413d9130_0 *a1, struct s_1413d9130_1 *a2, struct s_1413d4ef0_2 *a3)
{
    struct s_1413d9130_32 *v1;
    uint64_t v2, v5;
    void *v3, *v4, *v6;
    float v7, v8, v9;
    uint32_t local_c8;
    uint64_t local_c4;
    uint64_t local_bc;
    uint64_t local_b4;
    uint64_t local_ac;
    uint64_t local_a4;
    uint32_t local_9c;
    uint32_t local_98;
    uint8_t local_94;
    uint8_t local_88[16];
    uint32_t local_78;
    uint32_t local_74;
    uint8_t local_68[16];
    uint8_t local_48[24];

    v1 = (struct s_1413d9130_32 *)a1->f0x50_64;
    if (v1 == NULL) {
        sub_1413d4e70(a2, a1->f0x48_64, a3, 0);
    } else {
        *(uint64_u *)local_88 = 0x7149f2ca7149f2ca;
        *(uint64_u *)&local_88[8] = 0xf149f2caf149f2ca;
        v2 = VCALL(&v1->f0x48_64, 6)((void *)v1 + 72) /* likely */;
        local_98 = 0x3f800000;
        local_c8 = v2;
        v3 = (void *)v1->f0x48_64;
        local_c4 = 0;
        local_bc = 0;
        local_b4 = 0;
        local_ac = 0;
        local_a4 = 0;
        local_9c = 0;
        local_94 = 0;
        if ((uint32_t)VTCALL(v3, 8)((void *)v1 + 72, &local_c8, local_68, &local_78) /* likely */ != 0) {
            do {
                if ((local_78 == 0) ^ (local_74 == 0)) {
                    sub_1413d64e0((void *)v1 + 72, a3, &local_c8, local_68, local_88);
                } else {
                    VCALL(&v1->f0x48_64, 10)((void *)v1 + 72, &local_c8) /* likely */;
                }
            } while ((uint32_t)VCALL(&v1->f0x48_64, 8)((void *)v1 + 72, &local_c8, local_68, &local_78) /* likely */ != 0);
        }
        if ((uint32_t)VCALL(&v1->f0x48_64, 3)((void *)v1 + 72) /* likely */ != 0) {
            VCALL(&v1->f0x48_64, 7)((void *)v1 + 72) /* likely */;
            sub_1413d70c0((void *)v1 + 72, a3, local_88);
        }
        v4 = (void *)(a1->f0x50_64 + 176);
        *(uint64_u *)local_68 = 0x7149f2ca7149f2ca;
        *(uint64_u *)&local_68[8] = 0xf149f2caf149f2ca;
        v5 = VCALL(v4, 6)(v4) /* likely */;
        local_c4 = 0;
        local_c8 = v5;
        v6 = *(ptr_u *)v4;
        local_bc = 0;
        local_b4 = 0;
        local_ac = 0;
        local_a4 = 0;
        local_9c = 0;
        local_98 = 0x3f800000;
        local_94 = 0;
        if ((uint32_t)VTCALL(v6, 8)(v4, &local_c8, local_48, &local_78) /* likely */ != 0) {
            do {
                if ((local_78 == 0) ^ (local_74 == 0)) {
                    sub_1413d64e0(v4, a3, &local_c8, local_48, local_68);
                } else {
                    VCALL(v4, 10)(v4, &local_c8) /* likely */;
                }
            } while ((uint32_t)VCALL(v4, 8)(v4, &local_c8, local_48, &local_78) /* likely */ != 0);
        }
        if ((uint32_t)VCALL(v4, 3)(v4) /* likely */ != 0) {
            VCALL(v4, 7)(v4) /* likely */;
            sub_1413d70c0(v4, a3, local_68);
        }
        v7 = f32_max_x86(*(float_u *)&local_88[8], *(float_u *)&local_68[8]);
        v8 = f32_min_x86(*(float_u *)&local_68[4], *(float_u *)&local_88[4]);
        v9 = f32_max_x86(*(float_u *)&local_88[12], *(float_u *)&local_68[12]);
        a2->f0x0_f32 = f32_min_x86(*(float_u *)local_68, *(float_u *)local_88);
        a2->f0x8_f32 = v7;
        a2->f0x4_f32 = v8;
        a2->f0xc_f32 = v9;
    }
    return a2;
}
