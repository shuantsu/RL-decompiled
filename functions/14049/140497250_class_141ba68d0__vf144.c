/* class_141ba68d0::vf144 @ 0x140497250
 * name: class_141ba68d0::vf144 (vtable); C name class_141ba68d0__vf144
 * 365 bytes, 6 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c1c90, unwind sub_1419c1cc0
 * calls:
 *   0x140497267 sub_14038f5c0
 *   0x140497283 class_141b9cd78::class_141b9cd78
 *   0x1404972f5 class_141b984c0::class_141b984c0
 *   0x140497333 sub_14048dfb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141ba3a98 g_141ba3a98 stored
 *   0x141ba6ed0 g_141ba6ed0 stored
 *   0x1422b1540 g_1422b1540 read 16
 * class: class_141ba68d0 (slot 144, overrides class_141b852b0::vf144) [likely]
 * vtable slots:
 *   slot 144 of 0x141ba68d0 vtable_141ba68d0 [code]
 * interface:
 *   signature: i64@rax class_141ba68d0__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba68d0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x308_64, f0x310_32, f0x314_32, f0x318_32, f0x31c_32 */

struct class_141ba6ed0; /* likely: a class, its layout is in types.h; fields used here: f0x170_32, f0x174_32, f0x178_64, f0x180_32, f0x184_32, f0x188_32, f0x18c_32, f0x190_64, f0x280_64, f0x288_64 */

struct s_14048dfb0_0; /* likely: accessed elsewhere (types.h) */

struct s_140497250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    union { uint32_t f0xac_32; float f0xac_f32; };
    uint8_t _pad_0xb0[464];
    union { uint32_t f0x280_32; float f0x280_f32; };
    uint32_t f0x284_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140497250_32) == 648, "");

// 0x140497250 class_141ba68d0__vf144 (365 bytes)
// likely: the result (heuristic)
struct class_141ba6ed0 *class_141ba68d0__vf144(struct class_141ba68d0 *this)
{
    struct class_141ba6ed0 *v1;
    float v2, v3, v4;
    struct s_140497250_32 *v5;
    uint32_t v6;

    v1 = (struct class_141ba6ed0 *)sub_14038f5c0(672) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141b9cd78__ctor((struct class_141b9cd78 *)v1, this);
    v1->vt = (void *)&g_141ba6ed0;
    v1->f0x178_64 = this->f0x308_64;
    v2 = this->f0x31c_f32;
    v3 = v2 * this->f0x318_f32;
    v4 = v2 * this->f0x314_f32;
    v1->f0x180_f32 = v2 * this->f0x310_f32;
    v1->f0x184_f32 = v4;
    v1->f0x188_f32 = v3;
    v1->f0x18c_f32 = v2 * v2;
    class_141b984c0__ctor((struct class_141b984c0 *)&v1->f0x190_64);
    v1->f0x190_64 = (uint64_t)&g_141ba3a98;
    v1->f0x280_64 = 0;
    v1->f0x288_64 = 0;
    *(uint128_u *)((void *)v1 + 656) = *(uint128_u *)&g_1422b1540;
    v5 = (struct s_140497250_32 *)sub_14048dfb0(this->f0x90_64);
    v1->f0x170_32 = v5 != NULL;
    if (v5 == NULL) {
        v1->f0x174_32 = 0;
    } else {
        v1->f0x174_f32 = v5->f0x280_f32 / (v5->f0xac_f32 * v5->f0xa8_f32);
        v6 = v5->f0x284_32;
        *(uint128_u *)&v1->f0x180_32 = v_fmul32x4(((uint128_t)v6 << 96) | (((uint128_t)v6 << 64) | (((uint64_t)v6 << 32) | v6)), *(uint128_u *)&v1->f0x180_32);
    }
    return v1;
}
