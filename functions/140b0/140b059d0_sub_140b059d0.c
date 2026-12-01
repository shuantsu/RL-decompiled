/* sub_140b059d0 @ 0x140b059d0
 * 153 bytes, 10 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b05a20 sub_14060dcb0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141d42218 slot 3, class_141ecb690 slot 3, class_141ed89f8 slot 3
 * vtable slots:
 *   slot 3 of 0x141d42790 vtable_141d42790 [code]
 *   slot 3 of 0x141ecbc08 vtable_141ecbc08 [code]
 *   slot 3 of 0x141ed8f70 vtable_141ed8f70 [code]
 * interface:
 *   signature: void sub_140b059d0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b080; /* likely: a class, its layout is in types.h */

struct s_140b059d0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b059d0_32) == 16, "");

// 0x140b059d0 sub_140b059d0 (153 bytes)
// likely: that there is no result (heuristic)
void sub_140b059d0(struct class_141b7b080 *this, uint64_t a2, float a3)
{
    int32_t v1, v4, v5;
    void *v2;
    struct s_140b059d0_32 *v3;
    uint64_t v6;

    if (a2 == 0) {
        return;
    }
    v1 = *(uint32_u *)((void *)this + 136);
    v2 = (void *)this + 128;
    if (v1 >= 1) {
        v3 = *(ptr_u *)v2;
        v4 = 0;
        do {
            if (v3->f0x0_64 == a2 && v3->f0x8_8 == 1) {
                v3->f0xc_32 = as_u32(a3);
                return;
            }
            v5 = v4 + 1;
            v3 = (void *)v3 + 72;
            v4 = v5;
        } while (v4 < v1);
    }
    v6 = (int64_t)(int32_t)sub_14060dcb0(v2, 1) * 72;
    *(uint64_u *)(*(uint64_u *)v2 + v6) = a2;
    *(uint8_t *)(*(uint64_u *)v2 + v6 + 8) = 1;
    *(float_u *)(*(uint64_u *)v2 + v6 + 12) = a3;
    return;
}
