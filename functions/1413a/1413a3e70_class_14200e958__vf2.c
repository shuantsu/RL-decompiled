/* class_14200e958::vf2 @ 0x1413a3e70
 * name: class_14200e958::vf2 (vtable); C name class_14200e958__vf2
 * 324 bytes, 12 blocks, 80 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413a3eb7 (indirect)
 *   0x1413a3f1a sub_14135e2b0
 *   0x1413a3f3f (indirect)
 *   0x1413a3f81 (indirect)
 *   0x1413a3f8c sub_14135f700
 *   0x1413a3fa7 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14200f190 g_14200f190 stored
 *   0x14251f348 g_14251f348 read 8
 * class: class_14200e958 (slot 2, overrides sub_14135f700) [likely]
 * vtable slots:
 *   slot 2 of 0x14200e958 vtable_14200e958 [code]
 * interface:
 *   signature: void class_14200e958__vf2(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200e958; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xb0_64 */

struct s_1413a3e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* pointer */
    uint8_t _pad_0x158[80];
    uint64_t f0x1a8_64;
    uint64_t f0x1b0_64;
    uint64_t f0x1b8_64;
    uint64_t f0x1c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a3e70_32) == 456, "");

struct class_14200f190; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

// 0x1413a3e70 class_14200e958__vf2 (324 bytes)
// likely: that there is no result (heuristic)
void class_14200e958__vf2(struct class_14200e958 *this)
{
    uint32_t v1;
    struct s_1413a3e70_32 *v2;
    void *v3, *v10, *v12;
    uint64_t v4, v5, v6, v7, v8, v9;
    struct class_14200f190 *v11;
    uint8_t local_28[16];
    uint8_t local_18[16];

    v1 = this->f0x8_32;
    this->f0x8_32 = v1 - 1;
    if (v1 != 1) {
        return;
    }
    v2 = (struct s_1413a3e70_32 *)this->f0xb0_64;
    *(uint128_u *)local_28 = 0;
    *(uint128_u *)local_18 = 0;
    v3 = (void *)v2->f0x150_64;
    VCALL(v3, 2)(v3, local_28) /* likely */;
    v4 = v2->f0x1a8_64;
    *(uint64_u *)local_28 = v4 != 0 ? v4 : *(uint64_u *)local_28;
    v5 = v2->f0x1b0_64;
    *(uint64_u *)&local_28[8] = v5 != 0 ? v5 : *(uint64_u *)&local_28[8];
    v6 = v2->f0x1b8_64;
    *(uint64_u *)local_18 = v6 != 0 ? v6 : *(uint64_u *)local_18;
    v7 = v2->f0x1c0_64;
    *(uint64_u *)&local_18[8] = v7 != 0 ? v7 : *(uint64_u *)&local_18[8];
    v8 = sub_14135e2b0();
    v9 = *(uint64_u *)&local_18[8];
    if (v9 == v8 || v9 == 0) {
        this->vt->vf0_deleting_dtor(this, 1) /* likely */;
    } else {
        v10 = *(ptr_u *)&g_14251f348;
        v11 = (struct class_14200f190 *)VCALL(v10, 10)(v10, 24, 0) /* likely */;
        if (v11 != NULL) {
            v11->f0x10_64 = (uint64_t)this;
            v11->vt = (void *)&g_141dfa7f0;
            v11->vt = (void *)&g_14200f190;
            v11->f0x8_32 = 1;
        }
        v12 = *(ptr_u *)(this->f0xb0_64 + 336);
        VCALL(v12, 1)(v12, v11) /* likely */;
        if (v11 != NULL) {
            sub_14135f700(v11);
            return;
        }
    }
    return;
}
