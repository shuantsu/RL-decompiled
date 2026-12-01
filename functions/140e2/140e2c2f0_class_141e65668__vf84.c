/* class_141e65668::vf84 @ 0x140e2c2f0
 * name: class_141e65668::vf84 (vtable); C name class_141e65668__vf84
 * 276 bytes, 8 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2c30c sub_140e64060
 *   0x140e2c314 sub_1403ada40
 *   0x140e2c340 sub_1403b9410
 *   0x140e2c366 sub_14039d920
 *   0x140e2c397 sub_140e303b0
 *   0x140e2c3c0 sub_140e0e410
 *   0x140e2c3d5 sub_140e303b0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141e65668 (slot 84, introduced)
 * vtable slots:
 *   slot 84 of 0x141e65668 vtable_141e65668 [code]
 * interface:
 *   signature: void class_141e65668__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e65668; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0xcc_32 */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140e2c2f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    union { uint32_t f0x120_32; float f0x120_f32; };
    uint32_t f0x124_32;
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c2f0_32) == 308, "");

// 0x140e2c2f0 class_141e65668__vf84 (276 bytes)
// likely: that there is no result (heuristic)
void class_141e65668__vf84(struct class_141e65668 *this)
{
    struct s_1403b9410_0 *v1;
    struct s_1403b9410_1 *v2;
    struct s_140e2c2f0_32 *v3;
    int32_t v4, v5, v7, v9, v10;
    uint32_t v6;
    uint64_t v8;

    v1 = (struct s_1403b9410_0 *)sub_140e64060();
    v2 = (struct s_1403b9410_1 *)sub_1403ada40();
    v3 = (struct s_140e2c2f0_32 *)sub_1403b9410(v1, v2, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(uint128_u *)((void *)v3 + 256) = *(uint128_u *)((void *)this + 160);
    *(uint128_u *)((void *)v3 + 272) = *(uint128_u *)((void *)this + 176);
    v3->f0x120_f32 = (float)as_f64((uint64_t)sub_14039d920());
    if ((void *)&v3->f0x128_64 == &this->f0x90_64) {
        v3->f0x124_32 = this->f0xcc_32 - this->f0x98_32;
        return;
    }
    v4 = this->f0x98_32;
    if (v4 < 1) {
        sub_140e303b0((void *)v3 + 296, 0);
    } else {
        sub_140e303b0((void *)v3 + 296, (uint32_t)v4);
        v5 = this->f0x98_32;
        if (v5 < 1) {
            v6 = v5;
        } else {
            v7 = 0;
            do {
                v8 = (int64_t)v7 * 112;
                sub_140e0e410(v8 + v3->f0x128_64, this->f0x90_64 + v8);
                v9 = this->f0x98_32;
                v10 = v7 + 1;
                v7 = v10;
            } while (v7 < v9);
            v6 = v9;
        }
        v3->f0x130_32 = v6;
    }
    v3->f0x124_32 = this->f0xcc_32 - this->f0x98_32;
    return;
}
