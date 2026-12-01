/* class_141c997a8::vf5 @ 0x1407b9fb0
 * name: class_141c997a8::vf5 (vtable); C name class_141c997a8__vf5
 * 196 bytes, 6 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b9fd7 sub_1407e47c0
 *   0x1407ba003 (indirect)
 *   0x1407ba01d sub_1407d48c0
 *   0x1407ba05a (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c997a8 (slot 5, introduced)
 * vtable slots:
 *   slot 5 of 0x141c997a8 vtable_141c997a8 [code]
 * interface:
 *   signature: i32@rax class_141c997a8__vf5(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e47c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407b9fb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9fb0_1) == 16, "");

struct s_1407e47c0_3; /* likely: accessed elsewhere (types.h) */

struct class_141c997a8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x48_32 */

struct s_1407b9fb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9fb0_32) == 52, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b9fb0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[1032];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9fb0_33) == 1041, "");

// 0x1407b9fb0 class_141c997a8__vf5 (196 bytes)
// likely: the result (heuristic)
int32_t class_141c997a8__vf5(struct class_141c997a8 *this, struct s_1407b9fb0_1 *a2, struct s_1407e47c0_1 *a3, struct s_1407e47c0_3 *a4, uint64_t a5)
{
    uint128_t v1;
    int32_t v2, v4;
    uint64_t v3;
    void *v5;
    struct s_1407b9fb0_32 *v6;
    uint32_t v7, v8;
    struct s_1407b9fb0_33 *v9;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_1407e47c0(this, a3, 1, a4, /*out xmm0*/ &v1);
    v2 = f32_to_i32_trunc(a2->f0xc_f32);
    v3 = a5;
    v4 = f32_to_i32_trunc(as_f32((uint32_t)v1));
    v5 = (void *)(uint64_t)this->vt;
    shadow_0 = v2 >= v4 ? v2 : v4;
    v6 = (struct s_1407b9fb0_32 *)((struct class_141c997a8_vtbl *)v5)->vf4(this, v3) /* likely */;
    v7 = shadow_0;
    if (v6 == NULL) {
        v8 = v7;
    } else {
        v8 = v7 + v6->f0x30_32;
    }
    shadow_0 = v8 + this->f0x48_32;
    v9 = (struct s_1407b9fb0_33 *)sub_1407d48c0(this->f0x8_64);
    if (v9 != NULL && (v9->f0x410_8 & 4) != 0) {
        VCALL(v9, 236)(v9, a2, a3, a4, this, v3, &shadow_0) /* likely */;
    }
    return shadow_0;
}
