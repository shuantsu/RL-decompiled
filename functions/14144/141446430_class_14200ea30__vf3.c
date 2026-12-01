/* class_14200ea30::vf3 @ 0x141446430
 * name: class_14200ea30::vf3 (vtable); C name class_14200ea30__vf3
 * 131 bytes, 6 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141446440 (indirect)
 *   0x141446480 (indirect)
 *   0x141446493 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14200ea30 (slot 3, introduced; also inherited by 25 classes)
 * vtable slots:
 *   slot 3 of 0x14200ea30 vtable_14200ea30 [code]
 *   slot 3 of 0x14200ea70 vtable_14200ea70 [code]
 *   slot 3 of 0x14200eab0 vtable_14200eab0 [code]
 *   slot 3 of 0x14200eaf0 vtable_14200eaf0 [code]
 *   slot 3 of 0x14200eb30 vtable_14200eb30 [code]
 *   slot 3 of 0x14200eb88 vtable_14200eb88 [code]
 *   slot 3 of 0x14200ebc8 vtable_14200ebc8 [code]
 *   slot 3 of 0x14200ec20 vtable_14200ec20 [code]
 *   slot 3 of 0x14200ec80 vtable_14200ec80 [code]
 *   slot 3 of 0x14200ecd8 vtable_14200ecd8 [code]
 *   slot 3 of 0x14200ed30 vtable_14200ed30 [code]
 *   slot 3 of 0x14200ed70 vtable_14200ed70 [code]
 *   slot 3 of 0x14200edb0 vtable_14200edb0 [code]
 *   slot 3 of 0x14200edf0 vtable_14200edf0 [code]
 *   slot 3 of 0x14200ee30 vtable_14200ee30 [code]
 *   slot 3 of 0x14200ee70 vtable_14200ee70 [code]
 * interface:
 *   signature: i32@rax class_14200ea30__vf3(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200ea30; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_141446430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* struct s_141446430_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446430_32) == 184, "");

struct s_141446430_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141446430_33) == 344, "");

// 0x141446430 class_14200ea30__vf3 (131 bytes)
// likely: the result (heuristic)
int32_t class_14200ea30__vf3(struct class_14200ea30 *this)
{
    uint64_t v1;
    struct s_141446430_32 *v2;
    struct s_141446430_33 *v3;
    void *v4, *v5, *v6;
    uint32_t v7;
    uint8_t local_28[16];
    uint128_t local_18;

    v1 = this->vt->vf2__purecall(this) /* likely */;
    v2 = (struct s_141446430_32 *)this->f0x8_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = (struct s_141446430_33 *)v2->f0xb0_64;
    if (v3 != NULL) {
        v4 = (void *)v3->f0x150_64;
        if (v4 != NULL) {
            v5 = *(ptr_u *)v4;
            *(uint128_u *)local_28 = 0;
            local_18 = 0;
            VTCALL(v5, 2)(v4, local_28) /* likely */;
            v6 = *(ptr_u *)&local_28[8];
            if (v6 != NULL) {
                v7 = (uint32_t)VCALL(v6, 48)(v6, this) /* likely */ | (uint32_t)v1;
                return v7;
            }
        }
    }
    return v1;
}
