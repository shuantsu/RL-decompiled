/* class_141f23a50::vf1 @ 0x1410a13e0
 * name: class_141f23a50::vf1 (vtable); C name class_141f23a50__vf1
 * 136 bytes, 7 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410a141f sub_1410a1330
 *   0x1410a1450 sub_1410a0ae0
 * tail calls:
 *   sub_1410a3860
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f23a50 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141f23a50 vtable_141f23a50 [code]
 * interface:
 *   signature: void class_141f23a50__vf1(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rbp, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f23a50; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x48_64 */

struct s_1410a13e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410a13e0_33 * */
    uint8_t _pad_0x18[176];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a13e0_32) == 201, "");

struct s_1410a13e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410a1330_0 * */
    uint8_t _pad_0x18[144];
    uint64_t f0xa8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a13e0_33) == 176, "");

struct s_1410a1330_0; /* likely: accessed elsewhere (types.h) */

// 0x1410a13e0 class_141f23a50__vf1 (136 bytes)
// likely: that there is no result (heuristic)
void class_141f23a50__vf1(struct class_141f23a50 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    struct s_1410a13e0_32 *v1;
    struct s_1410a13e0_33 *v2;
    void *v3;
    struct s_1410a1330_0 *v4;
    uint64_t local_18;
    uint8_t local_10;

    v1 = (struct s_1410a13e0_32 *)this->f0x48_64;
    this->f0x8_32 = *(uint32_u *)a5;
    v2 = (struct s_1410a13e0_33 *)v1->f0x10_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0xa8_64;
        if (v3 != NULL && *(uint64_u *)v3 != 0) {
            v1->f0xc8_8 = v1->f0xc8_8 | 1;
            return;
        }
        v4 = (struct s_1410a1330_0 *)v2->f0x10_64;
        if (v4 != NULL) {
            if ((uint8_t)sub_1410a1330(v4) != 0) {
                v1->f0xc8_8 = v1->f0xc8_8 | 1;
                return;
            }
        }
    }
    local_18 = 0;
    local_10 = 0;
    sub_1410a0ae0(v1, &local_18);
    sub_1410a3860(this->f0x48_64); return;
}
