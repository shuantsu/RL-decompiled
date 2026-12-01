/* class_14207d4d0::vf38 @ 0x1417dda60
 * name: class_14207d4d0::vf38 (vtable); C name class_14207d4d0__vf38
 * 296 bytes, 11 blocks, 77 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd650
 * calls:
 *   0x1417ddad6 (indirect)
 *   0x1417ddb1e (indirect)
 *   0x1417ddb31 class_142090958::class_142090958
 *   0x1417ddb58 sub_141753c30
 *   0x1417ddb72 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207d4d0 (slot 38, introduced)
 * vtable slots:
 *   slot 38 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf38(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x328_32, f0x328_64, f0x330_32, f0x330_64, f0x338_64, f0x340_16 */

struct s_1417dda60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[2];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417dda60_32) == 68, "");

struct class_142090958; /* likely: a class, its layout is in types.h */

// 0x1417dda60 class_14207d4d0__vf38 (296 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t class_14207d4d0__vf38(struct class_14207d4d0 *this, uint64_t a2, void *a3, uint64_t a4)
{
    uint16_t v1;
    void *v2, *v4, *v6;
    struct class_142090958 *v3;
    uint64_t v5;

    v1 = this->f0x340_16;
    if (v1 == 0) {
        if ((uint32_t)((this->f0x330_64 - this->f0x328_64) >> 3) < 0xffff) {
            *(uint16_u *)a3 = (uint16_t)((this->f0x330_32 - this->f0x328_32) >> 3);
            v2 = *(ptr_u *)&g_1425578d0;
            v3 = (struct class_142090958 *)VCALL(v2, 2)(v2, 80, 31, a4, 0xfffffffffffffffe) /* likely */;
            if (v3 == NULL) {
                v4 = NULL;
            } else {
                v4 = (void *)class_142090958__ctor(v3, *(uint16_u *)a3);
            }
            v5 = this->f0x330_64;
            if (this->f0x338_64 <= v5) {
                sub_141753c30((void *)this + 808, (uint32_t)(((int64_t)(v5 - this->f0x328_64) >> 3 << 1) + 2));
            }
            *(ptr_u *)this->f0x330_64 = v4;
            this->f0x330_64 = this->f0x330_64 + 8;
            VCALL(v4, 1)(v4, a2) /* likely */;
        } else {
            v4 = NULL;
        }
    } else {
        v4 = *(ptr_u *)(this->f0x328_64 + ((uint64_t)v1 << 3));
        *(uint16_u *)a3 = v1;
        this->f0x340_16 = *(uint16_u *)(v4 + 66);
        *(uint16_u *)(v4 + 66) = 0;
        *(uint64_u *)(v4 + 8) = 0;
        *(uint64_u *)(v4 + 16) = 0;
        *(uint32_u *)(v4 + 24) = 0;
        *(uint64_u *)(v4 + 28) = 0x3f800000;
        *(uint64_u *)(v4 + 36) = 0;
        *(uint64_u *)(v4 + 44) = 0;
        *(uint64_u *)(v4 + 56) = 0;
        v6 = *(ptr_u *)v4;
        VTCALL(v6, 1)(v4, a2, v6, v1, 0xfffffffffffffffe) /* likely */;
    }
    return (uint64_t)v4;
}
