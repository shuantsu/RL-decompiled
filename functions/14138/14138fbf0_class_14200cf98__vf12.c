/* class_14200cf98::vf12 @ 0x14138fbf0
 * name: class_14200cf98::vf12 (vtable); C name class_14200cf98__vf12
 * 536 bytes, 27 blocks, 109 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14138fc14 memcmp (import)
 *   0x14138fcd8 sub_1413915c0
 *   0x14138fd85 (indirect)
 *   0x14138fd95 sub_1413c8450
 *   0x14138fda8 sub_14138ecf0
 *   0x14138fdbb sub_1413c7e10
 * structure: 12 ifs, 0 switches, 0 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200cf98 (slot 12, introduced)
 * vtable slots:
 *   slot 12 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: void class_14200cf98__vf12(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14200cf98::vf16 at 0x14138fab2, through class_14200cf98::vf12
 * virtual caller (likely): class_14200cf98::vf14 at 0x14138fbdf, through class_14200cf98::vf12
 */
struct s_14138fbf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14138fbf0_1) == 52, "");

struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x88_64, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xcc_32, f0xd0_32, f0xe8_32, f0xf0_32, f0xf4_32, f0xf8_32, f0xfc_32, f0x4340_32 */

struct s_1413c7e10_0; /* likely: accessed elsewhere (types.h) */

// 0x14138fbf0 class_14200cf98__vf12 (536 bytes)
// likely: that there is no result (heuristic)
void class_14200cf98__vf12(struct class_14200cf98 *this, struct s_14138fbf0_1 *a2)
{
    void *v1, *v20;
    uint32_t v2, v3, v4, v5, v16;
    float v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18, v19;

    v1 = (void *)this + 160;
    if ((uint32_t)memcmp(a2, v1, 52) /* likely */ == 0) {
        return;
    }
    v2 = this->f0xb4_32;
    v3 = this->f0xa8_32;
    v4 = this->f0xb0_32;
    v5 = this->f0xac_32;
    v6 = this->f0xd0_f32;
    v7 = this->f0xcc_f32;
    this->f0x4340_32 = this->f0x4340_32 | 1;
    *(uint128_u *)v1 = *(uint128_u *)a2;
    *(uint128_u *)&this->f0xb0_32 = *(uint128_u *)((void *)a2 + 16);
    *(uint128_u *)((void *)this + 192) = *(uint128_u *)((void *)a2 + 32);
    this->f0xd0_32 = a2->f0x30_32;
    v8 = this->f0xf0_f32;
    v9 = this->f0xf4_f32;
    v10 = this->f0xf8_f32;
    v11 = this->f0xfc_f32;
    sub_1413915c0(this);
    v12 = this->f0xf0_f32;
    if (!f32_unordered(v8, v12) && !f32_lessgreater(v8, v12)) {
        v13 = this->f0xf8_f32;
        if (!f32_unordered(v10, v13) && !f32_lessgreater(v10, v13)) {
            v14 = this->f0xf4_f32;
            if (!f32_unordered(v9, v14) && !f32_lessgreater(v9, v14)) {
                v15 = this->f0xfc_f32;
                if (!f32_unordered(v11, v15) && !f32_lessgreater(v11, v15)) {
                    v16 = this->f0xe8_32;
                    if (v16 == 0) {
                        if (v4 != this->f0xb0_32 || v2 != this->f0xb4_32 || v3 != this->f0xa8_32 || v5 != this->f0xac_32) goto L_14138fd7e;
                        v17 = this->f0xcc_f32;
                        if (f32_unordered(v7, v17) || f32_lessgreater(v7, v17)) goto L_14138fd7e;
                        v18 = this->f0xd0_f32;
                        if (f32_unordered(v6, v18) || f32_lessgreater(v6, v18)) goto L_14138fd7e;
                    }
                    if (v16 == 2) goto L_b24;
                    if (v4 == this->f0xb0_32 && v2 == this->f0xb4_32) {
                        v19 = this->f0xd0_f32;
                        if (!f32_unordered(v6, v19) && !f32_lessgreater(v6, v19)) goto L_b24;
                    }
                }
            }
        }
    }
L_14138fd7e:
    v20 = (void *)this->f0x18_64;
    VCALL(v20, 19)(v20) /* likely */;
L_b24:
    sub_1413c8450(this->f0x88_64, v1);
    sub_14138ecf0(this->f0x88_64, (void *)this + 4704);
    sub_1413c7e10(this->f0x88_64, (void *)this + 272);
    return;
}
