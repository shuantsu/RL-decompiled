/* class_142054740::vf35 @ 0x141656ac0
 * name: class_142054740::vf35 (vtable); C name class_142054740__vf35
 * 299 bytes, 16 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141656b15 (indirect)
 *   0x141656b62 (indirect)
 *   0x141656b86 (indirect)
 *   0x141656bde sub_14146f230
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x14201a134 "text"
 *   0x14201a170 "htmlText"
 * class: class_142054740 (slot 35, introduced)
 * vtable slots:
 *   slot 35 of 0x142054740 vtable_142054740 [code]
 * interface:
 *   signature: i8@rax class_142054740__vf35(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141656ac0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_141656ac0_32 * */
    uint8_t _pad_0x30[48];
    uint64_t f0x60_64; /* struct s_141656ac0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656ac0_1) == 104, "");

struct class_142054740; /* likely: a class, its layout is in types.h */

struct s_141656ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint8_t f0x70_8;
    uint8_t _pad_0x71[7];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656ac0_32) == 124, "");

struct s_141656ac0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[244];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141656ac0_33) == 256, "");

// 0x141656ac0 class_142054740__vf35 (299 bytes)
// likely: the result (heuristic)
int8_t class_142054740__vf35(struct class_142054740 *this, struct s_141656ac0_1 *a2, void *a3, uint8_t a4)
{
    struct s_141656ac0_32 *v1;
    uint32_t v2, v5, v7;
    uint8_t v3, v6;
    struct s_141656ac0_33 *v4;
    void *v8, *v10;
    uint64_t v9;
    uint8_t local_38[16];
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;

    v1 = (struct s_141656ac0_32 *)a2->f0x28_64;
    v2 = v1->f0x78_32 - 17;
    if (v2 > 11) {
        return 0;
    }
    v3 = ~(v1->f0x70_8 >> 5);
    if ((v3 & 1) == 0) {
        return 0;
    }
    v4 = (struct s_141656ac0_33 *)a2->f0x60_64;
    if ((uint32_t)VCALL(v4, 82)(v4, v1) /* likely */ == 4) {
        v5 = v4->f0xfc_32;
        v6 = (uint8_t)(v5 >> 1) & 1;
        if (a4 == 0) {
            if (v6 == 0) {
                sub_14146f230(v4, a3, a4, 1);
                return 1;
            }
            v7 = v5 & 0xfffffffd;
        } else {
            if (v6 != 0) {
                sub_14146f230(v4, a3, a4, 1);
                return 1;
            }
            v7 = v5 | 2;
        }
        v4->f0xfc_32 = v7;
        sub_14146f230(v4, a3, a4, 1);
        return 1;
    }
    v8 = (void *)(uint64_t)this->vt;
    local_28 = 0;
    local_20 = 6;
    local_18 = (uint64_t)a3;
    v9 = ((struct class_142054740_vtbl *)v8)->vf5(this, a2, a4 != 0 ? (uint64_t)"htmlText" : (uint64_t)"text", local_38, 1) /* likely */;
    if (((uint8_t)(local_20 >> 6) & 1) != 0) {
        v10 = (void *)local_28;
        VCALL(v10, 2)(v10, local_38, local_18) /* likely */;
    }
    return v9;
}
