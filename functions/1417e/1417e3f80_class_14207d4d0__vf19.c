/* class_14207d4d0::vf19 @ 0x1417e3f80
 * name: class_14207d4d0::vf19 (vtable); C name class_14207d4d0__vf19
 * 169 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fdb9e
 * calls:
 *   0x1417e3fad sub_1417ea820
 *   0x1417e3fd5 class_142092a10::class_142092a10
 *   0x1417e3fe1 sub_1418684e0
 *   0x1417e3fff sub_1418049d0
 *   0x1417e4013 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14207d4d0 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x14207d4d0 vtable_14207d4d0 [code]
 * interface:
 *   signature: i64@rax class_14207d4d0__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1418681b0_2; /* likely: accessed elsewhere (types.h) */

struct class_14207d4d0; /* likely: a class, its layout is in types.h; fields used here: f0x280_64, f0x5c8_64, f0x5d0_64 */

struct s_1417e3f80_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct class_4663 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e3f80_32) == 32, "");

struct class_142092a10; /* likely: a class, its layout is in types.h; fields used here: f0x154_32 */

struct s_1417e3f80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417e3f80_33) == 16, "");

struct s_1418049d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1417e3f80 class_14207d4d0__vf19 (169 bytes)
// likely: the result (heuristic)
uint64_t class_14207d4d0__vf19(struct class_14207d4d0 *this, struct s_1418681b0_2 *a2)
{
    struct s_1417e3f80_32 *v1;
    struct class_142092a10 *v2;
    struct s_1417e3f80_33 *v3;
    int64_t v4;
    uint64_t local_28;

    local_28 = 0xfffffffffffffffe;
    v1 = (struct s_1417e3f80_32 *)this->f0x5c8_64;
    if (v1->f0x18_64 == 0) {
        sub_1417ea820(v1);
    }
    v2 = (struct class_142092a10 *)v1->f0x18_64;
    v1->f0x18_64 = (uint64_t)v2->vt;
    if (v2 != NULL) {
        class_142092a10__ctor(v2, this, a2);
    }
    sub_1418684e0(v2, a2);
    v3 = (struct s_1417e3f80_33 *)this->f0x5d0_64;
    v4 = (int64_t)(v3->f0x8_64 - v3->f0x0_64) >> 3;
    sub_1418049d0(this->f0x280_64, v4);
    if (v2->f0x154_32 == 0) {
        v2->vt->vf0(v2, v4) /* likely */;
        v2 = NULL;
    }
    return (uint64_t)v2;
}
