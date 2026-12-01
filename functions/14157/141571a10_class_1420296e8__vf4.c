/* class_1420296e8::vf4 @ 0x141571a10
 * name: class_1420296e8::vf4 (vtable); C name class_1420296e8__vf4
 * 213 bytes, 11 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141571a3e sub_141641ca0
 *   0x141571a55 sub_141622880
 *   0x141571a75 sub_141650600
 *   0x141571a82 sub_141650390
 *   0x141571a9f sub_141575740
 *   0x141571aad sub_14164b510
 *   0x141571ac1 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420296e8 (slot 4, overrides sub_14163f0c0) [likely]
 * vtable slots:
 *   slot 4 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax class_1420296e8__vf4(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141575740_2; /* likely: accessed elsewhere (types.h) */

struct class_1420296e8; /* likely: a class, its layout is in types.h */

struct s_141571a10_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571a10_3) == 4, "");

// 0x141571a10 class_1420296e8__vf4 (213 bytes)
// likely: the result (heuristic)
void *class_1420296e8__vf4(struct class_1420296e8 *this, void *a2, struct s_141575740_2 *a3, struct s_141571a10_3 *a4)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_18[4];
    uint32_t local_14;
    uint8_t local_10[8];

    if (*(uint8_t *)sub_141641ca0(local_18, a3, &local_14) == 0) {
        v1 = *(uint64_u *)sub_141575740(this, local_10, a3);
        sub_14164b510(a4, v1);
        this->vt->vf54(this, a2, a3, v1) /* likely */;
    } else if (local_14 != 0) {
        v2 = a4->f0x0_32;
        if ((uint8_t)(v2 & 0x1f) >= 10) {
            if (((uint8_t)(v2 >> 9) & 1) != 0) {
                sub_141650600(a4);
                a4->f0x0_32 = a4->f0x0_32 & 0xffffffe0;
                *(uint8_t *)a2 = 0;
                return a2;
            }
            sub_141650390(a4);
        }
        a4->f0x0_32 = a4->f0x0_32 & 0xffffffe0;
        *(uint8_t *)a2 = 0;
    } else {
        sub_141622880(a4, this);
        *(uint8_t *)a2 = 1;
    }
    return a2;
}
