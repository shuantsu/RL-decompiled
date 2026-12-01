/* class_1420296e8::vf54 @ 0x141571af0
 * name: class_1420296e8::vf54 (vtable); C name class_1420296e8__vf54
 * 210 bytes, 8 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141571b1d sub_141641ca0
 *   0x141571b42 sub_141560ca0
 *   0x141571b76 sub_141566310
 *   0x141571b9b sub_1415663b0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142029fe0 g_142029fe0 stored
 *   0x142029ff0 g_142029ff0 stored
 * class: class_1420296e8 (slot 54, introduced)
 * vtable slots:
 *   slot 54 of 0x1420296e8 vtable_1420296e8 [code]
 * interface:
 *   signature: i64@rax class_1420296e8__vf54(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420296e8::vf4 at 0x141571ac1, through class_1420296e8::vf54
 */
struct s_141571af0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141571af0_2) == 4, "");

struct class_1420296e8; /* likely: a class, its layout is in types.h; fields used here: f0x88_64, f0x90_64 */

struct s_141560ca0_0; /* likely: accessed elsewhere (types.h) */

struct s_141560ca0_1; /* likely: accessed elsewhere (types.h) */

// 0x141571af0 class_1420296e8__vf54 (210 bytes)
// likely: the result (heuristic)
void *class_1420296e8__vf54(struct class_1420296e8 *this, void *a2, struct s_141571af0_2 *a3, struct s_141560ca0_0 *a4)
{
    uint64_t v1;
    uint8_t local_48[4];
    uint32_t local_44;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    if (*(uint8_t *)sub_141641ca0(local_48, a3, &local_44) == 0) {
        if (((uint8_t)(a3->f0x0_32 >> 3) & 1) == 0) {
            local_20 = (uint64_t)this;
            local_28 = (uint64_t)&g_142029fe0;
            local_18 = (uint64_t)a4;
            *(uint8_t *)a2 = (uint32_t)sub_1415663b0(this, a3, &local_28) != 0;
        } else {
            local_38 = (uint64_t)this;
            local_40 = (uint64_t)&g_142029ff0;
            local_30 = (uint64_t)a4;
            sub_141566310(this, a3, &local_40);
            *(uint8_t *)a2 = 1;
        }
    } else {
        v1 = local_44;
        if (v1 < this->f0x90_64) {
            sub_141560ca0(a4, *(uint64_u *)(this->f0x88_64 + (v1 << 3)));
        }
        *(uint8_t *)a2 = 1;
    }
    return a2;
}
