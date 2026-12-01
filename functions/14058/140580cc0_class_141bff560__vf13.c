/* class_141bff560::vf13 @ 0x140580cc0
 * name: class_141bff560::vf13 (vtable); C name class_141bff560__vf13
 * 243 bytes, 10 blocks, 58 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140580cea sub_140a9d7d0
 *   0x140580d26 sub_140581920
 *   0x140580d3b (indirect)
 *   0x140580d87 (indirect)
 * structure: 6 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f43b0 g_1424f43b0 read 8
 *   0x1424fb810 g_1424fb810 read 8
 * class: class_141bff560 (slot 13, introduced)
 * vtable slots:
 *   slot 13 of 0x141bff560 vtable_141bff560 [code]
 * interface:
 *   signature: void class_141bff560__vf13(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bff560; /* likely: a class, its layout is in types.h; fields used here: f0x20_8, f0x60_64, f0x148_16, f0x14a_16, f0x14c_16 */

struct s_140a9da90_1; /* likely: accessed elsewhere (types.h) */

struct s_140580cc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140580cc0_32) == 1160, "");

// 0x140580cc0 class_141bff560__vf13 (243 bytes)
// likely: that there is no result (heuristic)
void class_141bff560__vf13(struct class_141bff560 *this, struct s_140a9da90_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v7;
    uint8_t v3;
    int32_t v4, v5;
    void *v6;
    uint128_t local_18;

    sub_140a9d7d0((void *)this + 280, a2, this, 0, 0);
    v1 = 0;
    v2 = 0;
    do {
        v3 = this->f0x20_8 & 1;
        local_18 = *(uint128_u *)(*(uint64_u *)(*(uint64_u *)&g_1424fb810 + 1152) + v1);
        if (v3 == 0) {
            if (*(uint32_u *)&g_1423b8e00 == 0) {
                if ((uint32_t)sub_140581920() == 0) goto L_b6;
            }
            if ((this->f0x20_8 & 1) == 0) {
                this->vt->vf6(this) /* likely */;
            }
        }
    L_b6:
        v4 = this->f0x14c_16 - v2;
        v5 = v4 > 15 ? 16 : v4;
        if (v5 >= 1) {
            v6 = *(ptr_u *)&g_1424f43b0;
            VCALL(v6, 134)(v6, this->f0x60_64, this->f0x148_16, this->f0x14a_16 + v2, v5, &local_18, 0xffffffff) /* likely */;
        }
        v7 = v2 + 16;
        v1 = v1 + 16;
        v2 = v7;
    } while (v2 < 144);
    return;
}
