/* class_141e3f268::vf12 @ 0x140db4040
 * name: class_141e3f268::vf12 (vtable); C name class_141e3f268__vf12
 * 280 bytes, 13 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f5460
 * calls:
 *   0x140db407f (indirect)
 *   0x140db4087 sub_14038f5c0
 *   0x140db40c2 (indirect)
 *   0x140db40f2 sub_140324c10
 *   0x140db4104 memcpy (import)
 *   0x140db4132 (indirect)
 *   0x140db4146 (indirect)
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b5d378 g_141b5d378 stored
 *   0x141e3f048 g_141e3f048 stored
 *   0x1424f43b0 g_1424f43b0 read 8
 * class: class_141e3f268 (slot 12, overrides _purecall) [likely]
 * vtable slots:
 *   slot 12 of 0x141e3f268 vtable_141e3f268 [code]
 * interface:
 *   signature: i64@rax class_141e3f268__vf12(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140db4040_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140db4040_2) == 12, "");

struct class_141e3f268; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct class_141e3f048; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x28_64, f0x2c_32 */

// 0x140db4040 class_141e3f268__vf12 (280 bytes)
// likely: the result (heuristic)
void *class_141e3f268__vf12(struct class_141e3f268 *this, void *a2, struct s_140db4040_2 *a3)
{
    void *v1, *v2, *v4, *v7, *v8, *v9;
    struct class_141e3f048 *v3;
    int32_t v5;
    uint64_t v6;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_1 = (uint64_t)a2;
    shadow_1 = 0;
    v1 = (void *)this->f0xa0_64;
    v2 = *(ptr_u *)v1;
    shadow_1 = 0;
    VTCALL(v2, 12)(v1, a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32, 0, &shadow_1) /* likely */;
    v3 = (struct class_141e3f048 *)sub_14038f5c0(48) /* likely */;
    shadow_0 = (uint64_t)v3;
    if (v3 != NULL) {
        v4 = (void *)shadow_1;
        v3->f0x8_32 = 0;
        v3->vt = (void *)&g_141e3f048;
        v3->f0x10_64 = (uint64_t)&g_141b5d378;
        v3->f0x18_64 = (uint64_t)v4;
        if (v4 != NULL) {
            VCALL(v4, 1)(v4) /* likely */;
        }
        shadow_2 = (uint64_t)&v3->f0x20_64;
        v3->f0x20_64 = 0;
        v3->f0x28_64 = 0;
        if ((void *)&v3->f0x20_64 != a3) {
            v5 = a3->f0x8_32;
            if (v5 >= 1) {
                v3->f0x2c_32 = v5;
                v6 = sub_140324c10(0, (uint32_t)v5, 8) /* likely */;
                v3->f0x20_64 = v6;
                memcpy(v6, a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32) /* likely */;
                v3->f0x28_32 = a3->f0x8_32;
            }
        }
    }
    v7 = v3 == NULL ? NULL : (void *)v3 + 16;
    *(ptr_u *)a2 = v7;
    if (v7 != NULL) {
        v8 = *(ptr_u *)&g_1424f43b0;
        VCALL(v8, 210)(v8, v7) /* likely */;
    }
    v9 = (void *)shadow_1;
    if (v9 != NULL) {
        VCALL(v9, 2)(v9) /* likely */;
    }
    return a2;
}
