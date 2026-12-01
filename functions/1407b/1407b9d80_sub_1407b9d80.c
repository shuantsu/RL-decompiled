/* sub_1407b9d80 @ 0x1407b9d80
 * 551 bytes, 36 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407b9da6 class_141c997a8::vf5
 *   0x1407b9dec (indirect)
 *   0x1407b9e4d (indirect)
 *   0x1407b9ea5 (indirect)
 *   0x1407b9eb3 sub_1407d48c0
 *   0x1407b9f0b (indirect)
 *   0x1407b9f14 sub_1407d48c0
 *   0x1407b9f50 (indirect)
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141c998a8 slot 5, class_141ca1128 slot 5, class_141ca12a8 slot 5
 * vtable slots:
 *   slot 5 of 0x141c998a8 vtable_141c998a8 [code]
 *   slot 5 of 0x141ca1128 vtable_141ca1128 [code]
 *   slot 5 of 0x141ca12a8 vtable_141ca12a8 [code]
 * interface:
 *   signature: i32@rax sub_1407b9d80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1407e47c0_3; /* likely: accessed elsewhere (types.h) */

struct s_1407e47c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1407b9fb0_1; /* likely: accessed elsewhere (types.h) */

struct class_141ca1420; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x82_16, f0x84_16 */

struct s_1407b9d80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9d80_32) == 248, "");

struct s_1407d48c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1407b9d80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1407b9d80_34 * */
    uint8_t _pad_0x8[1032];
    uint8_t f0x410_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9d80_33) == 1041, "");

struct s_1407b9d80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1888];
    uint64_t f0x760_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407b9d80_34) == 1896, "");

// 0x1407b9d80 sub_1407b9d80 (551 bytes)
// likely: the result (heuristic)
int32_t sub_1407b9d80(struct class_141ca1420 *a1, struct s_1407b9fb0_1 *a2, struct s_1407e47c0_1 *a3, struct s_1407e47c0_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v6, v9, v13, v17, v19, v21;
    uint32_t v3, v4, v5, v7, v8, v11, v12, v15, v16;
    struct s_1407b9d80_32 *v10, *v18, *v20;
    struct s_1407b9d80_33 *v14, *v22;
    struct s_1407b9d80_34 *v23;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a5;
    v2 = class_141c997a8__vf5((struct class_141c997a8 *)a1, a2, a3, a4, v1);
    v3 = a1->f0x10_32;
    v4 = v2;
    shadow_0 = v2;
    v5 = v3 & 8;
    if (((uint8_t)v3 & 4) != 0) {
        if (v5 == 0) {
            return v4;
        }
        v6 = a1->vt->vf12(a1, v3) /* likely */;
        v4 = shadow_0;
    } else if (v5 != 0) {
        v6 = a1->vt->vf12(a1, v3) /* likely */;
        v4 = shadow_0;
    } else {
        v6 = (uint64_t)a1->f0x82_16 * 176 + *(uint64_u *)(a1->f0x8_64 + 240);
    }
    if (v6 == 0) {
        return v4;
    }
    v7 = a1->f0x10_32;
    v8 = v7 & 8;
    if (((uint8_t)v7 & 4) != 0) {
        if (v8 == 0) {
            return v4;
        }
        v9 = a1->vt->vf13(a1) /* likely */;
        v4 = shadow_0;
    } else if (v8 != 0) {
        v9 = a1->vt->vf13(a1) /* likely */;
        v4 = shadow_0;
    } else {
        v10 = (struct s_1407b9d80_32 *)a1->f0x8_64;
        v9 = (uint64_t)a1->f0x84_16 * 176 + v10->f0xf0_64;
        if (*(uint64_u *)v9 == 0) {
            *(ptr_u *)v9 = v10;
            *(uint16_u *)(v9 + 8) = a1->f0x84_16;
            v4 = shadow_0;
        }
    }
    if (v9 == 0) {
        return v4;
    }
    v11 = a1->f0x10_32;
    v12 = v11 & 8;
    if (((uint8_t)v11 & 4) != 0) {
        if (v12 == 0) {
            v13 = 0;
        } else {
            v13 = a1->vt->vf12(a1, v9) /* likely */;
        }
    } else if (v12 != 0) {
        v13 = a1->vt->vf12(a1, v9) /* likely */;
    } else {
        v13 = (uint64_t)a1->f0x82_16 * 176 + *(uint64_u *)(a1->f0x8_64 + 240);
    }
    v14 = (struct s_1407b9d80_33 *)sub_1407d48c0(*(uint64_u *)v13);
    v15 = a1->f0x10_32;
    v16 = v15 & 8;
    if (((uint8_t)v15 & 4) != 0) {
        if (v16 == 0) {
            v17 = 0;
        } else {
            v17 = a1->vt->vf13(a1, v16) /* likely */;
        }
        v18 = *(ptr_u *)v17;
    } else if (v16 != 0) {
        v19 = a1->vt->vf13(a1, v16) /* likely */;
        v18 = *(ptr_u *)v19;
    } else {
        v20 = (struct s_1407b9d80_32 *)a1->f0x8_64;
        v21 = (uint64_t)a1->f0x84_16 * 176 + v20->f0xf0_64;
        v18 = *(ptr_u *)v21;
        if (v18 == NULL) {
            *(ptr_u *)v21 = v20;
            *(uint16_u *)(v21 + 8) = a1->f0x84_16;
            v18 = v20;
        }
    }
    v22 = (struct s_1407b9d80_33 *)sub_1407d48c0(v18);
    if ((v14->f0x410_8 & 4) == 0) {
        if ((v22->f0x410_8 & 4) == 0) {
            return shadow_0;
        }
        v23 = (struct s_1407b9d80_34 *)v22->f0x0_64;
        local_38 = (uint64_t)&shadow_0;
        local_40 = v1;
        local_48 = (uint64_t)a1;
        v14 = v22;
    } else {
        v23 = (struct s_1407b9d80_34 *)v14->f0x0_64;
        local_38 = (uint64_t)&shadow_0;
        local_40 = v1;
        local_48 = (uint64_t)a1;
    }
    ((fn_t)v23->f0x760_64)(v14, a2, a3, a4) /* likely */;
    return shadow_0;
}
