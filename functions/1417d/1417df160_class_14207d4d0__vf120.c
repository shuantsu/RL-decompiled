/* class_14207d4d0::vf120 @ 0x1417df160
 * name: class_14207d4d0::vf120 (vtable); C name class_14207d4d0__vf120
 * 134 bytes, 9 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fd6ba
 * calls:
 *   0x1417df1a7 (indirect)
 *   0x1417df1ba class_14209a340::class_14209a340
 *   0x1417df1d6 sub_1418ab970
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1425578d0 g_1425578d0 read 8
 * class: class_14207d4d0 (slot 120, introduced)
 * vtable slots:
 *   slot 120 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused, likely), i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417df160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[420];
    uint32_t f0x1a4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417df160_1) == 424, "");

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x240_64 */

struct class_14209a340; /* likely: a class, its layout is in types.h */

// 0x1417df160 class_14207d4d0__vf120 (134 bytes)
// likely: the result; parameter a3, a4 (heuristic)
uint64_t class_14207d4d0__vf120(struct class_14207d4d0 *this, struct s_1417df160_1 *a2, uint64_t a3, uint64_t a4)
{
    void *v1;
    struct class_14209a340 *v2, *v3;
    uint64_t v4;

    if ((a2->f0x1a4_32 & 0x2000) != 0) {
        return 0;
    }
    if (this->f0x240_64 == 0) {
        v1 = *(ptr_u *)&g_1425578d0;
        v2 = (struct class_14209a340 *)VCALL(v1, 2)(v1, 88, 9, a4, 0xfffffffffffffffe) /* likely */;
        if (v2 != NULL) {
            v2 = (struct class_14209a340 *)class_14209a340__ctor(v2, this);
        }
        this->f0x240_64 = (uint64_t)v2;
    }
    v3 = (struct class_14209a340 *)this->f0x240_64;
    if (v3 != NULL) {
        v4 = sub_1418ab970(v3, a2) /* likely */;
        return v4;
    }
    return 0;
}
