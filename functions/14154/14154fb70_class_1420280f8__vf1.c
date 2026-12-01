/* class_1420280f8::vf1 @ 0x14154fb70
 * name: class_1420280f8::vf1 (vtable); C name class_1420280f8__vf1
 * 120 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14154fbbc sub_1415778a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420280f8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x1420280f8 vtable_1420280f8 [code]
 * interface:
 *   signature: void class_1420280f8__vf1(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420280f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_14154fb70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14154fb70_32) == 32, "");

// 0x14154fb70 class_1420280f8__vf1 (120 bytes)
// likely: that there is no result (heuristic)
void class_1420280f8__vf1(struct class_1420280f8 *this, uint32_t a2, uint64_t a3)
{
    struct s_14154fb70_32 *v1;
    uint64_t v2, v4, v5, v6, v8;
    void *v3, *v7;
    uint8_t local_18[16];

    v1 = (struct s_14154fb70_32 *)this->f0x8_64;
    *(uint32_u *)&local_18[8] = a2;
    *(uint64_u *)local_18 = a3;
    v2 = v1->f0x8_64;
    v3 = (void *)v1->f0x18_64;
    v4 = v2 + 1;
    if (v4 >= v2) {
        if (v4 > v1->f0x10_64) {
            v5 = (v4 >> 2) + v4;
            sub_1415778a0(v1, v3, v5);
        }
    } else if (v4 < v1->f0x10_64 >> 1) {
        v6 = v4;
        sub_1415778a0(v1, v3, v6);
    }
    v7 = (void *)v1->f0x0_64;
    v1->f0x8_64 = v4;
    v8 = (uint64_t)v7 - 16 + (v4 << 4);
    if (v8 != 0) {
        *(uint128_u *)v8 = *(uint128_u *)local_18;
    }
    return;
}
