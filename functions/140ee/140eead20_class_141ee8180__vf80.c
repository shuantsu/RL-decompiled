/* class_141ee8180::vf80 @ 0x140eead20
 * name: class_141ee8180::vf80 (vtable); C name class_141ee8180__vf80
 * 393 bytes, 10 blocks, 82 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140eeadca sub_140f55780
 *   0x140eeadd8 sub_1403ada40
 *   0x140eeae0c sub_1403b9410
 *   0x140eeae3b sub_140eea960
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141ee8180 (slot 80, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 80 of 0x141ee8180 vtable_141ee8180 [code]
 *   slot 80 of 0x141ee8408 vtable_141ee8408 [code]
 *   slot 80 of 0x141ee8690 vtable_141ee8690 [code]
 *   slot 80 of 0x141ee8918 vtable_141ee8918 [code]
 *   slot 80 of 0x141ee8ba0 vtable_141ee8ba0 [code]
 * interface:
 *   signature: void class_141ee8180__vf80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, v128 a3@xmm3, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38, i32 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 28 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ee8180; /* likely: a class, its layout is in types.h; fields used here: f0x80_64, f0x88_32 */

struct s_140eead20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140eea960_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eead20_32) == 224, "");

struct s_140eea960_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

// 0x140eead20 class_141ee8180__vf80 (393 bytes)
// likely: that there is no result (heuristic)
void class_141ee8180__vf80(struct class_141ee8180 *this, uint32_t a2, uint64_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3, v4;
    void *v5, *v6;
    struct s_140eead20_32 *v7, *v10;
    struct s_140eea960_0 *v8;
    struct s_1403b9410_0 *v9;
    uint128_t v11;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    v4 = a6;
    v5 = (void *)this->f0x80_64;
    v6 = v5 + ((int64_t)(int32_t)this->f0x88_32 << 3);
    if (v5 != v6) {
        do {
            v7 = *(ptr_u *)v5;
            v8 = (struct s_140eea960_0 *)v7->f0xd8_64;
            if (v8 != NULL) goto continue_b6;
            v9 = (struct s_1403b9410_0 *)sub_140f55780();
            if ((uint64_t)v7 != 0xffffffffffffffff) {
                v10 = v7;
            } else {
                v10 = (struct s_140eead20_32 *)sub_1403ada40();
            }
            v8 = (struct s_140eea960_0 *)sub_1403b9410(v9, v10, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            v7->f0xd8_64 = (uint64_t)v8;
        continue_b6:
            v11 = sub_140eea960(v8, a2, a3, a4, v1, v4, v2, v3);
            v5 = v5 + 8;
            v4 = v11;
        } while (v5 != v6);
    }
    return;
}
