/* class_1420220f0::vf10 @ 0x14150a420
 * name: class_1420220f0::vf10 (vtable); C name class_1420220f0__vf10
 * 190 bytes, 6 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150a44f (indirect)
 *   0x14150a4a6 sub_14150ac30
 *   0x14150a4c9 sub_14150ac30
 * tail calls:
 *   sub_141520340
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14201a6a0 g_14201a6a0 stored
 * class: class_1420220f0 (slot 10, overrides _purecall) [likely]
 * vtable slots:
 *   slot 10 of 0x1420220f0 vtable_1420220f0 [code]
 * interface:
 *   signature: void class_1420220f0__vf10(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420220f0; /* likely: a class, its layout is in types.h; fields used here: f0x68_64 */

struct s_14150a420_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14150a420_32 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a420_1) == 64, "");

struct s_14150a420_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[80];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150a420_32) == 96, "");

// 0x14150a420 class_1420220f0__vf10 (190 bytes)
// likely: that there is no result (heuristic)
void class_1420220f0__vf10(struct class_1420220f0 *this, struct s_14150a420_1 *a2)
{
    struct s_14150a420_32 *v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint32_t local_c;

    if (this->f0x68_64 == 0) {
        return;
    }
    v1 = (struct s_14150a420_32 *)a2->f0x10_64;
    if (v1 != NULL) {
        if ((uint8_t)VCALL(v1, 15)(v1) /* likely */ != 0) {
            v2 = a2->f0x30_64;
            v3 = a2->f0x38_32;
            v4 = a2->f0x3c_32;
            local_48 = (uint64_t)&g_14201a6a0;
            local_40 = a2->f0x8_64;
            local_38 = v1->f0x58_64;
            local_18 = v2;
            local_10 = v3;
            local_30 = 0;
            local_28 = 0;
            local_20 = 0;
            local_c = v4;
            sub_14150ac30(this, &local_48);
            sub_141520340((void *)v1 - 32); return;
        }
    }
    sub_14150ac30(this, a2);
    return;
}
