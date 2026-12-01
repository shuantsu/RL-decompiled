/* class_141e15aa0::vf83 @ 0x140d2c5d0
 * name: class_141e15aa0::vf83 (vtable); C name class_141e15aa0__vf83
 * 343 bytes, 14 blocks, 89 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2c609 sub_1403a6150
 *   0x140d2c64c sub_140398300
 *   0x140d2c65a sub_1402d3f90
 *   0x140d2c66f sub_140324820
 *   0x140d2c6a3 ordinal_15 (import)
 *   0x140d2c6ca sub_140398300
 *   0x140d2c6d8 sub_1402d3f90
 *   0x140d2c6ed sub_140324820
 *   0x140d2c708 class_141d89440::vf83
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141d839b8 u"%i.%i.%i.%i:%i"
 *   0x141e130b8 u"Invite"
 *   0x141e130e8 u"steam.%I64u"
 * class: class_141e15aa0 (slot 83, overrides class_141d89440::vf83) [likely]
 * vtable slots:
 *   slot 83 of 0x141e15aa0 vtable_141e15aa0 [code]
 * interface:
 *   signature: i32@rax class_141e15aa0__vf83(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402d3f90_0; /* likely: accessed elsewhere (types.h) */

struct class_141e15aa0; /* likely: a class, its layout is in types.h; fields used here: f0x4a0_64, f0x4e8_64 */

struct s_140d2c5d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c5d0_32) == 8, "");

struct s_140d2c5d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* struct s_140d2c5d0_34 * */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c5d0_33) == 204, "");

struct s_140d2c5d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140d2c5d0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c5d0_34) == 16, "");

struct s_140d2c5d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2c5d0_35) == 16, "");

// 0x140d2c5d0 class_141e15aa0__vf83 (343 bytes)
// likely: the result (heuristic)
int32_t class_141e15aa0__vf83(struct class_141e15aa0 *this, uint64_t a2, struct s_1402d3f90_0 *a3)
{
    uint64_t v1, v3, v4, v11;
    struct s_140d2c5d0_33 *v2;
    struct s_140d2c5d0_35 *v5;
    uint8_t v6, v7, v8, v9;
    uint32_t v10;
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 != *(uint64_u *)sub_1403a6150(shadow_1, u"Invite", 1)) {
        v1 = class_141d89440__vf83((struct class_141d89440 *)this, a2, a3);
    } else {
        v2 = (struct s_140d2c5d0_33 *)this->f0x4e8_64;
        if (v2 == NULL || (int32_t)v2->f0xc8_32 < 1) {
            return 0;
        }
        v3 = this->f0x4a0_64;
        if (v3 != 0) {
            sub_140398300(&local_28, u"steam.%I64u", v3) /* likely */;
            sub_1402d3f90(a3, &local_28);
            local_20 = 0;
            v4 = local_28;
            if (v4 != 0) {
                sub_140324820(v4) /* likely */;
            }
            return 1;
        }
        v5 = *(ptr_u *)(v2->f0xc0_64 + 8);
        if (v5 != NULL) {
            v6 = v5->f0xc_8;
            v7 = v5->f0xd_8;
            v8 = v5->f0xe_8;
            v9 = v5->f0xf_8;
            v10 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be60)(v5->f0xa_16, __noarg, v3) /* likely */;
            sub_140398300(&local_28, u"%i.%i.%i.%i:%i", v6, v7, v8, v9, v10) /* likely */;
            sub_1402d3f90(a3, &local_28);
            local_20 = 0;
            v11 = local_28;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
            return 1;
        }
        v1 = 0;
    }
    return v1;
}
