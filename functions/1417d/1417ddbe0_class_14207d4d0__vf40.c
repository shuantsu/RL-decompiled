/* class_14207d4d0::vf40 @ 0x1417ddbe0
 * name: class_14207d4d0::vf40 (vtable); C name class_14207d4d0__vf40
 * 151 bytes, 7 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417ddc3e (indirect)
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 40, introduced)
 * vtable slots:
 *   slot 40 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i32@rax class_14207d4d0__vf40(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x328_64, f0x330_64 */

struct s_1417ddbe0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[32];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417ddbe0_32) == 44, "");

// 0x1417ddbe0 class_14207d4d0__vf40 (151 bytes)
// likely: the result (heuristic)
int32_t class_14207d4d0__vf40(struct class_14207d4d0 *this, uint64_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    struct s_1417ddbe0_32 *v5;

    if (a3 == 0) {
        return (uint32_t)((a2 - a2) >> 3);
    }
    v1 = a2;
    v2 = a3;
    v3 = a2;
    do {
        v4 = *(uint32_u *)a4;
        if (v4 >= (uint32_t)((this->f0x330_64 - this->f0x328_64) >> 3)) break;
        v5 = *(ptr_u *)(this->f0x328_64 + ((uint64_t)v4 << 3));
        if ((int32_t)v5->f0x28_32 >= 0) {
            *(uint64_u *)v3 = VCALL(v5, 22)(v5, v1, v4) /* likely */;
            v2 = v2 - 1;
            v1 = __clobbered_rdx;
            v3 = v3 + 8;
        }
        *(uint32_u *)a4 = *(uint32_u *)a4 + 1;
    } while (v2 != 0);
    return (uint32_t)((v3 - a2) >> 3);
}
