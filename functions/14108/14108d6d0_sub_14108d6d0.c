/* sub_14108d6d0 @ 0x14108d6d0
 * 194 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14108d71f (indirect)
 *   0x14108d73f (indirect)
 *   0x14108d758 (indirect)
 *   0x14108d77a (indirect)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14108d6d0(i64 a0@rcx, i32 a1@rdx, f32 a2@xmm2, i8 a3@r9)  [parameters at least these (an indirect call may also read r8, xmm0, xmm1, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14108d6d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108d6d0_0) == 52, "");

// 0x14108d6d0 sub_14108d6d0 (194 bytes)
// likely: that there is no result (heuristic)
void sub_14108d6d0(struct s_14108d6d0_0 *a1, uint64_t a2, float a3, uint8_t a4)
{
    uint8_t v1;
    void *v2, *v3, *v4, *v5;

    if ((uint32_t)a2 == 0x1000000) {
        v1 = 0;
    } else {
        if ((uint32_t)a2 != 0x2000000) {
            if (((uint32_t)(a2 + 0xfffffffffc000000) & 0xfbffffff) != 0) {
                return;
            }
            v2 = (void *)a1 - 40;
            v3 = *(ptr_u *)v2;
            a1->f0x30_32 = as_u32(a3);
            VTCALL(v3, 5)(v2, (void *)a1 + 48) /* likely */;
            if (a4 == 0) {
                return;
            }
            a1->f0x20_64 = 0;
            if ((uint32_t)a2 != 0x4000000) {
                return;
            }
            VCALL(v2, 3)(v2) /* likely */;
            return;
        }
        v1 = 1;
    }
    v4 = (void *)a1 - 40;
    v5 = *(ptr_u *)v4;
    a1->f0x2c_32 = as_u32(a3);
    VTCALL(v5, 5)(v4, (void *)a1 + 44) /* likely */;
    if (a4 == 0) {
        return;
    }
    a1->f0x18_64 = 0;
    if (v1 == 0) {
        return;
    }
    VCALL(v4, 2)(v4, 0xffffffff) /* likely */;
    return;
}
