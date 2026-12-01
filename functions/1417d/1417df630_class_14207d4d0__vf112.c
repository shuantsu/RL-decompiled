/* class_14207d4d0::vf112 @ 0x1417df630
 * name: class_14207d4d0::vf112 (vtable); C name class_14207d4d0__vf112
 * 179 bytes, 10 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd6d7
 * calls:
 *   0x1417df66c (indirect)
 *   0x1417df67c class_142099b00::class_142099b00
 *   0x1417df6bb sub_141753c30
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207d4d0 (slot 112, introduced)
 * vtable slots:
 *   slot 112 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf112(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417df630_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417df630_1) == 12, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x5e0_64, f0x5e8_64, f0x5f0_64 */

struct class_142099b00; /* likely: a class, its layout is in types.h */

struct s_1417df630_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct class_4596 * */
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417df630_32) == 36, "");

// 0x1417df630 class_14207d4d0__vf112 (179 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t class_14207d4d0__vf112(struct class_14207d4d0 *this, struct s_1417df630_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    struct class_142099b00 *v2;
    struct s_1417df630_32 *v3;
    uint64_t v4;

    if (a2->f0x0_64 == 0) {
        return 0;
    }
    if ((int32_t)a2->f0x8_32 > 1) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1425578d0;
    v2 = (struct class_142099b00 *)VCALL(v1, 2)(v1, 64, 0, a4, 0xfffffffffffffffe) /* likely */;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1417df630_32 *)class_142099b00__ctor(v2);
    }
    v3->f0x10_64 = (uint64_t)this;
    v3->f0x18_64 = a2->f0x0_64;
    v3->f0x20_32 = a2->f0x8_32;
    v4 = this->f0x5e8_64;
    if (this->f0x5f0_64 <= v4) {
        sub_141753c30((void *)this + 1504, (uint32_t)(((int64_t)(v4 - this->f0x5e0_64) >> 3 << 1) + 2));
    }
    *(ptr_u *)this->f0x5e8_64 = v3;
    this->f0x5e8_64 = this->f0x5e8_64 + 8;
    return (uint64_t)v3;
}
